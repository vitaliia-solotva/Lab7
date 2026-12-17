#pragma once

#include <iostream>

class Square {
private:
	double side;
	double diagonal;
	double perimeter;
	double areaValue;
	void recalc();

public:
	Square();
	Square(double s);

	void setSide(double s);
	double getSide() const;
	double getDiagonal() const;
	double getPerimeter() const;

	double area() const;
	double area(double s) const;
	double getInscribedRadius() const;
	double getCircumscribedRadius() const;

	void print() const;
	void print(std::ostream& out) const;

	Square operator+(const Square& other) const;
	Square operator-(const Square& other) const;

	double sumOfSides() const;

	friend std::istream& operator>>(std::istream& in, Square& sq);
	friend std::ostream& operator<<(std::ostream& out, const Square& sq);
};