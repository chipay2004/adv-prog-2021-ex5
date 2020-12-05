#pragma once
#include "Arrow.h"
#include "Menu.h"
#define CIRCLE "Circle"
#define ARROW "Arrow"
#define TRIANGLE "Triangle"
#define RECTANGLE "Rectangle"


Arrow::Arrow(const Point& a, const Point& b, const std::string& type, const std::string& name):Shape(name,type)
{
	this->_points.push_back(a);
	this->_points.push_back(b);


}
void Arrow::draw(const Canvas& canvas)
{
	canvas.draw_arrow(_points[0], _points[1]);
}
void Arrow::clearDraw(const Canvas& canvas)
{
	canvas.clear_arrow(_points[0], _points[1]);
}

void Arrow::move(const Point& other)
{
	this->_points[0] += other;
	this->_points[1] += other;
}

double Arrow::getArea() const
{
	return 0.0;
}

double Arrow::getPerimeter() const
{
	return sqrt(pow(this->_points[0].getX() - this->_points[1].getX(), 2.0) + pow(this->_points[0].getY() - this->_points[1].getY(), 2.0));
}

/*void Arrow::new_sh()
{
	double x1 = 0;
	double x2 = 0;
	double y1 = 0;
	double y2 = 0;
	Menu xd();
	std::string name;
	std::cout << "Enter the X of point number: 1:" << std::endl;
	std::cin >> x1;
	x1 = fabs(x1);
	getchar();
	std::cout << "Enter the Y of point number: 1:" << std::endl;
	std::cin >> y1;
	y1 = fabs(y1);
	getchar();

	std::cout << "Enter the X of point number: 2:" << std::endl;
	std::cin >> x2;
	x2 = fabs(x2);
	getchar();
	std::cout << "Enter the Y of point number: 2:" << std::endl;
	std::cin >> y2;
	y2 = fabs(y2);
	getchar();
	std::cout << "Please enter the name of the shape:" << std::endl;
	std::getline(std::cin, name);
	Point a(x1, y1);
	Point b(x2, y2);
	Arrow _arrow(a, b, ARROW, name);


	//_arrow.draw(this->_canvas);

}*/


Arrow::~Arrow()
{
	;
}
