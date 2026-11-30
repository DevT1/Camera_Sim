#ifndef VECTOR3D_H
#define VECTOR3D_H 
#include <memory>
class Vector3D
{
    public:
    Vector3D(double x, double y);
    ~Vector3D();

    //Scalar Funcs
    double get_X( void );
    double get_Y( void );
    double get_Mag( void );
    double get_dot_product(Vector3D& other_vec);
    void multiply(int num);
    void divide(int num);

    //Vector Funcs
    Vector3D normalize( void );
    Vector3D add(Vector3D* other_vec);
    Vector3D subtract(Vector3D* other_vec);

    private:
    double x;
    double y;
};
#endif