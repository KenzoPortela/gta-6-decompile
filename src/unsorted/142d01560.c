#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d01560.h"
#include "unsorted/1403d42b0.h"
#include "unsorted/142571250.h"

int32_t sub_142d01560(struct s_142d01560_0 *a1, void *a2, int32_t a3, int32_t a4, uint32_t a5)
{
    uint32_t v1;
    int32_t v2, v5;
    uint64_t v3, v4;
    uint8_t local_2c8[32];
    uint8_t local_2a8[594];

    v1 = a3;
    if (a3 >= a4) {
        return v1;
    }
    if (a1->f0x10_16 == 0) {
        return v1;
    }
    v2 = (uint32_t)VCALL(a1, 25)(a1);
    if (v2 < 1) {
        return v1;
    }
    v3 = 0;
    for (;;) {
        *(uint16_u *)&local_2a8[592] = 0;
        VCALL(a1, 26)(a1, local_2c8, (uint32_t)v3);
        v4 = sub_142571250(a2 + (int64_t)(int32_t)v1 * 336, local_2a8, *(uint8_t *)&local_2a8[592], a1->f0x28_32, a1->f0x2c_32, a5);
        v5 = v1 + 1;
        if ((uint8_t)v4 != 0) {
            v1 = v5;
        } else {
            v1 = v1;
        }
        if (((uint8_t)v4 & (v5 >= a4)) != 0) {
            return v1;
        }
        if ((uint32_t)(v2 - 1) != (uint32_t)v3) {
            v3 = (uint32_t)(v3 + 1);
            v1 = v1;
        } else {
            break;
        }
    }
    return v1;
}
