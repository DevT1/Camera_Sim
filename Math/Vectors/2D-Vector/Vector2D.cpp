#include "Vector2D.h"

#include <string> 
#include <cmath>

Vector2D::Vector2D(double x, double y): x(x), y(y){};

Vector2D::~Vector2D()
{
    //empty for now
}

double Vector2D::get_X()
{
    return x;
}

double Vector2D::get_Y()
{
    return y;
}

double Vector2D::get_Mag()
{
    double x_comp = x * x;
    double y_comp = y * y;
    double answer = std::sqrt(x_comp + y_comp);
    return answer;
}

void Vector2D::multiply_by(int num)
{
    x *= num;
    y *= num;
}

void Vector2D::divide_by(int num)
{
    if(num == 0)
    {
        x = 0;
        y = 0;
    }
    x /= num;
    y /= num;
}

double Vector2D::get_dot_product(Vector2D& other_vec)
{
    double x_dot = x * other_vec.get_X();
    double y_dot = y * other_vec.get_Y();
    return x_dot + y_dot;
}

Vector2D Vector2D::normalize(void)
{
    float x_normal = 0.0;
    float y_normal = 0.0;
    if(get_Mag() == 0.0)
    {
        x_normal = 0;
        y_normal = 0;
    }
    else
    {
        x_normal = x / get_Mag();
        y_normal = y / get_Mag();
    }

    Vector2D normal_vec = Vector2D(x_normal, y_normal);
    return normal_vec;
}

Vector2D Vector2D::add(Vector2D* other_vec)
{
    double new_x = x + other_vec->get_X();
    double new_y = y + other_vec->get_Y();
    Vector2D resultant(new_x,new_y);
    return resultant;
}

Vector2D Vector2D::subtract(Vector2D* other_vec)
{
    double new_x = x - other_vec->get_X();
    double new_y = y - other_vec->get_Y();
    Vector2D new_vec = Vector2D(new_x, new_y);
    return new_vec;
}

bool Vector2D::isEqualTo(Vector2D* other_vec)
{
    return (x == other_vec -> get_X()) && (y == other_vec -> get_Y());
}