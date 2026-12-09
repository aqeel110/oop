#ifndef DArray_h
#define DArray_h
#include <iostream>
using namespace std;
template<class T>
class DArray{
    T  *iptr{}; 
    int size{};
    int capacity{};

public:
    DArray();
    DArray(const DArray<T>& obj);
    void push_back(T);
    DArray<T>& operator=(const DArray<T>& obj);
    //bool operator==(const DArray& obj);
    ~ DArray();
    int getSize()const;
    T getElement(int)const;
};

template<class T>
ostream & operator<<(ostream& out , const DArray<T>& obj);


//#include <iostream>
//#include "DArray.h"
//using namespace std;
template<class T>
DArray<T>::DArray() : iptr(nullptr), size(0), capacity(0) {}
template <class T>

DArray<T>::DArray(const DArray<T>& obj)
    : size(obj.size), capacity(obj.capacity)
{
    iptr = (capacity > 0) ? new T [capacity] : nullptr;

    for (int i = 0; i < size; ++i) {
        iptr[i] = obj.iptr[i];
    }
}
template <class T>
DArray<T>& DArray<T>::operator=(const DArray<T>& obj) {
    if (this != &obj) {
        delete[] iptr;

        size = obj.size;
        capacity = obj.capacity;
        iptr = (capacity > 0) ? new T [capacity] : nullptr;

        for (int i = 0; i < size; ++i) {
            iptr[i] = obj.iptr[i];
        }
    }
    return *this;
}
template <class T>
void DArray<T>::push_back(T value) {
    if (size == capacity) {
        int newCapacity{} ;
        if (capacity == 0){
            newCapacity=1;
        } else{
            newCapacity=capacity * 2;
        }
        T* temp = new T[newCapacity];

        for (int i = 0; i < size; ++i) {
            temp[i] = iptr[i];
        }

        delete[] iptr;
        iptr = temp;
        capacity = newCapacity;
    }

    iptr[size++] = value;
}
template <class T>

ostream& operator<<(ostream& out, const DArray<T>& obj) {
    for (int i = 0; i < obj.getSize(); ++i) {
        out << obj.getElement(i) << " ";
    }
    return out;
}
template <class T>
DArray<T>::~DArray() {
    delete[] iptr;
}
template <class T>
int DArray<T>::getSize() const {
    return size;
}
template <class T>
T DArray<T>::getElement(int index) const {
    if (index >= 0 && index < size) {
        return iptr[index];
    }
    return T();
}
#endif