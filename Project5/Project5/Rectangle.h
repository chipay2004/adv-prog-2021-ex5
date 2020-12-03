#pragma once
#include "Polygon.h"
#include "Canvas.h"
#include "Point.h" 


namespace myShapes
{
	// Calling it MyRectangle becuase Rectangle is taken by global namespace.
	class Rectangle : public Polygon, public Shape
	{
	public:
		
		void draw(const Canvas& canvas);

		void clearDraw(const Canvas& canvas);

		// There's a need only for the top left corner 
		Rectangle(const Point& a, double length, double width, const std::string& type, const std::string& name);
		virtual ~Rectangle();
		virtual void move(const Point& other);
		virtual double getArea() const;
		virtual double getPerimeter() const;
		//override functions if need (virtual + pure virtual)
	private:
		double _length;
		double _width;

	};
}