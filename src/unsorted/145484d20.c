#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145484d20.h"

int8_t sub_145484d20(uint32_t a1, float a2, uint32_t a3, float a4)
{
    int32_t v1, v2;
    uint8_t v3;

    v1 = (int32_t)(a1 << 8) >> 8;
    v2 = (int32_t)(a3 << 8) >> 8;
    if (v1 >= v2) {
        v3 = (a2 > a4) & (v1 == v2);
    } else {
        v3 = 1;
    }
    return v3;
}
