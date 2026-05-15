#include "biseccion.h"
#include <math.h>

double f(double x, int opcion) {
    switch(opcion) {
        case 1: return x*x - 4;
        case 2: return x*x*x - x - 2;
        case 3: return cos(x) - x;
        default: return 0;
    }
}

int biseccion(double a, double b, double tol, int max_iter, 
              int opcion, double *raiz, double *error_final) {
    double xr, xr_ant = 0;
    double error = 1.0;
    int i = 0;
    
    if (f(a, opcion) * f(b, opcion) >= 0) {
        return 0;
    }
    
    while (i < max_iter && error > tol) {
        xr = (a + b) / 2.0;
        
        if (i > 0) {
            error = fabs((xr - xr_ant) / xr);
        }
        
        if (f(a, opcion) * f(xr, opcion) < 0) {
            b = xr;
        } else {
            a = xr;
        }
        
        xr_ant = xr;
        i++;
    }
    
    *raiz = xr;
    *error_final = error;
    return 1;
}
