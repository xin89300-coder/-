#include<iostream>
#include<cstdlib>
#include"World.h"
#include"Group.h"
#include"Weather.h"
#include"Student.h"
using namespace std;
World::World(size_t c):
  groups(new Group*[c]),w(new Weather()),count(c){
  for(int i=0;i<c;i++){
    groups[i]=new Group(30*i+1,30);
  }
}
World::~World(){
  for(int i=0;i<count;i++){
    delete groups[i];
  }
  delete []groups;
  delete w;
}
void World::DoSimulation(){
  for(int j=1;j<=30;j++){
    cout<<"Day "<<j<<":"<<endl;
    int k;
    k=rand()%count;
    Group* aftersplit=groups[k]->Split();
    if(rand()%10<4&&aftersplit!=nullptr){
      Group**g=new Group*[count+1];
      for(int i=0;i<k;i++){
	g[i]=groups[i];
      }
       g[k]=aftersplit;
      for(int i=k;i<count;i++){
	g[i+1]=groups[i];
      }
      delete []groups;
      groups=g;
      count=count+1;
    }
    w->UpdateWeather();
    for(int i=1;i<=count;i++){
      cout<<"group "<<i<<":";
      cout<<groups[i-1]->Getcount()<<" students,";
      groups[i-1]->GroupDecision(w->GetWeather());
      groups[i-1]->Report();
    }
  }
}
    
