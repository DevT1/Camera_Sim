#ifndef VECTOR2D_H
#define VECTOR2D_H 
#include <memory>
class Vector2D
{
    public:
    Vector2D(double x, double y);
    ~Vector2D();

    //Scalar Funcs
    double get_X( void );
    double get_Y( void );
    double get_Mag( void );
    double get_dot_product(Vector2D& other_vec);
    void multiply_by(int num);
    void divide_by(int num);

    //Vector Funcs
    Vector2D normalize( void );
    Vector2D add(Vector2D* other_vec);
    Vector2D subtract(Vector2D* other_vec);
    bool     isEqualTo(Vector2D* other_vec);
    Vector2D get_cross_product(Vector2D* other_vec);

    private:
    double x;
    double y;
};
#endif