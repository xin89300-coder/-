main:main.cpp World.o Weather.o Group.o Student.o Decision.o
	g++ -o main main.cpp World.o Weather.o Group.o Student.o Decision.o
World.o:World.h World.cpp
	g++ -c -o World.o World.cpp
Weather.o:Weather.h Weather.cpp
	g++ -c -o Weather.o Weather.cpp
Group.o:Group.h Group.cpp
	g++ -c -o Group.o Group.cpp
Student.o:Student.h Student.cpp
	g++ -c -o Student.o Student.cpp
Decision.o:Decision.h Decision.cpp
	g++ -c -o Decision.o Decision.cpp
clean:
	rm -f *.o main


