#include "../include//Pentagon.h"

Pentagon::Pentagon(){
    coords=new std::pair<double,double>[5];
    vertices=5;
}
Pentagon::Pentagon(std::pair<double,double> *t){
    coords=t;
    vertices=5;
}
double Pentagon::Area_of() const{
    double area = 0;
    for (int i=0;i<vertices;i++){
        int j = (i + 1) % 5;
        area += coords[i].first * coords[j].second;
        area -= coords[j].first * coords[i].second;
    }
    return 0.5 * std::abs(area);
}
/*sfdgfhgjkhikjlop[
p][\plpkjhjgfd]]*/
bool Pentagon::operator==(const Figure &other) const{
    return Figure::operator==(other);
}
Pentagon& Pentagon::operator=(const Figure &other){
    Figure::operator=(other);
    return *this;
}

Pentagon& Pentagon::operator=(Figure &&other){
    Figure::operator=(std::move(other));
    return *this;
}
Pentagon::~Pentagon() = default;

std::pair<double,double> Pentagon::Geom_center() const {
    return Figure::Geom_center();
}
std::ostream& Pentagon::operator<<(std::ostream& out) {
    out << "Pentagon vertices: ";
    for (int i = 0; i < vertices; i++) {
        out << "(" << coords[i].first << ", " << coords[i].second << ") ";
    }
    return out;
}
std::istream& Pentagon::operator>>(std::istream& in) {
    return Figure::operator>>(in);
}