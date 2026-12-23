// Educational reference logic. Adapt inputs and outputs to your board.
#include <stdint.h>
#include <stdbool.h>

typedef enum { NORMAL, LOW, HIGH, FAULT } Status;
// Caller supplies calibrated limits in the same units as value.
Status monitor(bool valid, int32_t value, int32_t lo, int32_t hi) {
    if (!valid || lo >= hi) return FAULT;
    if (value < lo) return LOW;
    if (value > hi) return HIGH;
    return NORMAL;
}

#ifdef TEST
#include <assert.h>
int main(void) {
    assert(monitor(1,5,4,6)==NORMAL && monitor(0,5,4,6)==FAULT && monitor(1,8,4,6)==HIGH);
    return 0;
}
#endif