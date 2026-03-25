#include <stdio.h>
#include <math.h>

float cauchy(float x){
    float pi = M_PI;
    return 1/(pi*(1+(x*x)));
}

float gumbel(float x, float u, float b){
    float z = (x - u)/b;
    return exp(-z-(exp(-z)))/b;
}

float laplace(float x, float u, float b){
    float rise = (-1)*fabs(x-u)/b;
    return exp(rise)/(2*b);
}
