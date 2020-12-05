#pragma once
#include "Polygon.h"

#include "Shape.h"
#include "Canvas.h"
#include "Circle.h"
#include "Arrow.h"
#include "Triangle.h"
#include "Rectangle.h"
#include <vector>
#include<iostream>




class Menu
{
public:

	Menu();
	~Menu();
	void new_shape();
	void new_circle();
	void new_arrow();
	void new_triangle();
	void new_rectangle();
	void modify();
	void to_move(int option);
	
	void remove_shapes();
	// more functions..;

private: 
	Canvas _canvas;
	
	std::vector<std::string> _shapes_name;
	std::vector<std::string> _shapes_types;
	std::vector<Shape*> _shapes;
	

};
