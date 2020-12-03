#include "Rectangle.h"


myShapes::Rectangle::Rectangle(const Point& a, double length, double width, const std::string& type, const std::string& name) : Shape(name, type), Polygon(type, name)
{
	double x = width + a.getX();
	double y = length + a.getX();
	Point b(x,y);
	this->_length = length;
	this->_width = width;
	this->_points.push_back(a);
	this->_points.push_back(b);
}
void myShapes::Rectangle::draw(const Canvas& canvas)
{
	canvas.draw_rectangle(_points[0], _points[1]);
}

void myShapes::Rectangle::move(const Point& other)
{
	this->_points[0] += other;
	this->_points[1] += other;
	this->_length += other.getY();
	this->_width += other.getX();

}

double myShapes::Rectangle::getArea() const
{
	return this->_length*this->_width;
}

double myShapes::Rectangle::getPerimeter() const
{
	return 0.0;
}

void myShapes::Rectangle::clearDraw(const Canvas& canvas)
{
	canvas.clear_rectangle(_points[0], _points[1]);
}




myShapes::Rectangle::~Rectangle()
{
	;
}
