#ifndef GRAF_H
#define GRAF_H

#include <map>
#include <list>

class grafOriented{

public:
    using VTYPE = int ;

    // must be
    grafOriented( void ) ;
    grafOriented( const grafOriented &other ) ;
    virtual ~grafOriented( void ) ;
    const grafOriented & operator = ( const grafOriented &other ) ;
    // other

    void print() const;
    bool existEdge(const VTYPE& a, const VTYPE& b ) const ;
    bool addEdge( const VTYPE &a, const VTYPE &b, double w = 1, bool overwrite = false ) ;
    bool removeEdge( const VTYPE &a, const VTYPE &b) ;
    

private:
    std::map< VTYPE, std::list< VTYPE > > roads;
    std::map< std::pair< VTYPE, VTYPE >, double > weights ;
} ;

#endif // CLASES_H
