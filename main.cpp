#include <iostream>
#include <string>
#include <vector>
#include "all.hpp"

using namespace std;

void printHelp( ){
    cout << " S e l f − Driving Car Simulation " << endl ;
    cout << " Usage : " << endl ;
    cout << " −− seed <n> Random seed ( d e f a u l t : c u r r e n t time ) " << endl ;
    cout << " −−dimX <n> World width ( d e f a u l t : 40) " << endl ;
    cout << " −−dimY <n> World h e i g h t ( d e f a u l t : 40) " << endl ;
    cout << " −−numMovingCars <n> Number of moving c a r s ( d e f a u l t : 3) " << endl ;
    cout << " −−numMovingBikes <n> Number of moving b i k e s ( d e f a u l t : 4) " << endl ;
    cout << " −−numParkedCars <n> Number of parked c a r s ( d e f a u l t : 5) " << endl ;
    cout << " −− numStopSigns <n> Number of s t o p s i g n s ( d e f a u l t : 2 ) " << endl ;
    cout << " −− numTrafficLights <n> Number of t r a f f i c l i g h t s ( d e f a u l t : 2 ) " << endl ;
    cout << " −− s i m u l a t i o n T i c k s <n> Maximum s i m u l a t i o n t i c k s ( d e f a u l t : 100) " << endl ;
    cout << " −− minConfidenceThreshold <n> Minimum c o n f i d e n c e c u t o f f ( d e f a u l t : 40) " << endl ;
    cout << " −− gps <x1 > <y1 > [ x2 y2 . . . ] GPS t a r g e t c o o r d i n a t e s ( r e q u i r e d ) " << endl ;
    cout << " −− h e l p Show t h i s h e l p message " << endl << endl ;
    cout << " Example usage : " << endl ;
    cout << " . / o o p p r o j _ 2 0 2 5 −− seed 12 −−dimY 50 −− gps 10 20 32 15 " << endl ;
}

int main(){
 return 0;


}