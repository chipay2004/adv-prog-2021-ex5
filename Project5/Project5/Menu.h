#pragma once
#include <vector>
#include<iostream>
#include "Shape.h"
#include "Canvas.h"
#include "Circle.h"
#include "Arrow.h"
#include "Polygon.h"




class Menu
{
public:

	Menu();
	~Menu();
	void new_shape();
	void new_circle();
	void new_arrow();

	// more functions..

private: 
	Canvas _canvas;
	//Circle _circle;
};

