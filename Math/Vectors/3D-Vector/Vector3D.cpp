#include "Vector3D.h"

#include <string> 
#include <cmath>

Vector3D::Vector3D(double x, double y): x(x), y(y){};

Vector3D::~Vector3D()
{
    //empty for now
}

double Vector3D::get_X()
{
    return x;
}

double Vector3D::get_Y()
{
    return y;
}

double Vector3D::get_Mag()
{
    double x_comp = x * x;
    double y_comp = y * y;
    double answer = std::sqrt(x_comp + y_comp);
    return answer;
}

void Vector3D::multiply(int num)
{
    x *= num;
    y *= num;
}

void Vector3D::divide(int num)
{
    if(num == 0)
    {
        x = 0;
        y = 0;
    }
    x /= num;
    y /= num;
}

double Vector3D::get_dot_product(Vector3D& other_vec)
{
    double x_dot = x * other_vec.get_X();
    double y_dot = y * other_vec.get_Y();
    return x_dot + y_dot;
}

Vector3D Vector3D::normalize()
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

    Vector3D normal_vec = Vector3D(x_normal, y_normal);
    return normal_vec;
}

Vector3D Vector3D::add(Vector3D* other_vec)
{
    double new_x = x + other_vec->get_X();
    double new_y = y + other_vec->get_Y();
    Vector3D resultant(new_x,new_y);
    return resultant;
}

Vector3D Vector3D::subtract(Vector3D* other_vec)
{
    double new_x = x - other_vec->get_X();
    double new_y = y - other_vec->get_Y();
    Vector3D new_vec = Vector3D(new_x, new_y);
    return new_vec;
}
