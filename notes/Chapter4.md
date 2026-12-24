# New Concepts and Refreshers:

## Integer vs Integral Types
- Integer types is exactly what it is: `short`, `int`, `long`, `long long`
- Integral types is types that are "stored" as integers but represent something else
    - Bool: 0 -> False / Anything Else -> True
    - Char: Number -> ASCII Char Code

## Void -> Incomplete Type
- Void is basically a type that has been declared but not yet defined
    - Thus the Compiler knows of the existence, but doesn't know how much memory to allocate
    - Specifically Void represents the lack of a type, so it can never be defined

### sizeof Operator
- Unary operator that takes a type and shows the size of an object of that type
    - In bytes
    - Usually used to allocate correctly sized memory for different machines

## Unsigned vs Signed Integers
``` cpp
signed short ss;
signed int si;
signed long sl;
signed long long sll;

unsigned short us;
unsigned int ui;
unsigned long ul;
unsigned long long ull;
```

- By default C++ make unspecified integer types into signed
    - `signed` is optional, but best practice
    - `unsigned` is needed to define a unsigned integer object

### Unsigned Integer Overflow: Modulo Wrap-Around
- C++ standard states that "a computation involving unsigned operands can never overflow"
    - Althrough general programming convention is that integer overflow happens for both signed and unsigned integers
    - Thus C++ handles unsigned integer overflow through modulo wrap-around

- *Modulo Wrap-Around*:
    - If we want to store the number 280 into a char, it isn't possible (280 > 255)
        - Thus we divied by one greater than the largest number of that type and keep the remainder
            - `280 % 256` -> Will automatically map the out of range number into a number that is in range (0 ~ 255)
        - Thus 24 is what is actually stored inside the char

## std::int_#t
- These are Fixed-Width Integers, that are defined in <cstdint>
    - These create portable types that are gauranteed to occupy the same amount of memory across multiple machines
    > [!NOTE]
    > std:int8_t -> treated like a signed char in many systems
    > std:uint8_t -> treated like a signed char in many systems
    - These however are not gauranteed to be great on all architectures, only great on architectures that support this specific type lengths
        - But usually most architectures use this 8/16/32/64 system
    - It is also to note, based on your CPU architecture it may be faster at processing larger sizes that fit nicely in the register
        - Smaller types like 8 to 16 bits require extra functions to process in the register

### std::int_fast#t
- Will give you the fastest signed/unsigned integer type for your CPU / CPU registers
    - With a gauranteed width of at least # bits

### std::int_least#t
- Will give you the smallest signed/unsigned integer type for your CPU
    - With a gauranteed width of at least # bits

> [!WARNING]
> But these 2 types are obscure and have different behavior on different architecture 
>   Which can cause undefined behavior


## std::size_t
- The operator sizeof(x) returns the type: `std::size_t`
    - An *typedef* for an implementation-defined unsigned integral type
    - Allows the Compiler to decide whether `std::size_t` is a unsigned int, unsigned long, unsigned long long, etc
    - Defined in mutliple headers, best header is <cstddef>



# Project Ideas:
- [ ] Showcase the different sizes of data types
