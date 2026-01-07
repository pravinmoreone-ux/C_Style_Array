//
// Created by PravinMore on 07/01/2026.
//#include <span>
#include <iostream>

int main(){
    int Values[]{1, 2, 3, 4, 5};
    std::span<int> Span{Values};

    // Modifying an object through the view:
    Span[0] = 42;

    // The change is reflected in the container:
    std::cout << "First: " << Values[0];
}