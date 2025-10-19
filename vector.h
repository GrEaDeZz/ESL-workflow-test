#ifndef VECTOR_H
#define VECTOR_H

typedef struct {
    float x;
    float y;
    float z;
} Vector3D;


// Складывает два вектора v1 + v2
Vector3D vec_sum(Vector3D v1, Vector3D v2);

// Вычитает один вектор из другого v1 - v2
Vector3D vec_sub(Vector3D v1, Vector3D v2);

// Вычисляет скалярное произведение v1 * v2
float vec_dot(Vector3D v1, Vector3D v2);

// Вычисляет векторное произведение v1 x v2
Vector3D vec_cross(Vector3D v1, Vector3D v2);


#endif // VECTOR_H