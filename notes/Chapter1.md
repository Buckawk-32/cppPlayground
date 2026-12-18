# New Concepts and Refreshers:

## Different types of Initilization:
- Copy Init
    - `int x = 0;`
    - Will narrow conversion (ie. int 4.5 -> 4) during initializatio
- Direct Init
    - `int x ( 0 );`
    - Will narrow conversion (ie. int 4.5 -> 4) during initialization
- List Init
    - `int x { 0 };`
    - Will *NOT* narrow conversion during initializatio
    - *Recommended to use this by C++ Experts*
- Value Init
    - `int x { };`
    - Used to immedialately fill the variable afterwards

## C++ 17 Special Cases with Init
- \[\[maybe_unused]] -> attribute to tell the compiler that it is ok if the value is unused
    - Thus the compiler won't generate any warnings

### Input/Output
- cout -> Character OUTput
    - Output is buffered then flushed to the console
    - *Buffered Output vs Direct Output*
        - It is faster to handle output / *any transaction* in buffers or batches
        - To do direct output means potential data loss and constant redoing of the transaction
        - Same idea behind downloads, they are batched and buffered in RAM before downloaded to Storage

- cin -> Character INput
    - Input is buffered then flushed to a variable in memory
    - *Buffers == Queue*
        - Buffers are just a *FIFO* structure, thus it is easy to append and grab data out of it
    - Each character pressed is placed at the end of the Input Buffer, which is flushed to a variable with *copy assignment* ( `int x = _` )
    - If extraction (>>) fails it is due to either 3 things:
        - `std::cin >> x;`
        1. Input Buffer hasn't been cleared previously and thus Extraction will fail
        2. Input Buffer has an invaild data type and doesn't clear and Extraction fails
        3. Input Buffer has Extracted, but there is leftover data inside, making the next Extraction fail

- endl -> ENDLine (os-level endline character '\n')
    - endl does 2 things:
        1. Makes a newline (Fast)
        2. Flushes the buffer (Slow)
    - *endl vs \n*
        > [!IMPORTANT]
        > Treated as 1 Character in ASCII
        - \n is often faster as it is calling the direct newline character sequence


## Uninitalized Values and Variables
- C++ doesn't give a placeholder value to uninit variables
    - That uninit variable takes the value of whatever that memory address was holding previously
        - Example of *UB* -> *Undefined Behavior*
    - This previous value in the memory address is called garbage data
        - *Why Calloc is So Important*

### Different Behavior
- *Undefined Behavior*
    - Self Explanatory
- *Implementation Defined Behavior*
    - Based on implementation like compiler or hardware, different behavior can arise
    - Ex. Size of Int on a 32 bit or 16 bit system

#### Literal -> "Literal Constant"

#### Literal Operators -> Act like Propositional Logic as Operators
- Has Arity, 4 types that C++ Uses
    1. Unary
    2. Binary
    3. Ternary
    4. Nullary

- Operators can be chained and has presedence and a return value


# Project Ideas:
- [ ]  Test different types of Inits and check their assembly
- [ ]  Test different memory locations and what their garabage data looks like
