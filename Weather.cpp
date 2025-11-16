#include<iostream>
#include<cstdlib>
#include"Weather.h"
using namespace std;
Weather::Weather():
  current(rand()%5+1){}
void Weather:: UpdateWeather(){
  int bus;
  bus=rand()%10+1;
  if(current==1){
    if(bus==1){
      current=1;
    }
    else if(bus>1&&bus<5){
      current=2;
    }
    else if(bus>4&&bus<9){
      current=5;
    }
    else{
      current=3;
    }
  }
  else if(current==2){
    if(bus<3){
      current=2;
    }
    else if(bus>2&&bus<6){
      current=1;
    }
    else if(bus>5&&bus<9){
      current=5;
    }
    else if(bus==9){
      current=3;
    }
    else{
      current=4;
    }
  }
  else if(current==3){
    if(bus==1){
      current=3;
    }
    else if(bus>1&&bus<5){
      current=5;
    }
    else if(bus>4&&bus<7){
      current=1;
    }
    else if(bus==7){
      current=2;
    }
    else{
      current=4;
    }
  }
  else if(current==4){
    if(bus<3){
      current=4;
    }
    else if(bus>2&&bus<5){
      current=5;
    }
    else if(bus>4&&bus<8){
      current=1;
    }
    else if(bus==8){
      current=2;
    }
    else{
      current=3;
    }
  }
  else{
    if(bus<3){
      current=5;
    }
    else if(bus>2&&bus<5){
      current=1;
    }
    else if(bus>4&&bus<7){
      current=2;
    }
    else if(bus>6&&bus<9){
      current=3;
    }
    else{
      current=4;
    }
  }
}  
