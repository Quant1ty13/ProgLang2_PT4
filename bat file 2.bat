@echo on

g++ -m64 -Wall -O2 -std=c++17 -c features.cpp
g++ -m64 -Wall -O2 -std=c++17 -c pt4.cpp
g++ -m64 -Wall -O2 -std=c++17 features.o pt4.o -o pt4

pause
exit