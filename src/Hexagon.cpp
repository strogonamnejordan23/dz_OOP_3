#include "../include/Hexagon.h"

Hexagon::Hexagon(){
    vertices=6;
    coords=new std::pair<double,double>[6];
}
Hexagon::Hexagon(std::pair<double,double> *t){
    vertices=6;
    coords=t;
}
double Hexagon::Area_of() const{
    double area = 0;
    for (int i=0;i<vertices;i++){
        int j = (i + 1) % 6;
        area += coords[i].first * coords[j].second;
        area -= coords[j].first * coords[i].second;
    }
    return 0.5 * std::abs(area);
}
bool Hexagon::operator==(const Figure &other) const{
    return Figure::operator==(other);
}
Hexagon& Hexagon::operator=(const Figure &other){
    Figure::operator=(other);
    return *this;
}

Hexagon& Hexagon::operator=(Figure &&other){
    Figure::operator=(std::move(other));
    return *this;
}

Hexagon::~Hexagon() = default;

std::pair<double,double> Hexagon::Geom_center() const {
    return Figure::Geom_center();
}
std::ostream& Hexagon::operator<<(std::ostream& out) {
    out << "Hexagon vertices: ";
    for (int i = 0; i < vertices; i++) {
        out << "(" << coords[i].first << ", " << coords[i].second << ") ";
    }
    return out;
}
std::istream& Hexagon::operator>>(std::istream& in) {
    return Figure::operator>>(in);
}