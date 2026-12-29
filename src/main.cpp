#include <iostream>
#include <string>

#include "graf_unoriented.h"

grafUnOriented graf ;

int main( int argc, char** argv ){
    std::cout << graf.addEdge( "A", "B", 100 ) ;
    std::cout << graf.addEdge( "A", "L" ) ;
    std::cout << graf.addEdge( "A", "H" ) ;
    std::cout << graf.addEdge( "A", "A" ) ;
    std::cout << graf.addEdge( "A", "A" ) ;
    std::cout << graf.removeEdge( "A", "A" ) << std::endl ;

    std::list< grafOriented::VTYPE > neighbors = graf.neighbors( "A" ) ;
    std::list< grafOriented::VTYPE >::const_iterator itn = neighbors.begin() ;

    while( itn != neighbors.end() ) {
        std::cout << *itn << "  " << graf.getWeight( "A", *itn ) << std::endl ;
        itn++;
    }
}
