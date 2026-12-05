#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b962c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140229980.h"
#include "unsorted/140b44980.h"
#include "unsorted/1411d30e0.h"
#include "unsorted/1416c32b0.h"
#include "unsorted/1419e9770.h"
#include "unsorted/141b96570.h"
#include "unsorted/141b96590.h"
#include "unsorted/141b96760.h"
#include "unsorted/144d9dab0.h"

void class_14619a890::vf7(struct s_140231120_60 *a2)
{
    sub_141b962e0(((struct s_1416c3380_0 *)(*(uint64_u *)&g_149e24dc0)), a2->f0x140_32, this->f0x8_32); return;
}

void sub_141b962e0(struct s_141b962e0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6, *v10, *v16, *v22, *v26, *v31, *v32, *v35;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v21, v24, v25, v33;
    uint128_t v7, v11;
    uint64_t v17, v18, v19, v20, v23, v27, v28, v29, v30, v34;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = a3;
    if (a1->f0x30_8 != 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (void *)a1->f0x8_64;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & (v2 - 1);
            v10 = ((char *)(v6)) + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + 16 + (uint64_t)v14 * 24) != a3) goto continue_141b96505;
                    if ((v14 | (v9 << 4)) == -1) goto break_b10;
                    sub_141b96590(a1, ((struct s_1400155c0_1 *)(local_40)), &local_44);
                    v15 = *(uint32_u *)&local_40[12];
                    if (*(uint8_t *)&local_40[16] != 0) {
                        v16 = *(ptr_u *)local_40;
                        v17 = v15 & 0xf;
                        v18 = v15 >> 4;
                        v19 = v18 * 400 + (uint64_t)v16 + v17 * 24;
                        *(uint32_u *)(v19 + 16) = a3;
                        *(uint128_u *)(v19 + 24) = 0;
                    } else {
                        v18 = v15 >> 4;
                        v16 = *(ptr_u *)local_40;
                        v17 = v15 & 0xf;
                    }
                    v20 = v18 * 400 + (uint64_t)v16 + v17 * 24;
                    v21 = *(uint32_u *)(v20 + 28);
                    if (v21 == 0) goto break_b10;
                    v22 = *(ptr_u *)(v20 + 32);
                    v23 = 0;
                    for (;;) {
                        if (*(uint32_u *)(((char *)(v22)) + v23) == a2) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                        }
                        v23 = v23 + 4;
                        if ((uint64_t)v21 << 2 == v23) goto break_b10;
                    }
                continue_141b96505:
                    v24 = (v13 - 1) & v13;
                    v13 = v24;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b10:
    sub_141b96590(a1, ((struct s_1400155c0_1 *)(local_40)), &local_44);
    v25 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] != 0) {
        v26 = *(ptr_u *)local_40;
        v27 = v25 & 0xf;
        v28 = v25 >> 4;
        v29 = v28 * 400 + (uint64_t)v26 + v27 * 24;
        *(uint32_u *)(v29 + 16) = a3;
        *(uint128_u *)(v29 + 24) = 0;
    } else {
        v28 = v25 >> 4;
        v27 = v25 & 0xf;
        v26 = *(ptr_u *)local_40;
    }
    v30 = v28 * 400 + (uint64_t)v26 + v27 * 24;
    v31 = (void *)(v30 + 24);
    v32 = (void *)(v30 + 28);
    v33 = *(uint32_u *)v32;
    if (v33 == *(uint32_u *)v31) {
        sub_1419e9dd0(((struct s_140003fc0_0 *)(v31)), (v33 > 1 ? v33 >> 1 : 1) + v33);
        v34 = *(uint32_u *)v32;
    } else {
        v34 = v33;
    }
    v35 = *(ptr_u *)(v30 + 32);
    *(uint32_u *)v32 = v34 + 1;
    *(uint32_u *)(((char *)(v35)) + ((uint64_t)(uint32_t)v34 << 2)) = a2;
    sub_141b96530();
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_141b96530(void)
{
    uint8_t local_20[24];

    sub_141b96570(((struct s_141b96570_0 *)(local_20)), 0xe2040075);
    sub_141b96760(((struct s_141b96760_0 *)(*(uint64_u *)&g_1474fc240)), 0x7ee5dfb9, ((uint64_t)(local_20)));
    return;
}
