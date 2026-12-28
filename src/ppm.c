#include <stdio.h>

#include "ppm.h"
#include "mandelbrot.h"
#include "image.h"

// Definitions of constants

const complex z0 = {
    .re = 0,
    .im = 0,
};

const int max_iterations = 100;

const int WIDTH = 800;
const int HEIGHT = 600;


// Generate PPM image

void ppm_generate(const char* filename){

    FILE* f = fopen(filename, "w");
    fprintf(f, "P3\n%d %d\n255\n", WIDTH, HEIGHT); 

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
    
}