#ifndef FIGURE_H
#define FIGURE_H
#include <iostream>

class Figure{
    protected:
        std::pair<double,double> *coords;
        int vertices;
    public:
        Figure();
        Figure(int size,std::pair<double,double> *t);
        virtual ~Figure() noexcept;

        virtual std::pair<double,double> Geom_center() const;
        virtual std::ostream& operator<<(std::ostream& out);
        virtual std::istream& operator>>(std::istream& in);
        virtual double Area_of() const=0;
        virtual bool operator==(const Figure &other) const;
        virtual Figure& operator=(const Figure &other);
        virtual Figure& operator=(Figure &&other);

        int get_vertices() const;//вспомогательный метод для array
        std::pair<double,double> *get_coords() const;
};
#endif