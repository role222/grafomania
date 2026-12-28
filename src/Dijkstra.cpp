#include <map>
#include <list>
#include "Dijkstra.h"

Dijkstra_data::Dijkstra_data( void ) {}
Dijkstra_data::~Dijkstra_data( void ) {}

std::map< grafUnOriented::VTYPE, Dijkstra_data > Dijkstra( grafUnOriented::VTYPE point, grafUnOriented* graf ) {
    std::list< Dijkstra_data > data_list ;
    Dijkstra_data data ;
    std::list< grafUnOriented::VTYPE > neighbors_list = ( *graf ).neighbors( point );
    std::list< grafUnOriented::VTYPE >::const_iterator itn = neighbors_list.begin() ;
    
    while( itn != neighbors_list.end() ) {
        data.point = *itn ;


        itn++;
    }
    
    data.flag = true;
    data.weight = 100 ;
    data_list.push_back( data ) ;


    return data_list ;
}