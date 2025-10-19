#include "vector.h"

Vector3D vec_sum(Vector3D v1, Vector3D v2) {
    Vector3D result = {
        v1.x + v2.x,
        v1.y + v2.y,
        v1.z + v2.z
    };
    return result;
}

Vector3D vec_sub(Vector3D v1, Vector3D v2) {
    Vector3D result = {
        v1.x - v2.x,
        v1.y - v2.y,
        v1.z - v2.z
    };
    return result;
}

float vec_dot(Vector3D v1, Vector3D v2) {
    return (v1.x * v2.x) + (v1.y * v2.y) + (v1.z * v2.z);
}

Vector3D vec_cross(Vector3D v1, Vector3D v2) {
    Vector3D result = {
        (v1.y * v2.z) - (v1.z * v2.y),
        (v1.z * v2.x) - (v1.x * v2.z),
        (v1.x * v2.y) - (v1.y * v2.x)
    };
    return result;
}