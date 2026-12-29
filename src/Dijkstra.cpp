#include <list>
#include "Dijkstra.h"

Dijkstra_data::Dijkstra_data( void ) {}
Dijkstra_data::~Dijkstra_data( void ) {}

Dijkstra_data::Dijkstra_data( const Dijkstra_data &other ) {
    point = other.point ;
    flag = other.flag ;
    path = other.path ;
    weight = other.weight ;
}

const Dijkstra_data & Dijkstra_data::operator = ( const Dijkstra_data &other ) {
    if( this != &other ) {
        point = other.point ;
        flag = other.flag ;
        path = other.path ;
        weight = other.weight ;
    }
    return *this ;
}
