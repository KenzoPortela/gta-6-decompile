#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416c32b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140229980.h"
#include "unsorted/140502de0.h"
#include "unsorted/14052f7a0.h"
#include "unsorted/140628640.h"
#include "unsorted/1406386d0.h"
#include "unsorted/1411d30e0.h"
#include "unsorted/14134fb80.h"
#include "unsorted/141b962c0.h"
#include "unsorted/141b96590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void class_14619a890::sub_1416c32b0(struct s_140231120_60 *a2)
{
    sub_1416c3380(((struct s_1416c3380_0 *)(*(uint64_u *)&g_149e24dc0)), a2->f0x140_32, this->f0x8_32); return;
}

struct class_146197370 *class_146197370::deleting_dtor(uint32_t a2)
{
    ((struct class_146197250 *)((struct class_146197250 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14631a2b0::sub_1416c3300(struct s_140231120_60 *a2)
{
    uint8_t v1, v2;
    void *v3;

    v1 = this->f0x8_8;
    if ((v1 & 1) == 0) {
        v2 = v1;
    } else {
        sub_1416c3360(((void *)(*(uint64_u *)&g_147bc7e58 + 536)), a2->f0x140_32);
        v2 = this->f0x8_8;
    }
    if ((v2 & 2) != 0) {
        v3 = *(ptr_u *)&g_147c32790;
        VCALL(v3, 35)(v3, a2->f0x140_32); return;
    }
    return;
}

void *sub_1416c3360(void *a1, int32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + ((uint64_t)((uint32_t)(a2 >> 8) >> 5) << 2);
    *(uint32_u *)v1 = *(uint32_u *)v1 & rol32(0xfffffffe, (uint8_t)((uint32_t)a2 >> 8) & 0x1f);
    return a1;
}

void sub_1416c3380(struct s_1416c3380_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6, *v10, *v16, *v21, *v23, *v25, *v26;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v22, v27;
    uint128_t v7, v11;
    uint64_t v17, v18, v19, v20, v24;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = a3;
    if (a1->f0x30_8 != 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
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
                if (*(uint32_u *)(((char *)(v10)) + 16 + (uint64_t)v14 * 24) != a3) goto continue_1416c3504;
                if ((v14 | (v9 << 4)) == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                }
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
                v21 = (void *)(v20 + 28);
                v22 = *(uint32_u *)v21;
                if (v22 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                }
                v23 = *(ptr_u *)(v20 + 32);
                v24 = 0;
                do {
                    v25 = ((char *)(v23)) + (v24 << 2);
                    if (*(uint32_u *)v25 == a2) {
                        v26 = ((char *)(v25)) + 4;
                        memmove(v25, v26, ((uint64_t)(((char *)(v23)) + ((uint64_t)v22 << 2) - (uint64_t)v26)));
                        *(uint32_u *)v21 = *(uint32_u *)v21 - 1;
                        sub_141b96530();
                        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                    }
                    v24 = v24 + 1;
                } while (v22 != v24);
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            continue_1416c3504:
                v27 = (v13 - 1) & v13;
                v13 = v27;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}
