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
    Sensor(std:: string type1 =" ",int distance1=0 , int object_id1=0, float confidence1=0.0,
        float speed1=0.0, std::string direction1=" ", std::string signText1=" ", std::string trafficLight1=" ")
        :type(type1), distance(distance1), object_id(object_id1), confidence(confidence1),
        speed(speed1), direction(direction1), signText(signText1), trafficLight(trafficLight1) {
    std:: cout<< "[ +SENSOR: < " << object_id << " >]  "  << " Sensor ready - "; 
        }

    ~Sensor(){
        std:: cout << "[ -SENSOR: < " << object_id << " >]  " <<"Sensor destroyed − No further data from me !";

    }

};


class Lidar_Sensor : public Sensor{
    private:
    int range;
    int visual; // 360

    public:
    Lidar_Sensor(std::string type, int distance = 0 , int object_id = 0, float confidence = 0.0, float speed = 0.0, std::string direction = "360",
        std::string signText = "N/A", std::string trafficLight = "N/A", int range1 = 0, int visual1 = 0)
        :Sensor("Lidar", distance, object_id, confidence, speed, direction, signText, trafficLight),
        range(range1), visual(visual1) {
            cout << "[ +LIDAR: < " << object_id << " >]  " << "Lidar Sensor ready - Sensing with pew pews";
        }

    
    string getType() const {  return type; }
    int getDistance() const { return distance; }
    int getObjectId() const { return object_id; }
    float getConfidence() const { return confidence; }       
     
    
};