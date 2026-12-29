# New Concepts and Refreshers:

## Object Lifetimes and Local Variables
- Objects are created and destroyed inside their scope (Local Scope)
    - Created at the start, and destroyed at the end
    - Follows an LIFO (Last In, First Out) structure, in the opposite order that they were created
        - C++ Compiler enforces the standard defined by the langauge
        - Makes sure that there are no dangling references, makes sure the objects before are still valid
        - Suprising, Object Lifetimes are a complex topic

- Local Variables are limited to their inherit local scope
    - Variables defined in functions must be created and destroyed inside that function
    - When a function is called multiple times, that parameter is created and destroyed mutliple times
        - *This is why using the correct typing for parameters is so important*

- Outside of primitive types, classes have their *destructor* function invoked at destruction / end of lifetime
    - `__del__` in python
    - Memory is then deallocated after destruction (Garbage data will be left inside that memory)

- Lifetime -> *Runtime Property*
- Scope -> *Compile-time Property*

## Forward Declaration
- Basic Idea: Tells the compiler an identifer is present before it is actually defined
    - Similar to an abstract method / class or an interface
    - Imitates a Header File
        - Defines a functions that *SHOULD* be there
        ``` cpp        
        #include <iostream>
        
        // A Forward Declaration
        int add(x, y);
        
        int main() {
            // No Compiler Error, even though add(x, y) hasn't been defined yet
            std::cout << add(1, 2) << "\n";
        }
        
        // Real Function definition
        int add(x, y) {
            return x + y;
        }
        ```

### One Definition Rule (ODR)
1. Within 1 file, each function, variable, type or template can only be given 1 definition for that given scope
    - Mutlitple / Different defintions between different scopes is ok
2. Withing 1 program, each function, variable in any given scope can only have 1 definition
3. Types, Templates, Inline Functions, Inline Variables are allowed to have duplicate definitions in different files as long as the definitions are identical

### Naming Conflicts
1. When 2 or more identically named functions or global variables are introduced in 2 seperate files belonging to the same program, this will result in a linker error
    - Compiler won't flag any issues due to it compiling each file indivdually, but the linker linking the methods will output an error
2. When 2 or more identically name functions or global variables are introduced in the same file, this will result in a compile error
    - Compiler will flag a violation of ODR as it compiles this file

## Namespaces and Scope Region
- Scope region is the region / scope where each identifer has to be unique, tied to that specific scope
- Namespaces are a special type of scope region, that the user can control that can span mutliple files
    - Easier to organize variables and functions instead of just using seperate file organization
    - Any name that isn't defined in a class, function, or namespace, will fall into the *global namespace* / *global scope*
        - Outside of main(), become global basically, and thus needs to be unique on a *GLOBAL* level / *global scope region*

### std Namespace
- Originally the standard library "std" was in global scope, which meant it could be called without "std::" but thus if your variable names conflicted with the library, there would be a compile error
    - Thus the standard library has defined it's own "standard" namespace and is called through *std::*
        - *::* is the *scope resolution operator*
    - We can also define our program as a part of some namespace, thus we can define our program to be in the *std namespace* with the *using directive*
        - The *using directive* is used to let us access identifers in some specificed namespace without a *scope resolution operator*
        - `using namespace std;`

## Preprocessor
- Makes changes to the text of the code file without changing logic
    - Copy Pastes Macros, Simplifying and optimizing code
        - Debug flag can be passed to stop this for debugging purposes
- Once done, a translation unit is then passed into the compiler
- Translation of a Code File / Files:
    - Preprocessing -> Compiling -> Linking -> Resulting Binary Exe

### Preprocessor Directives
- Often just called *Directives* (Using Directives *ARE NOT* Preprocessor Directives), translated and read at the Preprocessor stage of a .cpp file
    - `#include` Include Directive
        - Used to include a seperate file into your program
        - These included files are also preprocessed as well
            - The `#include` is then replaced with the contents (pasted in) of that file
    - `#define` Define Directive
        - Used to define *Macros* inside of a file
            - The contents of the macro is directly pasted in when the macro is called anywhere in the file
            - Macro Subsitution won't happen in other directives unless under some specificed directives
                - Thus acts like a constant without needed to allocate memory
                - A literal with a identifer basically
            - 2 types: Object Macros, Function Macros
                - `#define IDENTIFIER sub_text`
    - `#ifdef` Conditional Compilation
        - Used to define under what conditions will something compile or not
        - Macro Subsitution won't happen in other directives unless under some specificed directives
            - Ex. `#ifdef`, `#indef`, `#endif`
            - `#ifdef`
                - Lets the preprocessor to check whether an identifier has been previously defined
                    - Otherwise the code is not compiled
            - `#ifndef`
                - Lets the preprocessor to check whether an identifier *HAS NOT* previously defined
                    - Otherwise the code is not compiled
            - `#endif` 
                - Stops the Conditional Directive
            - `#if` 
                - Can just be used with 1 and 0 to check as a true or false

- Preprocessor Directives only live in the scope of their file, so from their creation up to the end of their file
    - If they are `#include` into another file, they are in scope upto the end of the parent file

### Header Guards
- With *Directives*, you can adhere to the One Definition Rule (ODR) without have to do major refactoring
    - If 2 files grab from the same header, and 1 main.cpp calls both files
        - Without header gaurds, the same function will be defined twice
        - With header gaurds, the same function will only be defined once 

    ```cpp
    #ifndef SOME_UNIQUE_NAME_HERE
    #define SOME_UNIQUE_NAME_HERE

    // definitions and declaractions

    #endif
    ```

- This way, when the first time the header file is called, the macro *SOME_UNIQUE_NAME_HERE* has not been defined
    - Thus the declarations goes through
    - On the second time, the declarations won't go through because the macro *SOME_UNIQUE_NAME_HERE* has already been defined
        - Acting like a *header gaurd*
    > [!TIP]
    > Never define functions inside headers
    >   When defined in headers, it will likely cause double inclusions between different code files
    >       Confuses the Linker

- `#pragma once` Basically ask for the compiler to *gaurd* our header once
    - Doesn't detect when it is between mutliple code files

# Project Ideas:
