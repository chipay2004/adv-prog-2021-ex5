#include "Menu.h"
#include "Polygon.h"

void main()
{

	Menu* to_run =new Menu;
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
			to_run ->new_shape();
			break;
		case 1:
			system("CLS");
			to_run->modify();
			break;
		case 2:
			to_run->remove_shapes();
			system("CLS");
			break;
		case 3:
			system("CLS");
			break;
		}
		system("CLS");
	}
	
	
}