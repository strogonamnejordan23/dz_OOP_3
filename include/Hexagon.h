#ifndef HEXAGON_H
#define HEXAGON_H
#include "Figure.h"

class Hexagon: public Figure{
    public:
        Hexagon();
        Hexagon(std::pair<double,double> *t);
        ~Hexagon() override;

        std::pair<double,double> Geom_center() const override;
        std::ostream& operator<<(std::ostream& out) override;
        std::istream& operator>>(std::istream& in) override;
        double Area_of() const override;

        bool operator==(const Figure &other) const override;
        Hexagon& operator=(const Figure &other) override;
        Hexagon& operator=(Figure &&other) override;
};
#endif