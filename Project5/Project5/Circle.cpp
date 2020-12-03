#include "Circle.h"

Circle::Circle(const Point& center, double radius, const std::string& type, const std::string& name) : Shape(name, type) 
{
	double x = center.getX();
	double y = center.getY();
	this->_center = Point(x, y);
	
	this->_radius = radius;
}
void Circle::draw(const Canvas& canvas)
{
	canvas.draw_circle(getCenter(), getRadius());
}

void Circle::clearDraw(const Canvas& canvas)
{
	canvas.clear_circle(getCenter(), getRadius());
}

double Circle::getArea() const
{
	return PI * (pow(this->_radius, 2.0));
}

double Circle::getPerimeter() const
{
	return 2*PI* this->_radius;
}


Circle::~Circle()
{


}

const Point& Circle::getCenter() const
{
	return this->_center;
}


double Circle::getRadius() const
{
	return this->_radius;
}

void Circle::move(const Point& other)
{
	this->_center += other;

}
