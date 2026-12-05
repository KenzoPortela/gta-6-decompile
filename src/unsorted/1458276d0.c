#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458276d0.h"

int32_t sub_1458276d0(uint64_t a1, uint8_t a2)
{
    uint32_t v1;

    if ((uint32_t)(a1 - 2) < 4) {
        return (a2 >> 3) & 1;
    }
    if ((uint32_t)a1 == 6) {
        v1 = 2;
    } else {
        if ((uint32_t)a1 == 7) {
            return 4 - (uint32_t)((a2 & 0x10) == 0);
        }
        v1 = 0;
    }
    return v1;
}
