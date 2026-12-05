#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d9d8d0.h"

int32_t sub_144d9d8d0(int16_t a1, void *a2)
{
    uint16_t v1;
    uint32_t v2;

    v1 = (uint16_t)((uint32_t)a1 >> 2);
    if (((uint8_t)a1 & 1) == 0) {
        v2 = 0xffffffff;
    } else {
        v2 = v1 > 255 ? 0xffffffff : (uint32_t)v1;
    }
    *(uint32_u *)a2 = v2;
    return v2;
}
