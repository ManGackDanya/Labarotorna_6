#ifndef __INTDATA_H__
#define __INTDATA_H__

#include "BaseData.h"

class IntData : public BaseData {
    private:
        int m_data;
    public:
        IntData(int data=0);
        ~IntData();
        void print();
        
        // Ось ці три рядки обов'язково мають бути тут:
        int getData();
        void setData(int val);
        void input();
};

#endif