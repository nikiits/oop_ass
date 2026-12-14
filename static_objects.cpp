#include <iostream>
#include <string>
#include <vector>
using namespace std;


class ParkedCars{
    private:
    string id;
    string glyff;
    int spot;
    int x;
    int y;

    public:
    ParkedCars(string id1= " ", string glyff1 =" ", int spot1= 0, int x1=0, int y1=0)
        :id(id1), glyff(glyff1), spot(spot1), x(x1), y(y1) {
            cout << "[ +PARKED: < " << id << " >] Parked at ( < " << x << " > , < " << y << " >)" << endl;
        }

    ~ParkedCars(){
        cout << "[ -PARKED: < " << id << " >] Being towed..." << endl;
    }


};

class Trafic_light{
    private:
    string id;
    string color;
    int ticksinColor ;
    int totalTicks;
    int x;
    int y;

    public:
    Trafic_light(string id1= " ", string color1= "RED", int ticksinColor1= 0, int totalTicks1= 0, int x1= 0, int y1=0)
        :id(id1), color(color1), ticksinColor(ticksinColor1), totalTicks(totalTicks1), x(x1), y(y1) {
            cout << "[ +LIGHT: < " << id << " >] Initialized at  ( < " << x << " > , < " << y << " >) to " << color << endl;
        }

    ~Trafic_light(){
        cout << "[ +LIGHT: < " << id << " >] Truning off" << endl;
    }

    void countTicks(){
        ticksinColor++;
        totalTicks++;

        if(color== "RED" &&ticksinColor >=4){
            color = "GREEN" ; 
            ticksinColor =0; 
        }
        else if(color =="GREEN" && ticksinColor >= 8){
            color = "YELLOW";
            ticksinColor = 0;
        }
        else if(color == "YELLOW"&& ticksinColor >= 2){ 
            color = "RED"; 
            ticksinColor =0;
        }
    }

    void advanceTicks(int ticks){
        for(int i = 0; i < ticks; i++){
            countTicks();
        }
    }

    string getColor() const{return color; } 
    int getTotalTicks()  const {return totalTicks;}
};

class Stop_sign{
    private:
    string signText;
    string glyff; 
    int ticks;
    int x;
    int y;

    public:
    Stop_sign(string signText1= " ",string glyff1= " ", int x1 =0, int y1= 0)
        :signText(signText1), glyff(glyff1), ticks(1), x(x1), y(y1){

                }  
                
    ~Stop_sign(){
    }


};