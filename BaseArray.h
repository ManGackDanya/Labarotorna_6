#ifndef __BASEARRAY_H__
#define __BASEARRAY_H__

class BaseArray {
    public:
        BaseArray();
        virtual ~BaseArray();
        virtual int getSize() = 0;
        virtual void printArray() = 0;
};

#endif