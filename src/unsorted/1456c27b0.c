#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456c27b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1402f0b40.h"

void sub_1456c27b0(struct class_1466aadb0 *a1)
{
    int32_t v1;

    v1 = a1->f0x404_32;
    if (v1 < 2) {
        return;
    }
    sub_1456c27e0((void *)a1 + 1024, (void *)a1 + (int64_t)v1 * 80 + 960); return;
}

void *sub_1456c27e0(struct s_1456c27e0_0 *a1, void *a2)
{
    uint64_t v1, v3;
    void *v2, *v4, *v5, *v7;
    uint32_t v6;

    v1 = a1->f0x4_32;
    v2 = a2 + 80;
    v3 = (uint64_t)a1 + v1 * 80 + 16;
    if ((uint64_t)v2 != v3) {
        do {
            v4 = v2 - 16;
            v5 = v2 + 64;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v4, *(uint128_u *)v5)) & 7) != 0) {
                *(uint128_t *)v4 = *(uint128_t *)v5;
            }
            v2 = v2 + 80;
        } while ((uint64_t)v2 != v3);
        v1 = a1->f0x4_32;
    }
    v6 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v6;
    v7 = (void *)a1 + 16 + (uint64_t)v6 * 80;
    VCALL(v7, 0)(v7, 0, v2, v6);
    return a2;
}
