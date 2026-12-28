#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Define the complex structure and its operations

typedef struct {
    double re;
    double im;
} complex ;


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


// Fonctions de visualisations graphiques

double pixel_to_reel(double x, double width){
    
    return (3.5 * x) / (width - 1) -2.5;

}

double pixel_to_imaginaire(double y, double height){

    return (-2.4 * y) / (height - 1) + 1.2;

}


// Definitions of constants

const complex z0 = {
    .re = 0,
    .im = 0,
};

const int max_iterations = 100;

const int WIDTH = 800;
const int HEIGHT = 600;

// Main

int main(){

    // Open the PPM file

    FILE* f = fopen("mandelbrot.ppm", "w");
    fprintf(f,"P3\n%d %d\n255\n", WIDTH, HEIGHT);


    // Draw each pixel in the file

    for(int i = 0; i < HEIGHT; i += 1){

        for(int j = 0; j < WIDTH; j += 1){

            complex z = {
                .re = pixel_to_reel(j, WIDTH),
                .im = pixel_to_imaginaire(i, HEIGHT),
            };

            int iteration_z = nb_iterations(z0, z, max_iterations);

            if(iteration_z == max_iterations){

                fprintf(f, "0 0 0\n");

            }

            else{
                fprintf(f, "255 255 255\n");
            }
        }
    }

    // Close the file
    fclose(f);

    // Commentaire
}