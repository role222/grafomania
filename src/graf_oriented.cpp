#include <fstream>
#include <iostream>
#include <map>
#include <list>
#include <limits>

#include "graf_oriented.h"

grafOriented::grafOriented( void ) {}
grafOriented::~grafOriented( void ) {}

grafOriented::grafOriented( const grafOriented &other ) {
    roads = other.roads ;
    weights = other.weights ;
}

const grafOriented & grafOriented::operator= ( const grafOriented &other ) {
    if( this != &other ) {
        roads = other.roads ;
        weights = other.weights ;
    }
    return *this;
}

void grafOriented::print_points() const {
    std::map< VTYPE, std::list< VTYPE > >::const_iterator itr = roads.begin() ;
    while (itr != roads.end()){
        std::cout << ( *itr ).first << " : " ;
        std::list< VTYPE >::const_iterator itl = ( *itr ).second.begin() ;
        while ( itl != ( *itr ).second.end() ) {
            std::cout << *itl << " " ;
            itl++ ;
        }
        std::cout << std::endl ;
        itr++ ;
    }
}

void grafOriented::print_roads() const {
    std::map< VTYPE, std::list< VTYPE > >::const_iterator itr = roads.begin() ;
    while (itr != roads.end()){
        std::list< VTYPE >::const_iterator itl = ( *itr ).second.begin() ;
        while ( itl != ( *itr ).second.end() ) {
            std::cout << ( *itr ).first << " " << *itl << " : " << weights.at( std::make_pair( ( *itr ).first, *itl ) )  << std::endl ;
            itl++ ;
        }
        itr++ ;
    }
}

bool grafOriented::existEdge( const VTYPE& a, const VTYPE& b ) const {
    std::map< VTYPE, std::list< VTYPE > >::const_iterator itr = roads.find( a ) ;
    if ( itr == roads.end() ) return false ;
    for ( std::list<VTYPE>::const_iterator itl = ( *itr ).second.begin() ; itl != ( *itr ).second.end() ; itl++ ) {
        if ( *itl == b ) return true ;
    }
    return false ;
}

bool grafOriented::existPoint( const VTYPE& point ) const {
    std::map< VTYPE, std::list< VTYPE > >::const_iterator itr = roads.find( point ) ;
    if ( itr == roads.end() ) return false ;
    return  true ;
}

bool grafOriented::addEdge( const VTYPE& a, const VTYPE& b, double w, bool overwrite ) {
    std::list< VTYPE >& lst = roads[ a ] ;
    if( grafOriented::existEdge( a, b ) ) { if( overwrite ) weights[ std::make_pair( a, b ) ] = w ; return false ; } ;
    lst.push_back( b ) ;
    weights[ std::make_pair( a, b ) ] = w ;
    return true ;
}

bool grafOriented::removeEdge( const VTYPE& a, const VTYPE& b ) {
    weights.erase( std::make_pair( a, b ) ) ;

    if ( !grafOriented::existEdge( a, b ) ) return false ;

    std::map< VTYPE, std::list< VTYPE > >::iterator itr = roads.find(a) ;
    std::list< VTYPE >& lst = ( *itr ).second;
    for ( std::list< VTYPE >::iterator itl = lst.begin() ; itl != lst.end() ; itl++ ) {
        if ( *itl == b ) {
            lst.erase( itl ) ;
            return true;
        }
    }
    return false ;
}

std::list< grafOriented::VTYPE > grafOriented::neighbors( const VTYPE& point ) const {

    std::list< VTYPE > points ;

    if( !grafOriented::existPoint( point ) ) return points ;
    
    std::list< VTYPE >::const_iterator itl = roads.at( point ).begin() ;
    while ( itl != roads.at( point ).end() ) {
        points.push_back( *itl ) ;
        itl++ ;
    }

    return points ;
}

double grafOriented::getWeight( const VTYPE& a, const VTYPE& b) const {
    std::map< std::pair< VTYPE, VTYPE >, double >::const_iterator itw = weights.find( std::make_pair( a, b ) ) ;
    if ( itw == weights.end() ) return std::numeric_limits< double >::infinity() ;
    return ( *itw ).second ;
}