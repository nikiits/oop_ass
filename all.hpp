#ifndef ALL_HPP
#define ALL_HPP

#include <iostream>
#include <string>
#include <vector>

class Sensor{
    protected:
    std::string type;
    int distance;
    int object_id;
    float confidence;
    float speed;
    std::string direction;
    std::string signText;
    std::string trafficLight;

    public:
    Sensor(std:: string type1 =" ",int distance1=0 , int object_id1=0, float confidence1=0.0,
        float speed1=0.0, std::string direction1=" ", std::string signText1=" ", std::string trafficLight1=" ")
        :type(type1), distance(distance1), object_id(object_id1), confidence(confidence1),
        speed(speed1), direction(direction1), signText(signText1), trafficLight(trafficLight1) {
   
    std:: cout<< type << " Sensor ready - "; 
        }

    ~Sensor(){
        std:: cout <<"Sensor destroyed - No further data from me !";

    }

};



#endif // ALL_HPP