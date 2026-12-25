#include <iostream>
#include <string>
#include "graf_c.h"

grafOriented graf ;

int main( int argc, char** argv ){
    graf.addEdge( "A", "B");
    graf.removeEdge( "A", "B");
    std::cout << graf.existPoint("A") << std::endl ;
}
