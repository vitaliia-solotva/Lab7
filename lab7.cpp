#include "lab7.h"
#include <cmath>
#include <cstdlib>
#include <iomanip>
using namespace std;

Square::Square() : side(0), diagonal(0), perimeter(0), areaValue(0) {
	setSide(1);
}

Square::Square(double s) : side(0), diagonal(0), perimeter(0), areaValue(0) {
	setSide(s);
}

void Square::recalc() {
	diagonal = side * sqrt(2.0);
	perimeter = 4 * side;
	areaValue = side * side;
}

void Square::setSide(double s) {
	if (s <= 0) throw "Side must be positive";
	side = s;
	recalc();
}

double Square::getSide() const {
	if (side <= 0) throw "Side is not set";
	return side;
}

double Square::getDiagonal() const {
	if (side <= 0) throw "Side is not set";
	return diagonal;
}

double Square::getPerimeter() const {
	if (side <= 0) throw "Side is not set";
	return perimeter;
}

double Square::area() const {
	if (side <= 0) throw "Side is not set";
	return areaValue;
}

double Square::area(double s) const {
	if (s <= 0) throw "Side must be positive";
	return s * s;
}

void Square::print() const {
	print(cout);
}

void Square::print(ostream& out) const {
	out << "Side: " << getSide() << endl
		<< "Diagonal: " << getDiagonal() << endl
		<< "Perimeter: " << getPerimeter() << endl
		<< "Area: " << area() << endl;
}

Square Square::operator+(const Square& other) const {
	return Square(side + other.side);
}

Square Square::operator-(const Square& other) const {
	return Square(side - other.side);
}

double Square::sumOfSides() const {
	double s = getSide();
	return s + s + s + s;
}

double Square::getInscribedRadius() const {
	return side / 2.0;
}

double Square::getCircumscribedRadius() const {
	return diagonal / 2.0;
}

istream& operator>>(istream& in, Square& sq) {
	char buf[64];
	if (!(in >> setw(64) >> buf))
		throw "Input error";
	char* end;
	double v = strtod(buf, &end);
	if (end == buf || *end != '\0')
		throw "Not a number";
	sq.setSide(v);
	return in;
}

ostream& operator<<(ostream& out, const Square& sq) {
	out << "Square: side=" << sq.getSide()
		<< ", diagonal=" << sq.getDiagonal()
		<< ", perimeter=" << sq.getPerimeter()
		<< ", area=" << sq.area();
	return out;
}