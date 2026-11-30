#ifndef TARGET_MODEL_H
#define TARGET_MODEL_H
#include <string>
#include "../../../Math/Vectors/2D-Vector/Vector2D.h"

class Target
{
    public:
    Target(int x, int y, int z, std::string path);
    ~Target();
    
    //Make a get_Pos() function that returns the (x,y) of the camera
    //Make a followPath() func that turns the camera's pin by a certain degrees

    Vector2D get_Pos( void );
    
    private:
    void draw_Model( void );
    void followPath( void );

    //attributes
    int x;
    int y;
    int z;
};

#endif