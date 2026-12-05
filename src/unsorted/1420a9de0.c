#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a9de0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14066d670.h"
#include "unsorted/140a9a1b0.h"
#include "unsorted/140b19cc0.h"
#include "unsorted/144d9dab0.h"

void sub_1420a9de0(struct s_1420a9de0_0 *a1)
{
    uint32_t v1, v4, v7, v8, v11, v12, v13, v14, v15;
    uint64_t v2, v3;
    void *v5, *v9;
    uint128_t v6, v10;
    struct s_1420a9de0_32 *v16;

    sub_140004b40(&g_14999e5a0);
    v1 = *(uint32_u *)&g_14999e5c0;
    if (v1 != 0) {
        v2 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v4 = (v3 >> 33) ^ v3;
        v5 = *(ptr_u *)&g_14999e5c8;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v5 + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                for (;;) {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v9 + ((uint64_t)v13 << 3) + 16) == (uint64_t)a1) {
                        v14 = v13 | (v8 << 4);
                        if (v14 == -1) goto break_b4;
                        sub_140a9a1b0(v14);
                        goto break_b4;
                    }
                    v15 = (v12 - 1) & v12;
                    if (v15 == 0) break;
                    v12 = v15;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b4:
    sub_144d9dab0(&g_14999e5a0);
    a1->f0x18_16 = 0;
    a1->f0x28_16 = 0;
    a1->f0x4_32 = 0;
    v16 = (struct s_1420a9de0_32 *)a1->f0x38_64;
    if (v16 != NULL) {
        *(uint16_u *)(v16->f0x110_64 + 152) = 0;
        class_1462e68f0__vf60((struct class_1462e68f0 *)v16, 19, 0, 0); return;
    }
    return;
}
