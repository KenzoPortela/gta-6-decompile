#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b704f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140018d40.h"
#include "unsorted/140032130.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450cb0c0.h"
#include "unsorted/1452e25d0.h"

struct s_143b704f0_1 *sub_143b704f0(struct s_143b704f0_0 *a1, struct s_143b704f0_1 *a2)
{
    void *v1, *v9, *v11, *v18, *v27, *v28, *v34, *v35;
    uint64_t v2, v3, v10, v19, v20, v23, v24, v26, v30;
    struct s_143b704f0_32 *v4, *v5;
    struct s_143b704f0_33 *v6;
    uint32_t v7, v8, v14, v16, v17, v31;
    uint16_t v12, v13, v15, v32, v33;
    bool v21, v25;
    struct s_143b704f0_34 *v22;
    struct s_143b704f0_35 *v29;
    struct s_1452e2b10_0 *v36;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    v3 = (v2 << 4) + (uint64_t)v1;
    if (v3 != (uint64_t)a2) {
        v4 = *(ptr_u *)(v3 + 8);
        if (a2->f0x8_64 != (uint64_t)v4) {
            sub_140004b40(&g_14abbf350);
            v5 = (struct s_143b704f0_32 *)a2->f0x8_64;
            if (v5 != NULL) {
                v6 = *(ptr_u *)&g_14abbf370;
                v7 = a2->f0x0_16;
                v8 = v6->f0x8_32;
                v9 = (void *)v6->f0x28_64;
                v10 = v6->f0x0_64;
                v11 = (void *)(((uint32_t)*(uint8_t *)(v9 + (v7 >> 3)) >> (v7 & 7)) & 1 ? v8 * v7 + v10 : 0);
                v12 = *(uint16_u *)(v11 + 8);
                if (v12 == 0xffff) {
                    v13 = *(uint16_u *)(v11 + 10);
                    v5->f0x8_16 = v13;
                    v14 = v13;
                } else {
                    v15 = *(uint16_u *)(v11 + 10);
                    *(uint16_u *)((((uint32_t)*(uint8_t *)(v9 + ((uint32_t)v12 >> 3)) >> ((uint32_t)v12 & 7)) & 1 ? v8 * v12 + v10 : 0) + 10) = v15;
                    v14 = v15;
                }
                if ((uint16_t)v14 != 0xffff) {
                    v16 = (uint16_t)v14;
                    *(uint16_u *)((((uint32_t)*(uint8_t *)(v9 + (v16 >> 3)) >> (v14 & 7)) & 1 ? v16 * v6->f0x8_32 + v6->f0x0_64 : 0) + 8) = v12;
                }
                v17 = ((uint64_t)v11 - v10) / v8;
                v18 = v9 + (v17 >> 3);
                *(uint8_t *)v18 = *(uint8_t *)v18 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v17 & 7));
                v19 = v6->f0x20_64;
                v6->f0x10_32 = v6->f0x10_32 - 1;
                for (;;) {
                    *(uint32_u *)(v6->f0x0_64 + v6->f0x8_32 * v17) = v19;
                    v20 = v6->f0x20_64;
                    v21 = v19 == v20;
                    v6->f0x20_64 = v21 ? (v19 & 0xffffffff00000000) + v17 + 0x100000000 : v20;
                    if (v19 != v20) {
                        v19 = v21 ? v19 : v20;
                    } else {
                        break;
                    }
                }
                if (v6->f0x18_64 != 0) {
                    sub_140189080(v6, v11);
                }
            }
            a2->f0x8_64 = (uint64_t)v4;
            if (v4 != NULL) {
                v22 = *(ptr_u *)&g_14abbf370;
                v23 = v22->f0x20_64;
                for (;;) {
                    if ((uint32_t)v23 == -2) break;
                    v24 = v22->f0x20_64;
                    v25 = v23 == v24;
                    v22->f0x20_64 = v25 ? *(uint32_u *)(v22->f0x0_64 + v22->f0x8_32 * (uint32_t)v23) | (v23 & 0xffffffff00000000) : v24;
                    if (v23 == v24) {
                        v22->f0x10_32 = v22->f0x10_32 + 1;
                        v26 = v22->f0x28_64 + ((uint32_t)v23 >> 3);
                        *(uint8_t *)v26 = *(uint8_t *)v26 | (uint8_t)((uint32_t)1 << ((uint8_t)v23 & 7));
                        v27 = (void *)v22->f0x0_64;
                        if (v27 == NULL) break;
                        v28 = v27 + v22->f0x8_32 * (uint32_t)v23;
                        if (v22->f0x18_64 != 0) {
                            sub_14004c030(v22, v28);
                        }
                        sub_1450cb0c0(v28, (void *)a2 + 8, v4->f0x8_16);
                        v29 = *(ptr_u *)&g_14abbf370;
                        v30 = v29->f0x0_64;
                        v31 = v29->f0x8_32;
                        v32 = ((uint64_t)v28 - v30) / v31;
                        v33 = v4->f0x8_16;
                        if (v33 != 0xffff) {
                            *(uint16_u *)((((uint32_t)*(uint8_t *)(v29->f0x28_64 + ((uint32_t)v33 >> 3)) >> ((uint32_t)v33 & 7)) & 1 ? v30 + v31 * v33 : 0) + 8) = v32;
                        }
                        v4->f0x8_16 = v32;
                        a2->f0x0_16 = v32;
                        goto L_b22;
                    }
                    v23 = v25 ? v23 : v24;
                }
                __trap("bp");
            }
        L_b22:
            sub_144d9dab0(&g_14abbf350);
            v2 = a1->f0x4_32 - 1;
            v1 = (void *)a1->f0x8_64;
        }
    }
    a1->f0x4_32 = v2;
    v34 = v1 + (v2 << 4);
    v35 = v34 + 8;
    v36 = *(ptr_u *)v35;
    if (v36 != NULL) {
        sub_1452e2b10(v36, *(uint16_u *)v34);
    }
    *(uint64_u *)v35 = 0;
    return a2;
}
