#include <fstream>
#include <iostream>
#include <map>
#include <list>

#include "graf_c.h"

grafOriented::grafOriented(void) {}
grafOriented::~grafOriented(void) {}

void grafOriented::print() const {
    std::map< VTYPE, std::list< VTYPE > >::const_iterator itr = roads.begin() ;
    while (itr != roads.end()){
        std::cout << (*itr).first << " : " ;
        std::list<VTYPE>::const_iterator itl = (*itr).second.begin() ;
        while (itl != (*itr).second.end()) {
            std::cout << *itl << " " ;
            itl++ ;
        }
        std::cout << std::endl ;
        itr++ ;
    }
}

bool grafOriented::existEdge( const VTYPE& a, const VTYPE& b, bool overwrite) const {
    std::map< VTYPE, std::list< VTYPE > >::const_iterator itr = roads.find(a) ;
    if ( itr == roads.end() ) {
        std::map< std::pair< VTYPE, VTYPE >, double >::const_iterator itw = weights.find(std::make_pair(a, b)) ;
        if( itw != weights.end() && overwrite ) weights.erase(std::make_pair(a, b));
        return 0 ;
    }
}

bool grafOriented::addEdge( const VTYPE& a, const VTYPE& b, double w, bool overwrite) {

}