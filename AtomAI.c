#include <stdio.h>

float weights[2] = {0.5f, 0.5f};
float bias = -0.7f;
//wizards
int predict(float x1, float x2) {
    float sum = (x1 * weights[0]) + (x2 * weights[1]) + bias;
    return sum > 0;
}
//fortune tellers
int main() {
    printf("%d\n", predict(0,0));
    printf("%d\n", predict(0,1));
    printf("%d\n", predict(1,0));
    printf("%d\n", predict(1,1));
    return 0;
}