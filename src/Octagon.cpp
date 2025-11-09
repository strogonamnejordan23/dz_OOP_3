#include "../include/Octagon.h"

Octagon::Octagon(){
    vertices=8;
    coords=new std::pair<double,double>[8];
}
Octagon::Octagon(std::pair<double,double> *t){
    vertices=8;
    coords=t;
}
double Octagon::Area_of() const{
    double area = 0;
    for (int i=0;i<vertices;i++){
        int j = (i + 1) % 8;
        area += coords[i].first * coords[j].second;
        area -= coords[j].first * coords[i].second;
    }
    return 0.5 * std::abs(area);
}
bool Octagon::operator==(const Figure &other) const{
    return Figure::operator==(other);
}
Octagon& Octagon::operator=(const Figure &other){
    Figure::operator=(other);
    return *this;
}

Octagon& Octagon::operator=(Figure &&other){
    Figure::operator=(std::move(other));
    return *this;
}
Octagon::~Octagon() = default;

std::pair<double,double> Octagon::Geom_center() const {
    return Figure::Geom_center();
}
std::ostream& Octagon::operator<<(std::ostream& out) {
    out << "Octagon vertices: ";
    for (int i = 0; i < vertices; i++) {
        out << "(" << coords[i].first << ", " << coords[i].second << ") ";
    }
    return out;
}
std::istream& Octagon::operator>>(std::istream& in) {
    return Figure::operator>>(in);
}