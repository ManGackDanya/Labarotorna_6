#include "DoubleData.h"
#include <iostream>
#include <cstdio>

DoubleData::DoubleData(double data) {
    m_data = data;
}

DoubleData::~DoubleData() {}

void DoubleData::print() {
    printf("%f\n", m_data);
}

double DoubleData::getData() {
    return m_data;
}

void DoubleData::setData(double val) {
    m_data = val;
}

void DoubleData::input() {
    std::cout << "Enter double value: ";
    std::cin >> m_data;
}