#include "IntData.h"
#include <iostream>
#include <cstdio>

IntData::IntData(int data)
{
    m_data = data;
}

IntData::~IntData()
{
}

void IntData::print()
{
    printf("%d\n", m_data);
}

void IntData::input() {
    std::cout << "Enter int value: ";
    std::cin >> m_data;
}