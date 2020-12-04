#include "Menu.h"



#define CIRCLE "Circle"
#define ARROW "Arrow"
#define TRIANGLE "Triangle"
#define RECTANGLE "Rectangle"

Menu::Menu() 
{
	int option = 0;
	
	while (option != 3)
	{
		std::cout << "Enter 0 to add a new shape." << std::endl;
		std::cout << "Enter 1 to modify or get information from a current shape." << std::endl;
		std::cout << "Enter 2 to delete all of the shapes." << std::endl;
		std::cout << "Enter 3 to exit." << std::endl;
		std::cin >> option;
		switch (option)
		{
			case 0:
				system("CLS");
				new_shape();
				break;
			case 1:
				system("CLS");
				modify();
				break;
			case 2:
				system("CLS");

				break;
			case 3:
				system("CLS");
				break;
		}
		system("CLS");
	}

}

Menu::~Menu()
{
}

void Menu::new_shape()
{
	int option = -1;
	while (option > 3 || option < 0)
	{
		std::cout << "Enter 0 to add a circle." << std::endl;
		std::cout << "Enter 1 to add an arrow." << std::endl;
		std::cout << "Enter 2 to add a triangle." << std::endl;
		std::cout << "Enter 3 to add a rectangle." << std::endl;
		std::cin >> option;
	}
	switch (option)
	{
		case 0:
			new_circle();
			break;
		case 1:
			new_arrow();
			break;
		case 2:
			new_triangle();
			break;
		case 3:
			new_rectangle();
			break;
	}

}

void Menu::new_circle()
{
	double x;
	double y;
	double radius;
	std::string name;
	std::cout << "Please enter X:" << std::endl;
	std::cin >> x;
	x = fabs(x);
	getchar();
	std::cout << "Please enter Y:" << std::endl;
	std::cin >> y;
	y = fabs(y);
	getchar();
	std::cout << "Please enter radius:" << std::endl;
	std::cin >> radius;
	radius = fabs(radius);
	getchar();
	std::cout << "Please enter the name of the shape:" << std::endl;
	std::getline(std::cin, name);
	Point center(x, y);
	Circle _circle(center, radius, CIRCLE, name);
	
	//this->_shapes.push_back(center);
	this->_shapes.push_back(&_circle);
	this->_shapes_name.push_back(this->_shapes[0]->getName());
	this->_shapes_types.push_back(this->_shapes[0]->getType());
	_circle.draw(this->_canvas);
}

void Menu::new_arrow()
{
	double x1=0;
	double x2=0;
	double y1=0;
	double y2=0;
	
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
	Arrow _arrow(a,b, ARROW, name);
	
	this->_shapes.push_back(&_arrow);
	_arrow.draw(this->_canvas);


}

void Menu::new_triangle()
{
	double x1 = 0;
	double x2 = 0;
	double x3 = 0;
	double y1 = 0;
	double y2 = 0;
	double y3 = 0;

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

	std::cout << "Enter the X of point number: 3:" << std::endl;
	std::cin >> x3;
	x3 = fabs(x3);
	getchar();
	std::cout << "Enter the Y of point number: 3:" << std::endl;
	std::cin >> y3;
	y3 = fabs(y3);
	getchar();

	std::cout << "Please enter the name of the shape:" << std::endl;
	std::getline(std::cin, name);
	Point a(x1, y1);
	Point b(x2, y2);
	Point c(x3, y3);
	Triangle _triangle(a,b,c, TRIANGLE, name);
	if ((x1 == x2 && x1 == x3) || (y1 == y2 && y1 == y3))
	{
		std::cout << "The points entered create a line." << std::endl;
		system("pause");
	}
	
	this->_shapes.push_back(&_triangle);
	_triangle.draw(this->_canvas);

}

void Menu::new_rectangle()
{
	double x;
	double y;
	double length=-1;
	double width=-1;
	std::string name;
	std::cout << "Enter the X of the to left corner:" << std::endl;
	std::cin >> x;
	x = fabs(x);
	getchar();
	std::cout << "Enter the Y of the top left corner:" << std::endl;
	std::cin >> y;
	y = fabs(y);
	getchar();
	std::cout << "Please enter the length of the shape:" << std::endl;
	std::cin >> length;
	length = fabs(length);
	getchar();
	std::cout << "Please enter the width of the shape:" << std::endl;
	std::cin >> width;
	width = fabs(width);
	getchar();

	std::cout << "Please enter the name of the shape:" << std::endl;
	std::getline(std::cin, name);
	Point a(x, y);

	myShapes::Rectangle rec(a, length,  width, RECTANGLE, name);
	
	this->_shapes.push_back(&rec);
	rec.draw(this->_canvas);
	


}

void Menu::modify()
{
	unsigned int i;
	int option = -1;
	int optionToShape = -1;

	if (this->_shapes.size())
	{
		while (option < 0 || option > i)
		{
			for (i = 0; i < (this->_shapes.size()); i++)
			{
				std::cout << "Enter " << i << " for " <<this->_shapes[i]->getName()<< "(" << this->_shapes[i]->getType() << ")" << std::endl;
			}
			std::cin >> option;
			getchar();
			system("CLS");
		}
		while (optionToShape < 0 || optionToShape > 2)
		{
			std::cout << "Enter 0 to move the shape\nEnter 1 to get its details.\nEnter 2 to remove the shape." << std::endl;
			std::cin >> optionToShape;
			getchar();
			system("CLS");
		}
		switch (optionToShape)
		{
		case 0:
			system("CLS");
			to_move(option);
			break;
		case 1:
			this->_shapes[option]->printDetails();
			system("pause");
			break;
		case 2:
			this->_shapes[option]->clearDraw(this->_canvas);
			this->_shapes.erase(this->_shapes.begin() + option - 1);
			break;
		}
	}
		system("CLS");
		
	
	



}

void Menu::to_move(int option)
{
	double x, y;
	std::cout << "Please enter the X moving scale:";
	std::cin >> x;
	x = fabs(x);
	std::cout << "Please enter the Y moving scale:";
	std::cin >> y;
	y = fabs(y);
	Point a(x, y);
	this->_shapes[option]->clearDraw(this->_canvas);
	this->_shapes[option]->move(a);
	this->_shapes[option]->draw(this->_canvas);
}









