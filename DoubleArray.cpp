#include "DoubleArray.h"
#include <iostream>

DoubleArray::DoubleArray(int size) {
    m_size = size;
    m_arr = new DoubleData[m_size]; 
}

DoubleArray::~DoubleArray() {
    delete[] m_arr; 
}

int DoubleArray::getSize() { return m_size; }

void DoubleArray::printArray() {
    std::cout << "DoubleArray contents:\n";
    for(int i = 0; i < m_size; i++) {
        m_arr[i].print();
    }
}

void DoubleArray::fillArray() {
    for(int i = 0; i < m_size; i++) {
        std::cout << "Element " << i << " -> ";
        m_arr[i].input();
    }
}