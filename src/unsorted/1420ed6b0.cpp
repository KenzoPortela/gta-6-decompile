#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ed6b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f9fd70.h"

int8_t class_146601bb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ed6b0_32 *v1;
    struct s_1420ed6b0_33 *v2;
    uint32_t v3, v4, v7, v8, v11, v12, v13, v14;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = (struct s_1420ed6b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420ed6b0_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1420_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = this->f0x14_32;
    v5 = ((char *)((void *)v2)) + 5168;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v3 - 1);
        v9 = ((char *)(v5)) + (uint64_t)v8 * 144;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) == v4) {
                    return (v13 | (v8 << 4)) != -1;
                }
                v14 = (v12 - 1) & v12;
                if (v14 == 0) break;
                v12 = v14;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}
