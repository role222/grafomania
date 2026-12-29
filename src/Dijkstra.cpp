#include <map>
#include <list>
#include <cmath>
#include "Dijkstra.h"

Dijkstra_data::Dijkstra_data( void ) {}
Dijkstra_data::~Dijkstra_data( void ) {}

Dijkstra_data::Dijkstra_data( const Dijkstra_data &other ) {
    flag = other.flag ;
    path = other.path ;
    weight = other.weight ;
}

const Dijkstra_data & Dijkstra_data::operator = ( const Dijkstra_data &other ) {
    if( this != &other ) {
        flag = other.flag ;
        path = other.path ;
        weight = other.weight ;
    }
    return *this ;
}

std::map< grafUnOriented::VTYPE, Dijkstra_data > Dijkstra( grafUnOriented::VTYPE point, grafUnOriented* graf ) {
    std::map< Dijkstra_data::VTYPE, Dijkstra_data > data_list ;
    Dijkstra_data data ;
    std::list< Dijkstra_data::VTYPE > neighbors_list = ( *graf ).neighbors( point );
    std::list< Dijkstra_data::VTYPE >::const_iterator itn = neighbors_list.begin() ;
    
    while( itn != neighbors_list.end() ) {
        double weight = ( *graf ).getWeight( point, *itn ) ;
        data.flag = ( std::fmod( weight, 2 ) == 1 ) ;
        data.weight = weight ;
        data_list[ *itn ] = data ;
        itn++;
    }

    return data_list ;
}
