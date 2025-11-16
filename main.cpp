#include<iostream>
#include<cstdlib>
#include<time.h>
#include"World.h"
using namespace std;
int main(){
  srand(time(0));
  World w(20);
  w.DoSimulation();
}
