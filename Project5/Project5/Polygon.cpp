#include "Polygon.h"

Polygon::Polygon(const std::string& type, const std::string& name) :Shape(name, type)
{
	this->_point = Point();
	this->_points[0] = this->_point;

}




