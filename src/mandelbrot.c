#include "mandelbrot.h"

// Defines operations on complex numbers

complex addition(complex z1, complex z2){

    complex res;
    res.re = z1.re + z2.re;
    res.im = z1.im + z2.im;

    return res;

}


complex square(complex z){

    complex res;
    res.re = (z.re) * (z.re) - (z.im) * (z.im);
    res.im = 2 * (z.re) * (z.im);

    return res;

}


// One iteration

complex mandelbrot_iteration(complex z, complex c){

    complex res = addition(square(z), c);
    return res;

}


// Test if the sequence diverges (if the z module is greater than 2)

bool divergence(complex z){
    
    double square_module = z.re * z.re + z.im * z.im;

    if(square_module > 4){
        return true;
    }

    else{
        return false;
    }
}


// Count the number of iterations before the sequence diverges

int nb_iterations(complex z, complex c, int max_iterations){

    int iterations = 0;

    while(divergence(z) == false && iterations < max_iterations){
        iterations += 1;
        z = mandelbrot_iteration(z, c);
    }

    return iterations;

}