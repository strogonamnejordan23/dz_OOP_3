#ifndef OCTAGON_H
#define OCTAGON_H
#include "Figure.h"

class Octagon: public Figure{
    public:
        Octagon();
        Octagon(std::pair<double,double> *t);
        ~Octagon() override;

        std::pair<double,double> Geom_center() const override;
        std::ostream& operator<<(std::ostream& out) override;
        std::istream& operator>>(std::istream& in) override;
        double Area_of() const override;

        bool operator==(const Figure &other) const override;
        Octagon& operator=(const Figure &other) override;
        Octagon& operator=(Figure &&other) override;
};
#endif