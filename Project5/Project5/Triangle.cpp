#include "Triangle.h"



Triangle::Triangle(const Point& a, const Point& b, const Point& c, const std::string& type, const std::string& name) :Polygon(type, name)
{
	this->_points.push_back(a);
	this->_points.push_back(b);
	this->_points.push_back(c);
	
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

double Triangle::getArea() const
{
	double pol1 = this->_points[0].getX() * (this->_points[1].getY() - this->_points[2].getY());
	double pol2 = this->_points[1].getX() * (this->_points[2].getY() - this->_points[0].getY());
	double pol3 = this->_points[1].getX() * (this->_points[0].getY() - this->_points[1].getY());
	return  fabs((pol1 + pol2 + pol3) / 2.0);
}

double Triangle::getPerimeter() const
{
	Point pol1(this->_points[0].getX(), this->_points[0].getY());
	Point pol2(this->_points[1].getX(), this->_points[1].getY());
	Point pol3(this->_points[2].getX(), this->_points[2].getY());

	return (pol1.distance(pol2) + pol1.distance(pol3) + pol2.distance(pol3));
}

void Triangle::move(const Point& other)
{

	this->_points[0] += other;
	this->_points[1] += other;
	this->_points[2] += other;
}
