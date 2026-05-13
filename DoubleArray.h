#ifndef __DOUBLEARRAY_H__
#define __DOUBLEARRAY_H__

#include "BaseArray.h"
#include "DoubleData.h"

class DoubleArray : public BaseArray {
    private:
        int m_size;
        DoubleData* m_arr; 
    public:
        DoubleArray(int size);
        ~DoubleArray();
        int getSize();
        void printArray();
        void fillArray(); 
};

#endif