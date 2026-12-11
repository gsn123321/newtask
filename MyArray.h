#pragma once
#include <iostream>

template<typename T>
class MyArray {
private:
    T* arr;
    int size;
    int capacity;

public:
    MyArray(int cap = 10);
    ~MyArray();

    void reserve(int newCapacity);

    void pushBack(T value);
    void insertAt(int index, T value);
    void removeAt(int index);
    void clear();

    bool empty() const;

    template<typename U>
    friend std::ostream& operator<<(std::ostream& out, const MyArray<U>& arr);
};

template<typename T>
MyArray<T>::MyArray(int cap) : size(0), capacity(cap)
{
    arr = new T[capacity];
}

template<typename T>
MyArray<T>::~MyArray()
{
    delete[] arr;
}

template<typename T>
void MyArray<T>::reserve(int newCapacity)
{
    if (newCapacity <= capacity) {
        return;
    }

    T* newArray = new T[newCapacity];

    for (int i = 0; i < size; ++i) {
        newArray[i] = arr[i];
    }

    delete[] arr;
    arr = newArray;
    capacity = newCapacity;
}

template<typename T>
void MyArray<T>::pushBack(T value)
{
    if (size == capacity) {
        reserve(capacity == 0 ? 10 : capacity * 2);
    }

    arr[size] = value;
    ++size;
}

template<typename T>
void MyArray<T>::insertAt(int index, T value)
{
    if (index < 0 || index > size) {
        std::cout << "Wrong index!\n";
        return;
    }

    if (size == capacity) {
        reserve(capacity == 0 ? 10 : capacity * 2);
    }

    for (int i = size; i > index; --i) {
        arr[i] = arr[i - 1];
    }

    arr[index] = value;
    ++size;
}

template<typename T>
void MyArray<T>::removeAt(int index)
{
    if (index < 0 || index >= size) {
        std::cout << "Wrong index!\n";
        return;
    }

    for (int i = index; i < size - 1; ++i) {
        arr[i] = arr[i + 1];
    }

    --size;
}

template<typename T>
void MyArray<T>::clear()
{
    size = 0;
}

template<typename T>
bool MyArray<T>::empty() const
{
    return size == 0;
}

template<typename U>
std::ostream& operator<<(std::ostream& out, const MyArray<U>& arr)
{
    if (arr.empty()) {
        out << "{}";
        return out;
    }

    out << "{ ";

    for (int i = 0; i < arr.size; ++i) {
        out << arr.arr[i];

        if (i < arr.size - 1) {
            out << ", ";
        }
    }

    out << " }";

    return out;
}


