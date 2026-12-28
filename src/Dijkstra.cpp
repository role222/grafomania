#include "Dijkstra.h"

Dijkstra_data::Dijkstra_data( void ) {}
Dijkstra_data::~Dijkstra_data( void ) {}

std::list< Dijkstra_data > Dijkstra( grafUnOriented::VTYPE, grafUnOriented* graf ) {
    std::list< Dijkstra_data > data_list ;
    Dijkstra_data data ;


    data.flag = true;
    data.point = "test" ;
    data.weight = 100 ;
    data_list.push_back( data ) ;


    return data_list ;
}