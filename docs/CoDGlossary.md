# CoD glossary

Use this glossary when reading or writing CoD source, guides, papers, compiler diagnostics and design reviews. Edition 1 links each term to its governing contract or a worked example. The compiler stage guide records implementation coverage. [Design authority registry](../design/DesignAuthorityRegistry.md#d-doc-idiomatics) · [Compiler stages](../applications/cod-booter/README.md#diagnostics-by-compiler-stage)

| Context | Find a term |
| --- | --- |
| [General](#general-context) | [Project and tools](#project-and-tools) · [Modules and identity](#modules-and-identity) · [Types and families](#types-and-families) · [Regions and graphs](#regions-and-graphs) |
| [Design and implementation](#design-and-implementation-context) | [Compiler stages](#compiler-stages-and-profiles) · [Binding and dispatch](#binding-dispatch-and-call-entry) · [Phases and facts](#phases-facts-and-traversals) · [Native interfaces](#native-interfaces-and-representation) |
| [User](#user-context) | [Bindings and access](#bindings-and-access) · [Aliasing](#three-kinds-of-aliasing) · [Transfer](#transfer-and-rebinding) · [Construction](#construction-and-reuse) · [Callables and effects](#callables-and-effects) · [Control](#control-and-cleanup) · [Numbers and collections](#numbers-and-collections) · [Concurrency](#concurrency) |

## General context

### Project and tools

**CoD**, written this way in prose, names the language. The production command **`cod`** (Compile on Demand) compiles for the host and immediately runs the program. **`cfe`** (Compile for Ever) builds an optimized executable for later use and owns cross-builds. **`codup`** installs the toolchain, including the native tools and target components used to build packages. A command entry module has the basename `__main__.cod`. [Compiler modes](../applications/cod-booter/docs/CompilerPipeline.md#running-with-cod-and-building-with-cfe) · [Toolchain components](../applications/cod-booter/docs/CompilerPipeline.md#codup-toolchain-for-native-packages) · [Project layout](../design/CodProjectStructureAndPkgMgmt.md#directory-layout)

### Modules and identity

**Package, namespace, module.** A package is a dependency and versioning unit. Its source root supplies a namespace tree. A namespace can contain several modules or a command entry. A module owns declarations and has a **module world**, the context in which names, identities and callable families are interpreted. The default project root is the project directory itself. [Project terminology](../design/CodProjectStructureAndPkgMgmt.md#terminology) · [Module worlds](../design/ModuleWorlds.md)

**Vocabulary module.** A module that defines names for others to share, such as a type or an effect symbol. Importing the same identity through two paths preserves it, even under different local names. Two modules that independently define the same spelling introduce separate identities. A `mixin` takes effect in its importing module. Code intended to share an identity across mixins can obtain it from a vocabulary module. [Shared identities](../design/ModuleWorlds.md#vocabulary-modules-establish-shared-identities)

### Types and families

**Abstract type, concrete data type.** An abstract type names a nominal interface to which concrete types can conform. A concrete product or sum declared with `data` specifies a representation. For example, `Reuse` names the shared interface and a library’s storage manager supplies a concrete representation. [Abstract types and data declarations](../design/DomainLanguageDesign.md#abstract-types-and-data-declarations)

**Algebraic data type (ADT), product, sum, alternative.** A product has fields that coexist in each instance. A sum holds one of its declared alternatives at a time, along with that alternative’s payload. Here `Shipment` is the sum type. `Queued` is fieldless and `Dispatched` carries one labeled field. [Named sums](../design/DomainLanguageDesign.md#named-sum-constructors)

```cod
export data Shipment
  = Queued {}
  | Dispatched { cartons:UInt64 }
```

**Type family, member type, instance.** The declaration `data deque[T]` introduces the family `deque`. Applying it to `UInt64` selects the concrete member type `deque[UInt64]`. Evaluating `make deque[UInt64]()` creates an instance. Member type identity comes from the defining family and its ordered type arguments. In kind terminology, `deque` is a unary type constructor of kind `Type → Type`. [Type families and member types](../design/DomainLanguageDesign.md#type-families-and-member-types)

**Method family, method.** A method family groups callable methods under one identity. The family visible at a call determines which overloads can participate. Dispatch selects a method for that call. For a type family such as `Maybe[T]`, `Maybe[UInt64]` is a member type and `Just` is a sum alternative. These terms distinguish choosing a type, choosing a representation within a sum, and choosing code to run. [Callable families](../design/ModuleWorlds.md#callable-families-and-explicit-installation) · [Type families](../design/DomainLanguageDesign.md#type-families-and-member-types)

### Regions and graphs

**Region, root, owner.** A region holds storage for a graph of objects with a common lifetime. A root is a named field through which CoD accesses an intrinsic structural region. The **actual owner** is the particular live instance on which storage depends. Opening the same kind of region twice produces two actual owners. Lexical storage can instead belong to an enclosing full scope. [Regional ownership](../design/RegionalOwnership.md) · [Region roots](../design/GraphGrainedMemoryManagement.md#structural-region-definitions-and-variable-storage)

**Structural region, nominal region.** A structural requirement names the roots a region must provide and admits additional roots. An opaque nominal `region type` matches by exact declared type identity. It exposes no CoD roots. Its constructors and methods form the CoD interface. Its provider controls its private representation. [Structural regions](../design/GraphGrainedMemoryManagement.md#structural-region-definitions-and-variable-storage) · [Opaque nominal regions](../design/GraphGrainedMemoryManagement.md#opaque-nominal-region-types)

**Directed graph admitting cycles (DCG), regional GADT.** A DCG can contain shared nodes and cycles. Two catalog entries can lead to the same stock record. A *regional GADT* is a regional graph organized using generalized algebraic data types. In the project charter, typed nodes and edges can represent domain concepts, facts and programs that operate on them. DCG describes the shape of the graph and regional GADT describes how its contents are typed. [Catalog graph](../papers/DSDS.md) · [Regional semantic platform charter](../design/RegionalSemanticPlatformCharter.md)

**Disk-backed memory region (DBMR).** A storage technique for keeping a regional graph on disk in a form that can be opened and accessed in memory. In “open a DBMR,” the term denotes an image made with that technique. Relative references can preserve sharing and cycles when the image opens at another base address. A nominal region provider may choose DBMR or ordinary RAM. Persistence and transaction guarantees come from the particular interface. [DBMR terminology](../design/GraphGrainedMemoryManagement.md#dbmr-as-a-storage-technique)

**Domain-Specific Database Solutions (DSDS), High Level Virtual Machine (HLVM).** DSDS is the subject of the CoD database paper. It illustrates a service that publishes access paths alongside domain data. An HLVM gives a domain its own instruction vocabulary and interprets programs expressed in that vocabulary. A library can use a regional graph to store such a program. [Database service example](../papers/DSDS.md) · [Domain instructions and their interpretation](../papers/AlgebraicEffectsIsAllYouNeed.md)

## Design and implementation context

### Compiler stages and profiles

**Seed, booter, production compiler.** The C++ seed translates trusted CoD source to LLVM IR and bitcode and supplies interfaces needed to link the CoD-written booter. The booter checks CoD source, including its own. “The seed compiled the booter,” “the booter checked its own source,” and “the booter compiled itself to an object” describe three different results. `e-wrks/cod` is the planned production compiler. [Seed and booter responsibilities](../applications/cod-booter/README.md#trusted-source-and-the-seed) · [Stage policy](../applications/cod-booter/README.md#diagnostics-by-compiler-stage)

**Compiler profile.** The set of source forms and operations a particular compiler path implements. When reporting a profile limit, name the tool, command and operation, for example an object writer that can read a declaration but cannot lower a call using it. Language validity, successful source checking and successful code generation each have their own evidence. [Stage policy and diagnostics](../applications/cod-booter/README.md#diagnostics-by-compiler-stage)

### Binding, dispatch and call entry

**Name resolution, dispatch, operand preparation.** Resolution identifies what a written name denotes in its module world. Dispatch chooses the applicable method from the visible family. At execution the caller prepares the written operands in order. If an operand fails, earlier effects survive and the callee has yet to enter. Separate these steps when reporting whether a name was found, a call was ambiguous, or a selected call actually ran. [Names and identities](../design/ModuleWorlds.md#identity-records-aliases-and-publication) · [Call binding and argument order](../design/SymbolicDynamicScope.md#named-arguments-defaults-and-complete-binding)

**Owner role, actual owner.** A role such as `O` in a signature expresses an owner relationship. At a call, formals sharing `O` must agree on the particular owner supplied. Two calls to that signature can use different owner instances. Access to a target, authority to allocate, and responsibility to release are separate parts of the contract. [Regional ownership and access](../design/RegionalOwnership.md)

### Phases, facts and traversals

**Producer, fact completion, consumer.** A producer records a particular kind of fact and its dependencies for a revision. Completion derives any further facts from those records. A consumer reads the completed result. For example, an imported call can use a published callee contract without visiting the defining body again. Here *completion* describes compiler work. A program’s own normal or abrupt completion is a control-flow outcome. [Consuming completed behavior](../design/ImplementationArchitecture.md#consuming-completed-callee-behavior) · [Callable results](../design/CallableResultInference.md#results-of-proc-func-and-here-bodies)

**Family-wide effect requirement.** The set of dynamic symbols a visible method family needs from its caller after accounting for bindings installed locally at each use. Before 2.0 the checking rule takes the union across the visible methods, including transitive requirements. A call can therefore require a symbol used only by an unselected overload. Call execution still enters the selected method. [Checking family requirements](../design/SymbolicDynamicScope.md#family-wide-effect-requirements-before-20)

**Phase, shared graph, traversal.** A phase owns a particular piece of compiler work. Phases can read the same graph and add their own facts to it. Checks can share a traversal only when they start at the same roots, visit the same nodes and edges in the same order, take the same branches and stop under the same conditions. Combining them must preserve their inputs, results and diagnostic order. A consumer’s interface excludes operations that could restart a producer. [Sharing a traversal](../design/ImplementationArchitecture.md#when-checks-can-share-a-traversal) · [Pass restart rule](../design/ImplementationArchitecture.md#restarting-a-pass-from-entry)

### Native interfaces and representation

**Native provider, C interface, application binary interface (ABI).** A provider implements native operations declared in CoD. The toolchain generates the corresponding C declarations and provider stubs. Provider code may use C++ behind that C interface. An *ABI* specifies binary calling or representation conventions. A generated provider interface and a compiler’s private convention for passing a result or callback serve different callers. [Generated C providers](../applications/cod-booter/docs/LLVMInterop.md#generated-c-providers-for-the-first-booter) · [Nominal region providers](../applications/cod-booter/docs/LLVMInterop.md#native-package-providers-for-nominal-regions)

**Handle, owning handle, borrowed handle.** A `handle type` names a resource managed by a provider. An owning binding carries the release obligation. A borrow permits the declared operations while the resource remains live. Native disposal releases the resource. CoD cleanup can be registered explicitly with `defer`. [Handle declarations and loans](../applications/cod-booter/docs/LLVMInterop.md#declaring-and-borrowing-native-handles) · [Disposal](../applications/cod-booter/docs/LLVMInterop.md#native-handle-disposal)

**Relocation, relative locator.** Relocation changes where the backing is mapped while preserving the logical graph. A relative locator identifies a target in that backing independently of its current base address. Reopening a DBMR elsewhere can therefore preserve two edges to the same object. [DBMR storage](../design/GraphGrainedMemoryManagement.md#dbmr-as-a-storage-technique) · [Graph transfer](#transfer-and-rebinding)

## User context

### Bindings and access

**Place, slot, target, loan.** A place is storage selected by an operation. A reference slot is the place holding a target selection. The target is the object or place selected. A loan gives access to that target under its actual owner and access permissions. A loan can be used only while that owner is live. [Binding and target qualifiers](../design/RegionalOwnership.md#independent-binding-and-target-qualifiers)

**`val`, `ref`, `ptr`, `const`.** A `val` holds a value in its own storage. A readable `ref` selects a non-null target. A `ptr` can represent absence with null. Establishing a binding, initializing a target’s payload and permitting a write are separate questions. A fixed binding may still select a writable target, and a rebindable slot may select a read-only target. [Initialization, absence and access](../design/RegionalOwnership.md#separate-initialization-absence-and-access) · [Independent qualifiers](../design/RegionalOwnership.md#independent-binding-and-target-qualifiers)

### Three kinds of aliasing

| Term | What shares identity | What a later change does |
| --- | --- | --- |
| **Declared place aliasing** | `var a -> slot` gives a second name to the selected place. | A rebind of that reference slot is visible through either name. |
| **Runtime target aliasing** | Two independent bindings select the same target A. | A write to A is visible through both. Rebinding one slot to B leaves the other selecting A. |
| **Name/identity aliasing** | A local spelling, such as a renamed import, denotes an existing declaration. | A type selected under the new spelling retains its nominal identity. |

Use the qualified term when a claim depends on which identity is shared. [Alias terminology](../design/CallableViewsAndCaptures.md#alias-terminology)

### Transfer and rebinding

| Operation | What happens |
| --- | --- |
| **Bits transfer** | Reads an initialized pure-bits payload and writes the value into destination storage. The transfer leaves the source available and gives the destination the transferred value. |
| **Reference binding or rebinding** | Selects a target for a slot and preserves that target’s actual owner and access. |
| **Target write** | Changes the payload at the selected target. Other references selecting it can observe the change. |
| **Ownership transfer** | Changes who holds responsibility for the resource and its eventual release. Objects in a transferred region retain their identities. |
| **Graph transfer** | An explicit operation constructs or maps objects into a destination graph. Its contract specifies what happens to sharing and cycles. |

For example, binding a reference to a graph root selects the existing root. A library that promises an independent copy of the graph must specify how it performs graph transfer. [Operation terminology](../design/CallableViewsAndCaptures.md#copying-moving-and-graph-transfer)

### Construction and reuse

**Make by ctor, make by init.** `make deque[UInt64]()` selects a constructor, including when there are no written arguments. Braces supply an initializer, as in `make Dispatched { cartons <- 2 }`. For a product or selected sum alternative, a declared ctor in the applicable view requires construction through a ctor. A fieldless alternative with no ctor can use `make Nothing in r`. [Construction forms](../design/ConstructionAndAcquisition.md#make-by-ctor-and-make-by-init) · [Named sum alternatives](../design/DomainLanguageDesign.md#named-sum-constructors)

**Spare, destructive reuse.** Offering an object for reuse applies its defining type’s field policy. For example, `reuse Page { bytes }` selects the backing reached through `bytes` along with the page’s own storage. The concrete `Reuse` provider manages available storage. Destructive reuse begins when the storage is repurposed. The caller must initialize the new occupant before reading it. Access through an older typed reference after repurposing has undefined behavior even if the owner is still live. [Reuse policy](../design/RegionalOwnership.md#intrinsic-field-selection-for-reuse) · [Initialization in reused storage](../design/ConstructionAndAcquisition.md#initialization-in-reused-storage)

### Callables and effects

**Function, procedure.** A `func` operates on explicit inputs and can write through an admitted writable input. A `proc` may also consult or install dynamic effect bindings. **Function value** (`func …`) means a capture-free function selection with its checked signature. **Functor value** (`func … in O`) binds a selected call operator to a particular initialized receiver under owner `O`. These are distinct callable types. [Functions and procedures](../design/SymbolicDynamicScope.md#functions-and-procedures) · [Function and functor values](../design/CallableStorageAndHereAccess.md#function-value-and-functor-value)

**Effect symbol, installation, handler.** A symbol such as `@quote` has a shared declaration. An installation establishes its dynamically active binding. With a procedure symbol, `perform @quote()` invokes the installed handler with the bindings saved for replay. `behave @quote()` invokes that handler under the current bindings. A handler that reads `@rate` can therefore observe different rates at those two calls. [Procedure installation and replay](../design/SymbolicDynamicScope.md#definition-installed-effectful-procedures)

### Control and cleanup

**`here` parameter, supplied body, full scope.** A `here` parameter lets the receiver invoke or forward a supplied callable synchronously. Each actual retains its own lexical access and control destinations, even when two formals have identical signatures. In `() => { return x }`, `return` goes to the supplying callable. In `() => {{ return x }}`, the double braces introduce a full scope and the return delivers `x` to the invoker of that callback. [Supplied bodies and return destinations](../design/CallableStorageAndHereAccess.md#single-brace-bodies-for-a-here-callable)

**Offer, receiving header, feedback.** A generator offers values when it invokes `yield`. The loop’s receiving header says which offered components to receive and how to bind them. Feedback is the value delivered to that invocation when the supplied body continues. These terms also apply to the equivalent explicit call with a supplied body. [Generator and call reception](../design/RangedForAndGenerators.md#one-receiving-header-for-both-call-forms)

**`defer`, cleanup, completion.** A successful `defer` registration schedules an action for its owning full scope. Registered actions run in reverse registration order as the scope exits, including on failure. In `defer init(r)()`, `init(r)` runs at registration and supplies the cleanup callable to invoke later. [Deferred work](../design/ExceptionControl.md#deferred-work-and-explicit-scopes) · [Native cleanup example](../applications/cod-booter/docs/LLVMInterop.md#ordinary-defer-and-output-initialization)

### Numbers and collections

**Untyped literal, typed literal, `default`.** In `pick(1)` the untyped literal participates in dispatch. Once there is a unique candidate, its parameter supplies the expected type. Candidates still tied after ordinary specificity make the call ambiguous. `default` applies only after other inference is exhausted. `1:UInt32` specifies a type at the literal itself. [Dispatch before literal typing](../design/NumericLiterals.md#dispatch-before-literal-typing)

**Numeric brand, opaque brand, synonym.** `type Row =: UInt64` gives a numeric type its own nominal identity and inherited arithmetic. `data RowKey =: UInt64` gives a strict nominal wrapper whose operations with other types require an explicitly supplied interface. `type Count = UInt64` introduces a transparent synonym. [Brand boundaries](../design/ScalarUnitsAndIndexTypes.md#numeric-and-opaque-brands)

**Unit of measure (UoM).** A unit expresses what a scalar quantity measures. A numeric brand can distinguish two table index domains even when both use the same integer representation. Compound-unit arithmetic belongs to the physical-quantity roadmap. [Scalar units and index domains](../design/ScalarUnitsAndIndexTypes.md#initial-increment-and-compound-uom-roadmap)

**Array index, subscript.** A builtin named array has one declared index domain. A library type can give `m[r,c]` a multidimensional interpretation. The spelling is one indexing call with two typed operands. The library specifies each axis’s origin and the storage layout. [Builtin containers](../design/CollectionsAndBuiltinContainers.md#builtin-containers-and-related-forms) · [Multidimensional subscripts](../design/CollectionsAndBuiltinContainers.md#multidimensional-subscript-overloads)

**Lookup, pop, snapshot.** A successful map lookup borrows the stored item slot, whose value can change on a later operation. A successful deque pop borrows a detached slot whose immediate value survives later deque operations. Objects reachable through that value can still change. A caller needing a snapshot of a transferable value takes a by-value copy while the chosen value is available. [Container pointer results](../design/CollectionsAndBuiltinContainers.md#container-pointer-results)

### Concurrency

**Go process, swarm, channel, packet region** (planned beyond bootstrap). A go process is a launched execution with fresh dynamic bindings. Its target swarm is a resource pool whose provider declares which ownership transfers it supports. The main process holds the owning swarm and children borrow it. A swarm-bound region relies on that live swarm for release. A typed `chan` can instead carry a compatible ordinary region as a packet. That packet has no swarm association, even when both endpoints belong to the same swarm. [Resource pools and ownership handoff](../design/ActorChannels.md#resource-pools-and-ownership-handoff) · [Regions and packets](../design/ActorChannels.md#process-local-regions-pool-bound-regions-and-packets)
