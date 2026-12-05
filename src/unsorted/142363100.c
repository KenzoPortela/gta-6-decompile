#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142363100.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140090e10.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/14235c2e0.h"
#include "unsorted/145037e50.h"
#include "unsorted/1451e87f0.h"

void sub_142363100(struct s_142363100_0 *a1, struct s_142363100_1 *a2)
{
    uint32_t v1, v4, v7, v8, v9, v10, v13, v15, v16, v17, v20, v21;
    int32_t v2;
    int64_t v3;
    uint64_t v5, v11, v12, v14;
    void *v6, *v18, *v19, *v22, *v23, *v24;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (uint32_t)v2;
    v4 = v1;
    for (;;) {
        v5 = v3 * 12;
        v6 = (void *)(a1->f0x8_64 + v5);
        if (*(uint32_u *)v6 != 0) {
            v7 = *(uint32_u *)g_1475006c0;
            v8 = v7 << 4;
            if (v8 == 0) {
                v9 = 0;
            } else {
                v9 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(g_1475006c0 + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) + 16))) break;
                    v10 = v9 + 1;
                    if (v8 == v10) {
                        v9 = v8;
                        break;
                    }
                    v9 = v10;
                }
            }
            v11 = (uint64_t)(v7 & 0xfffffff) * 400;
            v12 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24;
            if (v12 != v11) {
                v13 = a1->f0x10_32 & 0x3fffff;
                v14 = v12 + 16;
                do {
                    v15 = *(uint32_u *)(g_1475006dc + v14) & 0x3fffff;
                    if ((uint8_t)(v15 != 0x3fffff ? (uint32_t)((v13 == v15) & (v13 != 0x3fffff)) : (uint32_t)(v13 == 0x3fffff)) == 1) {
                        if (*(uint8_t *)(g_1475006e2 + v14) == 1) {
                            if ((uint8_t)sub_145037e50((void *)&g_1475006d0 + v14, v6) != 0) goto L_b29;
                        }
                    }
                    if (v9 == v8) {
                        v16 = v8;
                        goto continue_b21;
                    }
                    v16 = v9 + 1;
                    for (;;) {
                        if (v16 >= v8) {
                            if (v16 == v8) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(g_1475006c0 + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf) + 16))) goto continue_b21;
                        v16 = v16 + 1;
                    }
                    v16 = v8;
                continue_b21:
                    v14 = (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf) * 24 + 16;
                    v9 = v16;
                } while (v14 != v11 + 16);
            }
            v17 = a2->f0x4_32;
            v18 = (void *)a2->f0x8_64;
            v19 = v18 + (uint64_t)v17 * 12;
            a2->f0x4_32 = v17 + 1;
            if (v18 != NULL) {
                sub_1451e87f0(v19);
            }
            *(uint32_u *)(v19 + 8) = *(uint32_u *)(v6 + 8);
            *(uint64_u *)v19 = *(uint64_u *)v6;
            v20 = a1->f0x4_32;
            if (v20 == v4) {
                v21 = v4;
            } else {
                v22 = (void *)a1->f0x8_64;
                v23 = v22 + (uint64_t)(v20 - 1) * 12;
                v24 = v22 + v5;
                *(uint32_u *)(v24 + 8) = *(uint32_u *)(v23 + 8);
                *(uint64_u *)v24 = *(uint64_u *)v23;
                v21 = a1->f0x4_32;
            }
            a1->f0x4_32 = v21 - 1;
            if (a2->f0x4_32 == a2->f0x0_32) break;
            if (v3 > 0) {
                v4 = v3;
                v3 = v3 - 1;
                continue;
            }
            break;
        }
    L_b29:
        if (v3 <= 0) break;
        v4 = v3;
        v3 = v3 - 1;
    }
    return;
}
