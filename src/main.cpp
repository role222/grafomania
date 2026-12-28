#include <iostream>
#include <string>

#include <list>
#include "graf_unoriented.h"
#include "Dijkstra.h"

int main( int argc, char** argv ){
    grafUnOriented graf ;
    graf.addEdge( "A", "B" ) ;
    Dijkstra_data data ;
    std::list< Dijkstra_data > data_list ;
    data_list = Dijkstra( "A", &graf ) ;

    std::list< Dijkstra_data >::const_iterator itd = data_list.begin() ;
    while( itd != data_list.end() ) {
        data = *itd ;
        std::cout << data.point << "  " << data.flag << "  " << data.weight ;
        itd++ ;
    }
    std::cout << std::endl ;
}
