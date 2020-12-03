#include "Point.h"


Point::Point(double x, double y)
{
	this->_x = x;
	this->_y = y;
}


Point::Point(const Point& other)
{	
	this->_x = other.getX();
	this->_y = other.getY();
}

Point::Point()
{
	this->_x = 0;
	this->_y = 0;
}


Point::~Point()
{
	;
}

Point Point::operator+(const Point& other) const
{
	Point to_ret(other);
	to_ret._x=this->_x + other.getX();
	to_ret._y=this->_y + other.getY();
	return to_ret;
}

Point& Point::operator+=(const Point& other)
{

	this->_x = this->_x + other.getX();
	this->_y = this->_y + other.getY();
	return *this;
}

double Point::getX() const
{
	return this->_x;
}

double Point::getY() const
{
	return this->_y;
}

double Point::distance(const Point& other) const
{
	return sqrt(pow(this->getX()-other.getX(), 2.0)+ pow(this->getY() - other.getY(), 2.0));
}




