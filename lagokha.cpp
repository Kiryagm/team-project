#include "lagokha.h"

const double PI = 3.14159265358979;

double sphereVolume(double r) {
    return 4.0 / 3.0 * PI * r * r * r;
}

double sphereSurface(double r) {
    return 4 * PI * r * r;
}
