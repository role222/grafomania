#include <iostream>
#include <string>

#include <list>
#include "graf_unoriented.h"
#include "Dijkstra.h"

int main( int argc, char** argv ){
    grafUnOriented graf ;
    graf.addEdge( "A", "B", 15 ) ;
    graf.addEdge( "A", "C", 10 ) ;
    graf.addEdge( "A", "A", -3 ) ;
    Dijkstra_data data ;
    std::map< Dijkstra_data::VTYPE, Dijkstra_data > data_list ;
    data_list = Dijkstra( "A", &graf ) ;

    std::map< Dijkstra_data::VTYPE, Dijkstra_data >::const_iterator itd = data_list.begin() ;
    while( itd != data_list.end() ) {
        data = ( *itd ).second;
        std::cout << ( *itd ).first << "  " << data.flag << "  " << data.weight << std::endl ;
        itd++ ;
    }
}
