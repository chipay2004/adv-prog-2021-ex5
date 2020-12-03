#include "Rectangle.h"


myShapes::Rectangle::Rectangle(const Point& a, double length, double width, const std::string& type, const std::string& name) : Shape(name, type), Polygon(type, name)
{
	this->_rectangle = Point();

	this->_length = length;
	this->_width = width;
}
void myShapes::Rectangle::draw(const Canvas& canvas)
{
	canvas.draw_rectangle(_points[0], _points[1]);
}

void myShapes::Rectangle::clearDraw(const Canvas& canvas)
{
	canvas.clear_rectangle(_points[0], _points[1]);
}




myShapes::Rectangle::~Rectangle()
{
}
