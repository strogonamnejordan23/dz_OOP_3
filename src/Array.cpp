#include "../include/Array.h"
#include <iostream>

Array::Array(){
    size = 0;
    capacity = 100;
    for (int i = 0; i < capacity; ++i) {
        arr[i] = nullptr;
    }
}

Array::Array(Figure *figures, size_t count){
    size = 0;
    capacity = 100;
    for (int i = 0; i < capacity; ++i) {
        arr[i] = nullptr;
    }
    for (size_t i = 0; i < count && i < capacity; ++i) {
        arr[i] = &figures[i];
        size++;
    }
}

Array::~Array() noexcept{
    for (int i = 0; i < size; i++) {
        delete arr[i];
    }
}

void Array::del(int index) {
    if (index < 0 || index >= size) return;
    
    delete arr[index];
    
    for (size_t i = index; i < size - 1; ++i) {
        arr[i] = arr[i + 1];
    }
    arr[size - 1] = nullptr;
    size--;
}

double Array::area_of_figures() {
    double total = 0;
    for (size_t i = 0; i < size; ++i) {
        total += arr[i]->Area_of();
    }
    return total;
}

void Array::add(Figure* figure) {
    if (size < capacity) {
        arr[size++] = figure;
    }
}

void Array::printAllFiguresInfo() const {
    for (size_t i = 0; i < size; ++i) {
        std::cout << "Figure " << i+1 << std::endl;
        for (int j=0;j<arr[i]->get_vertices();j++){
            std::cout <<"("<< arr[i]->get_coords()[j].first <<" ; "<< arr[i]->get_coords()[j].second<<")"<<std::endl;
        }
        std::pair<double, double> center = arr[i]->Geom_center();
        std::cout << "Geometric center: (" << center.first << ", " << center.second << ")" << std::endl;
        double area = arr[i]->Area_of();
        std::cout << "Area: " << area << std::endl;
        std::cout << std::endl;
    }
}
