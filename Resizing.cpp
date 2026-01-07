#include <iostream>

int main(){
    int SmallArray[]{1, 2, 3, 4, 5};
    int BigArray[6];

    std::memcpy(BigArray, SmallArray,
                sizeof(SmallArray));

    BigArray[5] = 6;

    for (auto i : BigArray) {
        std::cout << i << ", ";
    }
}