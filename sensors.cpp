#include <iostream>
#include <string>
#include <vector>
using namespace std;


class Sensor{
    protected:
    string type;
    int distance;
    int object_id;
    float confidence;
    float speed;
    string direction;
    string signText;
    string trafficLight;

    public:
    Sensor(std:: string type1 =" ",int distance1=0 , int object_id1=0; float confidence1=0.0,
        float speed1=0.0, string direction1=" ", string signText1=" ", string trafficLight1=" "){
    type = type1;
    distance = distance1;
    object_id = object_id1;
    confidence = confidence1;
    speed = speed1;
    direction = direction1;
    signText = signText1 ;
    trafficLight= trafficLight1;
    std:: cout<< type << " Sensor ready - "; 
        }

    ~Sensor(){
        std:: cout <<"Sensor destroyed − No further data from me !";

    }

};


class Linar_Sensor : public Sensor{

};