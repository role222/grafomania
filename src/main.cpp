#include <iostream>
#include <string>

#include "graf_unoriented.h"

grafUnOriented graf ;

int main( int argc, char** argv ){
    graf.addEdge( "A", "B" );
    graf.addEdge( "A", "L" );
    graf.addEdge( "A", "H" );
    graf.removeEdge( "A", "A" ) ;

    std::list< grafOriented::VTYPE > neighbors = graf.neighbors( "A" ) ;
    std::list< grafOriented::VTYPE >::const_iterator itn = neighbors.begin() ;

    while( itn != neighbors.end() ) {
        std::cout << *itn << " " ;
        itn++;
    }
    std::cout << std::endl ;
}
