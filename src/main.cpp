#include <iostream>
#include <string>
#include "graf_c.h"

grafOriented graf ;

int main( int argc, char** argv ){
    graf.addEdge("A", "B", 100);
    graf.addEdge("A", "C", 1000);
    graf.addEdge("B", "C", 10);
    graf.print_points();
    graf.print_roads();
}
