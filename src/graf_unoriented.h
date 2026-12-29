#ifndef GRAF_UN_ORIENTED_H
#define GRAF_UN_ORIENTED_H

#include "graf_oriented.h"

class grafUnOriented : public grafOriented {
public:
    using VTYPE = grafOriented::VTYPE ;

    grafUnOriented();
    grafUnOriented( const grafUnOriented& other ) ;
    const grafUnOriented & operator = ( const grafUnOriented &other ) ;
    virtual ~grafUnOriented() ;

    virtual bool addEdge( const VTYPE &a, const VTYPE &b, double w = 1, bool overwrite = false ) ;
    virtual bool removeEdge( const VTYPE& a, const VTYPE& b) ;

} ;

#endif // GRAF_UN_ORIENTED_H