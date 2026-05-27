#include "vector2d.hpp"
#include <cmath>

vector2d::vector2d(float x1, float y1, float x2, float y2): x1(x1), y1(y1), x2(x2), y2(y2){}

float vector2d::dot(vector2d vec1, vector2d vec2){
    return vec1.getVectorX() * vec2.getVectorX() + vec1.getVectorY() * vec2.getVectorY();
}

float vector2d::getVectorX(){
    return x2 - x1;
}

float vector2d::getVectorY(){
    return y2 - y1;
}

vector2d vector2d::sum(vector2d vec1, vector2d vec2){
    vector2d newVector = vector2d(0, 0, vec2.getVectorX() + vec2.getVectorX(), vec2.getVectorY() + vec2.getVectorY());
    return newVector;
}

// void mult(vector2d vec, float multiplier){
//    vec.setX2(multiplier * vec he);
//    vec.setY2 *= multiplier;
// }

float vector2d::getAngle(vector2d vec1, vector2d vec2){
    return acos((dot(vec1, vec2)) / (vec1.getLength() * vec2.getLength()));
}

float vector2d::getLength(){
    return sqrt(std::pow(getVectorX(), 2) + std::pow(getVectorY(), 2));
}

float vector2d::getX1(){
    return x1;
}
float vector2d::getY1(){
    return x2;
}
float vector2d::getX2(){
    return y1;
}
float vector2d::getY2(){
    return y2;
}