#ifndef DIJKSTRA_H
#define DIJKSTRA_H

#include <limits>
#include <list>
#include <map>
#include "graf_unoriented.h"

class Dijkstra_data {
    public:
    using VTYPE = grafUnOriented::VTYPE ;

    Dijkstra_data( void ) ;
    Dijkstra_data( const Dijkstra_data &other ) ;
    ~Dijkstra_data( void ) ;
    const Dijkstra_data & operator = ( const Dijkstra_data &other ) ;

    bool flag = 0 ;
    std::list< VTYPE > path ;
    double weight = std::numeric_limits< double >::infinity() ;
} ;

std::map< grafUnOriented::VTYPE, Dijkstra_data > Dijkstra( grafUnOriented::VTYPE point, grafUnOriented* graf ) ;

#endif // DIJKSTRA_H