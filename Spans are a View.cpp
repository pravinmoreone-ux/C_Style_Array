//
// Created by PravinMore on 07/01/2026.
//Spans are an example of a view - they do not own the underlying elements they're providing access to. Those are owned by a different container - the container we provided to the std::span constructor.

#include <span>
#include <iostream>

int main(){
    int Values[]{1, 2, 3, 4, 5};
    std::span<int> Span{Values};

    // Modifying an object in the container:
    Values[0] = 42;

    // The change is reflected in the view:
    std::cout << "First: " << Span.front();
}