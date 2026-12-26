#include "graf_unoriented.h"

grafUnOriented::grafUnOriented() : grafOriented() {}
grafUnOriented::~grafUnOriented() {}

bool grafUnOriented::addEdge( const VTYPE &a, const VTYPE &b, double w, bool overwrite ) {
    bool ae1 = grafOriented::addEdge( a, b, w, overwrite ) ;
    bool ae2 = grafOriented::addEdge( b, a, w, overwrite ) ;
    return ae1 || ae2 ;
}

bool grafUnOriented::removeEdge( const VTYPE& a, const VTYPE& b ) {
    bool de1 = grafOriented::removeEdge(a, b) ;
    bool de2 = grafOriented::removeEdge(b, a) ;
    return de1 || de2 ;
}