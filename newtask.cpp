#include <iostream>
#include "MyArray.h"

int main()
{
    MyArray<int> arr;

    arr.pushBack(10);
    arr.pushBack(20);
    arr.pushBack(30);

    std::cout << arr << "\n";

    arr.insertAt(1, 99);
    std::cout << arr << "\n";

    arr.removeAt(2);
    std::cout << arr << "\n";

    arr.clear();
    std::cout << arr << "\n";
}
