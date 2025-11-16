#include<iostream>
#include<stdlib.h>
#include"Decision.h"
using namespace std;
int Decision::MakeDecision(int weather){
  double dice;
  double p=x*200;
  dice=rand()%200;
  if(dice<p){return 1;}
  if(weather==5)return 0;
  if(weather<3){
    dice=rand()%200;
    if(dice<p/2){
      if(weather<2){
	      dice=rand()%200;
	if(dice<p/2)return 1;
	else return 0;
      }
      else{
	      dice=rand()%200;
	if(dice<p)return 0;
	else return 1;
      }
    }
      else return 1;
  }
  else{      dice=rand()%200;
    if(dice<p)return 1;
    else{
      if(weather<4){
	      dice=rand()%200;
	if(dice<p)return 0;
	else return 1;
      }
      else{
	      dice=rand()%200;
	if(dice<p/2)return 1;
	else return 0;
      }
    }
  }
}
  
