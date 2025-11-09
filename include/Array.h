#ifndef ARRAY_H
#define ARRAY_H
#include "Figure.h"

class Array{
    private:
        Figure *arr[100];
        size_t size;
        size_t capacity;
    public:
        Array();
        Array(Figure *figures,size_t count);
        ~Array() noexcept;
        void del(int index);
        void add(Figure*);
        double area_of_figures();
        void printAllFiguresInfo() const;
};
#endif