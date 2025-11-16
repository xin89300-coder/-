#include<iostream>
#include"Group.h"
#include"Student.h"
using namespace std;
Group::Group(int startingID,size_t c):
  students(new Student*[c]),Decisions(new int[c]),count(c){
  for(int i=0;i<c;i++){
    students[i]=new Student(startingID+i);
      }
}
Group::~Group(){
  for(int i=0;i<count;i++){
    delete students[i];
  }
  delete []students;
  delete []Decisions;
}
int* Group::GroupDecision(int weather){
  for(int i=0;i<count;i++){
    Decisions[i]=students[i]->MakeDecision(weather);
      }
  return Decisions;
}//调用顺序;
void Group::Report(){
  int m=0;
  for(int j=0;j<count;j++){
    if( Decisions[j]==0){//不能与类名冲突；
      ++m;
    }
  }
  cout<<m<<"play"<<","<<count-m<<"not play"<<endl;
  cout<<"ID to play :";
  for(int n=0;n<count;n++){
    if(Decisions[n]==0){
    cout<<students[n]->GetID()<<" ";
    }
  }
  cout<<"\n";
}
Group* Group::Split(){
  if(count>=10){
    int newgroupcount=count-count/2;
    int remaincount=count/2;
    Student**temp=new Student*[remaincount];
    for(int i=0;i<remaincount;i++){
      temp[i]=new Student(*(students[newgroupcount+i]));
    }
    Group* newgroup=new Group(students[0]->GetID(),newgroupcount);
    for(int i=0;i<newgroupcount;i++){
      newgroup->students[i]=new Student(*(students[i]));
    }
    for(int i=0;i<count;i++){
      delete students[i];
    }
    delete []students;
    students=temp;
    count=remaincount;
    return newgroup;
  }
  else {return nullptr;}
}
Group::Group(Group&a):
    count(a.count){
  students=new Student*[count];
  for(int i=0;i<count;i++){
    students[i]=new Student(*(a.students[i]));
  }
  Decisions=new int[count];
  for(int i=0;i<count;i++){
    Decisions[i]=a.Decisions[i];
  }
}

