#ifndef WORLD_H
#define WORLD_H
class Group;
class Weather;
class World{
  Group**groups;
  size_t count;
  Weather*w;
 public:
  World(size_t c);
  ~World();
  void DoSimulation();
};
#endif
