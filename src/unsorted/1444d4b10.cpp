#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d4b10.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140350170.h"
#include "unsorted/1414455f0.h"
#include "unsorted/141a5f680.h"
#include "unsorted/144b14d70.h"
#include "unsorted/144b34870.h"

void sub_1444d4b10(void *a1, uint64_t a2, uint64_t a3, float a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    struct s_1444d4b10_32 *v1;
    uint32_t v2, v3, v4, v6, v20, v22, v23, v26;
    void *v5, *v7, *v13, *v14, *v16, *v19;
    uint64_t v8, v9, v10, v12, v24;
    bool v11;
    uint128_t v15, v17;
    struct s_1444d4b10_33 *v18;
    struct s_1444d4b10_35 *v21;
    struct s_1444d4b10_34 *v25;
    uint8_t local_98[16];
    uint128_t local_88;

    if (a2 == 0) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = a8;
    v3 = a7;
    v4 = a5;
    v5 = (void *)a10;
    v6 = a9;
    v7 = (void *)a6;
    v8 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = v1->f0x20_64;
        v11 = v8 == v10;
        v1->f0x20_64 = v11 ? (*(uint32_u *)(v1->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000) : v10;
        if (v8 == v10) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v12 = v1->f0x28_64 + v9;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v1->f0x30_32;
            v13 = (void *)v1->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v1->f0x8_32 * (uint32_t)v8;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v14);
            }
            ((struct class_1466d7400 *)((struct class_1466d7400 *)v14))->ctor(((void *)(a2)), a3, 1.5f);
            *(float_u *)(((char *)(v14)) + 1484) = a4;
            *(uint32_u *)(((char *)(v14)) + 1452) = v4;
            *(uint32_u *)(((char *)(v14)) + 1548) = v3;
            *(uint32_u *)(((char *)(v14)) + 1516) = v2;
            if (((uint8_t)a3 & 0x70) != 0) {
                v15 = *(uint128_t *)v7;
                v16 = ((char *)(v14)) + 1584;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, *(uint128_u *)v16)) & 7) != 0) {
                    *(uint128_t *)v16 = v15;
                }
            }
            sub_144b34870(((struct class_1466d7400 *)(v14)), v6);
            v17 = *(uint128_u *)v5;
            if (v17 != 0) {
                *(uint64_u *)local_98 = v17;
                *(uint64_u *)&local_98[8] = (uint64_t)(v17 >> 64);
                if ((uint64_t)v17 != 0) {
                    v18 = (struct s_1444d4b10_33 *)sub_140350170(((struct s_1404372d0_0 *)(local_98)));
                    if (v18 != NULL && v18->f0x30_8 == 2) {
                        v19 = ((char *)(v14)) + 296;
                        v20 = *(uint32_u *)v19;
                        if (v20 != 0x1ffff) {
                            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v22 = v20 & 0x1ffff;
                            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                            if ((~v23 & v21->f0x30_32) != 0) {
                                v24 = 0;
                            } else if ((v23 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                                v24 = 0;
                            } else {
                                v24 = v22 * v21->f0x8_32 + v21->f0x0_64;
                            }
                        } else {
                            v24 = 0;
                        }
                        if (v24 != (uint64_t)v18) {
                            v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v26 = (uint32_t)(((uint64_t)v18 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                            *(uint32_u *)v19 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
                        }
                    }
                }
            }
            local_88 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_88)), ((struct s_1400016d0_33 *)(v14)), 60, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v8 = v11 ? v8 : v10;
    }
    __trap("bp");
}
