#ifndef BISECCION_H
#define BISECCION_H

double f(double x, int opcion);
int biseccion(double a, double b, double tol, int max_iter, 
              int opcion, double *raiz, double *error_final);

#endif
