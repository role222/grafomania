#include <iostream>
#include "graf_c.h"

grafOriented graf;

int main(int argc, char *argv[]){
    // std::ifstream file("graf_points_and_roads");
    // if(!file.is_open()) return 1;

    // std::string str;
    // std::getline(file, str);

    graf.addEdge(0, 10, 100);
    graf.addEdge(0, 11, 104);
    graf.addEdge(10, 11, 4);
    graf.addEdge(11, 11, 104);
    graf.removeEdge(0, 10);

    graf.print();
}
