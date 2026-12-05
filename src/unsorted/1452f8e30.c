#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452f8e30.h"

int32_t sub_1452f8e30(uint64_t a1, uint64_t a2, uint8_t a3)
{
    uint8_t v1;
    uint32_t v2;

    if (a3 == 0) {
        v1 = (uint16_t)a2 == 16;
    } else {
        v1 = 1;
    }
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1;
    }
    return v2;
}
