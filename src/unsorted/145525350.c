#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145525350.h"
#include "unsorted/140005d90.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1406ecc50.h"
#include "unsorted/1410872a0.h"
#include "unsorted/14162b900.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145525590.h"

void sub_145525350(struct s_145525350_0 *a1, struct s_145525350_1 *a2)
{
    uint32_t v1, v3, v4, v5, v11, v14, v15, v18, v21, v23;
    void *v2, *v9, *v10, *v13, *v19;
    uint64_t v6, v7, v8, v12, v16, v17, v20, v22;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a2->f0x8_32;
    v2 = (void *)a2->f0x10_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    do {
        v9 = v2 + v8;
        v10 = v9 + 8;
        if (*(uint64_u *)v10 != 0) {
            sub_1410872a0(&g_14ab7ebb0, local_58, v9);
            if (*(uint8_t *)&local_58[16] == 1) {
                v11 = *(uint32_u *)&local_58[12];
                v12 = (uint64_t)(v11 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v11 & 0xf) << 3);
                *(uint32_u *)(v12 + 16) = *(uint32_u *)v9;
                *(uint32_u *)(v12 + 20) = a1->f0x14_32;
            }
            sub_145525590(&g_14ab7eab0, *(uint32_u *)v9, 0, 0, 0);
            if (*(uint8_t *)(*(uint64_u *)v10 + 34) == 1) {
                v13 = *(ptr_u *)&g_14ab7ebc8;
                v14 = *(uint32_u *)&g_14ab7ebc4;
                if (v14 != 0) {
                    v15 = *(uint32_u *)v9;
                    v16 = 0;
                    do {
                        if (*(uint32_u *)(v13 + v16) == v15) goto L_b18;
                        v16 = v16 + 4;
                    } while ((uint64_t)v14 << 2 != v16);
                }
                if (v14 == *(uint32_u *)&g_14ab7ebc0) {
                    v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                    local_60 = v17;
                    v13 = (void *)sub_144d9c140(4, v17 << 2);
                    v18 = *(uint32_u *)&g_14ab7ebc4;
                    if (v18 != 0) {
                        v19 = *(ptr_u *)&g_14ab7ebc8;
                        local_68 = (uint64_t)v13;
                        memcpy(v13, v19, (uint64_t)v18 << 2);
                        v13 = (void *)local_68;
                    }
                    v20 = *(uint64_u *)&g_14ab7ebc8;
                    if (v20 != 0) {
                        local_68 = (uint64_t)v13;
                        sub_144d9c130(v20);
                        v13 = (void *)local_68;
                    }
                    v21 = local_60;
                    *(ptr_u *)&g_14ab7ebc8 = v13;
                    *(uint32_u *)&g_14ab7ebc0 = v21;
                    v22 = *(uint32_u *)&g_14ab7ebc4;
                } else {
                    v22 = v14;
                }
                *(uint32_u *)&g_14ab7ebc4 = (uint32_t)v22 + 1;
                *(uint32_u *)(v13 + (v22 << 2)) = *(uint32_u *)v9;
            }
        }
    L_b18:
        if (v4 == v3) {
            v23 = v3;
            goto continue_b25;
        }
        v23 = v4 + 1;
        for (;;) {
            if (v23 >= v3) {
                if (v23 == v3) {
                    v23 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) break;
            v23 = v23 + 1;
        }
    continue_b25:
        v8 = (uint64_t)(v23 >> 4) * 272 + (uint8_t)(v23 << 4) + 16;
        v4 = v23;
    } while (v8 != v6 + 16);
    return;
}
