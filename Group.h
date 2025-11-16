#ifndef GROUP_H
#define GROUP_H
class Student;
class Group{
  Student**students;
  size_t count;
  int*Decisions;
 public:
  Group(int startingID,size_t c);
  ~Group();
  Student** Getstudent(){
    return students;
  }
  int Getcount(){
    return count;
  }
  int* GroupDecision(int weather);
  void Report();
  Group*Split();
  Group(Group&a);
};
#endif
