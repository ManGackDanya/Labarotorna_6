#include "IntArray.h"
#include <iostream>

IntArray::IntArray(int size) {
    m_size = size;
    m_arr = new IntData[m_size]; 
}

IntArray::~IntArray() {
    delete[] m_arr; 
}

int IntArray::getSize() { return m_size; }

void IntArray::printArray() {
    std::cout << "IntArray contents:\n";
    for(int i = 0; i < m_size; i++) {
        m_arr[i].print();
    }
}

void IntArray::fillArray() {
    for(int i = 0; i < m_size; i++) {
        std::cout << "Element " << i << " -> ";
        m_arr[i].input();
    }
}