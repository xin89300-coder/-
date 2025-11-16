#ifndef WEATHER_H
#define WEATHER_H
class Weather{
  int current;
 public:
  Weather();
  int GetWeather(){
    return current;
  }
  void UpdateWeather();
};
#endif
