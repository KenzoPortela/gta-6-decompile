#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14578f670.h"
#include "unsorted/14052fa30.h"
#include "unsorted/141601940.h"
#include "unsorted/141601cf0.h"

void sub_14578f670(struct class_1461b6df0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1->f0x78_64;
    v2 = (uint32_t)sub_14578f6d0(a1->f0x70_32, v1, 4);
    if (v2 == -1) {
        return;
    }
    sub_141601cf0(a1);
    sub_141601b00(a1, v1 + (uint64_t)(v2 >> 4) * 656 + (uint64_t)(v2 & 0xf) * 40 + 24); return;
}

int32_t sub_14578f6d0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 40) == a3) {
                    return v11 | (v6 << 4);
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v13 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v13;
}
