#include "Triangle.h"



Triangle::Triangle(const Point& a, const Point& b, const Point& c, const std::string& type, const std::string& name) :Polygon(type, name)
{
	this->_points[0] = a;
	this->_points[1] = b;
	this->_points[2] = c;
}

Triangle::~Triangle()
{
	;
}

void Triangle::draw(const Canvas& canvas)
{
	canvas.draw_triangle(_points[0], _points[1], _points[2]);
}

void Triangle::clearDraw(const Canvas& canvas)
{
	canvas.clear_triangle(_points[0], _points[1], _points[2]);
}
