#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440f7fe0.h"

int8_t sub_1440f7fe0(uint64_t a1)
{
    uint8_t v1;

    if ((int8_t)a1 < 0) {
        v1 = 0;
    } else if ((uint8_t)a1 > 63) {
        v1 = 1;
    } else {
        v1 = ((uint8_t)a1 & 4) >> 2;
    }
    return v1;
}
