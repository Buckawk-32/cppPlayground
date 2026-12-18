#include <iostream>

int main (int argc, char *argv[]) {
    // Copy Initialization
    int x = 0;

    // Direct Initialization
    int y ( 1 );

    // List Initialization
    int z { 2 };

    // Value Initialization
    int w {   };

    std::cout << x << "\n";
    std::cout << y << "\n";
    std::cout << z << "\n";
    std::cout << w << "\n";

    // Still Compiles
    int test1 = 1.2;

    // Still Compiles
    int test2 ( 1.2 );

    // Won't Compiles
    int test3 { 1.2 };

    std::cout << test1 << "\n";
    std::cout << test2 << "\n";
    std::cout << test3 << "\n";

    return 0;
}
