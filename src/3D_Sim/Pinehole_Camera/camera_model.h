#ifndef CAMERA_MODEL_H
#define CAMERA_MODEL_H
class Camera
{
    public:
    Camera();
    ~Camera();
    
    //Make a get_Pos() function that returns the (x,y,z) of the camera
    //Make a turn() func that turns the camera's pin by a certain degrees

    
    private:
    int x;
    int y;
    int z;
};

#endif