#ifndef __INTARRAY_H__
#define __INTARRAY_H__

#include "BaseArray.h"
#include "IntData.h"

class IntArray : public BaseArray {
    private:
        int m_size;
        IntData* m_arr; 
    public:
        IntArray(int size);
        ~IntArray();
        int getSize();
        void printArray();
        void fillArray(); 
};

#endif