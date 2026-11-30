#ifndef TARGET_MODEL_H
#define TARGET_MODEL_H
#include <string>
class Target
{
    public:
    Target(int x, int y, int z, std::string path);
    ~Target();
    
    //Make a get_Pos() function that returns the (x,y,z) of the camera
    //Make a followPath() func that turns the camera's pin by a certain degrees

    //Vector3D get_Pos( void );
    
    
    private:
    void followPath( void );

    int x;
    int y;
    int z;
};

#endif