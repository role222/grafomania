#ifndef DIJKSTRA_H
#define DIJKSTRA_H

#include <limits>
#include <list>

#include "graf_unoriented.h"

class Dijkstra_data {
    public:
    using DTYPE = grafUnOriented::VTYPE ;

    Dijkstra_data( void ) ;
    // Dijkstra_data( const Dijkstra_data &other ) ;
    ~Dijkstra_data( void ) ;
    // const Dijkstra_data & operator = ( const Dijkstra_data &other ) ;

    DTYPE point ;
    bool flag = 0 ;
    std::list < DTYPE > path ;
    double weight = std::numeric_limits< double >::infinity() ;
} ;

std::list< Dijkstra_data > Dijkstra( grafUnOriented::VTYPE, grafUnOriented* graf ) ;

#endif // DIJKSTRA_H