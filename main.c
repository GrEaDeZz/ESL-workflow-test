#include <stdio.h>
#include "vector.h"

int main() {

    Vector3D a = {1.0f, 2.0f, 3.0f};
    Vector3D b = {9.0f, 8.0f, 7.0f};

    printf("Vector a = (%f, %f, %f)\n", a.x, a.y, a.z);
    printf("Vector b = (%f, %f, %f)\n", b.x, b.y, b.z);
    printf("------------------------------------\n");

    
    Vector3D sum_res = vec_sum(a, b);
    printf("Sum (a + b)     = (%f, %f, %f)\n", sum_res.x, sum_res.y, sum_res.z);

    Vector3D sub_res = vec_sub(a, b);
    printf("Sub (a - b)     = (%f, %f, %f)\n", sub_res.x, sub_res.y, sub_res.z);

    float dot_res = vec_dot(a, b);
    printf("Dot (a * b)     = %f\n", dot_res);

    Vector3D cross_res = vec_cross(a, b);
    printf("Cross (a x b)   = (%f, %f, %f)\n", cross_res.x, cross_res.y, cross_res.z);
    
    return 0;
}