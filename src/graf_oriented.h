#ifndef GRAF_ORIENTED_H
#define GRAF_ORIENTED_H

#include <map>
#include <list>
#include <string>
#include <limits>

class grafOriented{

public:
    using VTYPE = std::string ;

    // must be
    grafOriented( void ) ;
    grafOriented( const grafOriented &other ) ;
    virtual ~grafOriented( void ) ;
    const grafOriented & operator = ( const grafOriented &other ) ;
    // other

    void print_points() const;
    void print_roads() const;
    bool existEdge(const VTYPE& a, const VTYPE& b ) const ;
    bool existPoint( const VTYPE& point ) const ;
    bool addEdge( const VTYPE &a, const VTYPE &b, double w = 1, bool overwrite = false ) ;
    bool removeEdge( const VTYPE& a, const VTYPE& b) ;
    
    std::list< VTYPE > neighbors( const VTYPE& point ) const ;
    double getWeight( const VTYPE& a, const VTYPE& b) const ;

private:
    std::map< VTYPE, std::list< VTYPE > > roads;
    std::map< std::pair< VTYPE, VTYPE >, double > weights ;
} ;

#endif // GRAF_ORIENTED_H
