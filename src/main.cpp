#include <iostream>
#include <string>
#include "graf_c.h"

grafOriented graf ;

int main( int argc, char** argv ){
    graf.addEdge( "A", "B" );
    graf.addEdge( "A", "A" );
    graf.addEdge( "A", "H" );
    graf.removeEdge( "A", "A" ) ;

    std::list< grafOriented::VTYPE > neighbors = graf.neighbors( "B" ) ;
    std::list< grafOriented::VTYPE >::const_iterator itn = neighbors.begin() ;

    while( itn != neighbors.end() ) {
        std::cout << *itn << " " ;
        itn++;
    }
    std::cout << std::endl ;
}
