#include "pradchenko.h"
#include <iostream>
using namespace std;

double finalSpeed(double v0, double a, double t) {
    return v0 + a * t;
}

double displacement(double v0, double a, double t) {
    return v0 * t + (a * t * t) / 2.0;
}
