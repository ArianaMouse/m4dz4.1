#include <iostream>
#include <string>

class Figure {
protected: //Без protected не считывается в привате.
	int sides_count{};
    std::string name{};

    //Защищённый конструктор для наследников.
    Figure(int sides, const std::string& figure_name) : sides_count(sides), name(figure_name) {}

public:
	//Конструктор общий.
    Figure() : Figure(0, "Фигура"){}
    
    //Стороны, колличество.
    int get_sides_count() {
        return sides_count;
    }

    //Название фигур.
    std::string get_name() const {
        return name;
    }
};


class Triangle : public Figure {
public:
    Triangle() : Figure(3, "Треугольник") {}
};

class Quadrangle : public Figure {
public:
    Quadrangle() : Figure(4, "Четырехугольник") {}
};

int main() {
    setlocale(LC_ALL, "Rus");

    Figure figure;
    Triangle triangle;
    Quadrangle quadrangle;

    //Вывод.
    std::cout << figure.get_name() << ": " << figure.get_sides_count() << " сторон" << std::endl;
    std::cout << triangle.get_name() << ": " << triangle.get_sides_count() << " стороны" << std::endl;
    std::cout << quadrangle.get_name() << ": " << quadrangle.get_sides_count() << " стороны" << std::endl;

    return 0;
}