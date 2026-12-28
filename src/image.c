#include "image.h"

// Graphic functions

double pixel_to_reel(double x, double width){
    
    return (3.5 * x) / (width - 1) -2.5;

}

double pixel_to_imaginaire(double y, double height){

    return (-2.4 * y) / (height - 1) + 1.2;

}