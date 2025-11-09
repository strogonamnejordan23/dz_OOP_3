#include "../include/Figure.h"

Figure::Figure(){
    coords=nullptr;
    vertices=0;
}
Figure::Figure(int size,std::pair<double,double> *t){
    coords=t;
    vertices=size;
}

Figure::~Figure() noexcept{
    delete[] coords;
}

std::pair<double,double> Figure::Geom_center() const{
    if (vertices==0){
        return {0,0};
    }
    double sum_x=0;
    double sum_y=0;
    for (int i=0;i<vertices;i++){
        sum_x+=coords[i].first;
        sum_y+=coords[i].second;
    }
    return {sum_x/vertices,sum_y/vertices};
}
bool Figure::operator==(const Figure &other) const{
    if (vertices!=other.vertices){
        return false;
    }
    for (int i=0;i<vertices;i++){
        if (coords[i]!=other.coords[i]){
            return false;
        }
    }
    return true;
}
Figure& Figure::operator=(const Figure &other){
    if (this==&other){return *this;}
    for (int i=0;i<vertices;i++){
        coords[i]=other.coords[i];
    }
    return *this;
}
Figure& Figure::operator=(Figure &&other){
    if (this==&other){return *this;}
    for (int i=0;i<vertices;i++){
        coords[i]=other.coords[i];
    }
    other.vertices=0;
    other.coords=nullptr;
    return *this;
}

std::istream& Figure::operator>>(std::istream& in) {
    for (int i = 0; i < vertices; i++) {
        in >> coords[i].first >> coords[i].second;
    }
    return in;
}

std::ostream&  Figure::operator<<(std::ostream& out){
    out << "Vertices of figure:";
    for (int i=0;i<vertices;i++){
        out<<coords[i].first<<"; "<<coords[i].second;
    }
    return out;
}

int Figure::get_vertices() const {
     return vertices; 
}
std::pair<double,double> *Figure::get_coords() const{
    return coords;
}