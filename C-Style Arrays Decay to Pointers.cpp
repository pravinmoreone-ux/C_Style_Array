#include <iostream>

void SomeFunc(int Array[], std::size_t Length){
    for (std::size_t i{0}; i < Length; ++i) {
        std::cout << Array[i] << ", ";
    }
}

int main(){
    int Array[]{1, 2, 3, 4, 5};
    SomeFunc(Array, 5);
}