#include <iostream>
 using std::cout;
 
 //first base class
 class Vehicle{
 	public:
 		Vehicle(){
 			cout<<"This is a Vehicle"<<"\n";
		 }
 };
 
 //second base class
 class FourWheeler{
 	public:
 		FourWheeler(){
 			cout<<"This is a 4 wheeler Vehicles"<<"\n";
		 }
 };
 //here is sub class derived from two base classes
 
 class Car:public Vehicle,public FourWheeler{
 	
 };
 //main function
 
 int main(){
 	//creating an object of sub class will invoke the
	 // constructor of base classes
	 Car obj;
	 return 0;
 }
 
 
 
 
 
 
 
 
 
 
 
