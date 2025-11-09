#ifndef PENTAGON_H
#define PENTAGON_H
#include "Figure.h"

class Pentagon: public Figure{
    public:
        Pentagon();
        Pentagon(std::pair<double,double> *t);
        ~Pentagon() override;

        std::pair<double,double> Geom_center() const override;
        std::ostream& operator<<(std::ostream& out) override;
        std::istream& operator>>(std::istream& in) override;
        double Area_of() const override;

        bool operator==(const Figure &other) const override;
        Pentagon& operator=(const Figure &other) override;
        Pentagon& operator=(Figure &&other) override;
};
#endif