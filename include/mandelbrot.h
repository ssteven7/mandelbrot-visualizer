#ifndef MANDELBROT_H
#define MANDELBROT_H


typedef struct {
    double re;
    double im;
} complex ;

complex addition(complex z1, complex z2);

complex square(complex z);

complex mandelbrot_iteration(complex z, complex c);

bool divergence(complex z);

int nb_iterations(complex z, complex c, int max_iterations);


#endif