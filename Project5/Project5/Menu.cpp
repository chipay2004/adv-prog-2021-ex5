#include "Menu.h"



#define CIRCLE "Circle"
#define ARROW "Arrow"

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
			break;
		case 3:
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
	Circle circle(center, radius, CIRCLE, name);
	circle.draw(this->_canvas);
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
	//Polygon pol(ARROW, name);
	Arrow arrow(a,b, ARROW, name);
	arrow.draw(this->_canvas);

}

