#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413199a0.h"

int8_t sub_1413199a0(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1;

    v1 = 1;
    if (((a1 == 7) & a4) == 0 && (a1 & 0xfffffff7) != 0 && ((a1 == 2) & a3) == 0) {
        v1 = (a1 == 6) & a2;
    }
    return v1;
}
