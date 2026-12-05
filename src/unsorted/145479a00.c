#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145479a00.h"
#include "unsorted/1402895e0.h"

int32_t sub_145479a00(struct s_145479a00_0 *a1, uint32_t a2, int32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v5;
    void *v6;
    uint64_t v7;

    v1 = a1->f0x15f0_32;
    if ((int32_t)v1 < 1) {
        return 0xffffffff;
    }
    if (a2 > 0xfffeffff) {
        return 0xffffffff;
    }
    v2 = a1->f0x1640_32;
    if (v2 != 0) {
        if (v2 == 1) {
            if ((uint16_t)a2 != 0xffff) {
                return 0xffffffff;
            }
        } else {
            v3 = a1->f0x68_32;
            if (v3 > 0xfffeffff || !(((uint16_t)a2 == 0xffff) ^ ((uint16_t)v3 != 0xffff))) {
                return 0xffffffff;
            }
        }
    }
    v4 = ~(a3 >> 31) & a3;
    if ((int32_t)v4 < (int32_t)a4) {
        v5 = a4 < v1 ? a4 : v1;
    } else {
        v5 = v1;
    }
    if (v4 >= v5) {
        return 0xffffffff;
    }
    v6 = (void *)a1 + (uint64_t)v4 * 160 + 104;
    v7 = v4;
    while (*(uint32_u *)v6 != a2) {
        v7 = v7 + 1;
        if (v5 == v7) {
            return 0xffffffff;
        }
        v6 = v6 + 160;
    }
    return v7;
}
