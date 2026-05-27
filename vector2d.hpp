#ifndef VECTOR2D_HPP
#define VECTOR2D_HPP

class vector2d{
    private:

    float x1;
    float y1;

    float x2;
    float y2;

    public:

    vector2d(float x1 = 0.0f, float y1 = 0.0f, float x2 = 1.0f, float y2 = -1.0f);
    
    float getAngle(vector2d vec1, vector2d vec2);

    float getLength();

    float getVectorX();
    float getVectorY();

    float getX1();
    float getY1();
    float getX2();
    float getY2();

    static float dot(vector2d vec1, vector2d vec2);

    vector2d sum(vector2d vec1, vector2d vec2);

    // static vector2d mult(vector2d vec, float multiplier);
};

#endif 