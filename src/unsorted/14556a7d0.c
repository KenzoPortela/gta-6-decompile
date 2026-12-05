#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556a7d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140058470.h"
#include "unsorted/140064010.h"
#include "unsorted/1407a9f50.h"
#include "unsorted/145037ab0.h"

void sub_14556a7d0(struct s_1407a9f50_0 *a1)
{
    uint8_t v1, v18;
    void *v2, *v8, *v10;
    uint64_t v3, v5, v9, v14;
    uint32_t v4, v6, v7, v12, v13, v16, v17, v19;
    struct s_14556a7d0_34 *v11;
    struct s_14556a7d0_35 *v15;

    if ((uint8_t)sub_1407a9f50(a1) == 0) {
        return;
    }
    v1 = 1;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2144) != 0) {
        v2 = NULL;
    } else {
        v3 = sub_145037ab0();
        v4 = *(uint32_u *)&g_1487598bc;
        if (v4 == (uint32_t)v3 + 1) {
            v2 = NULL;
        } else {
            v5 = v4;
            for (;;) {
                if ((int32_t)v5 > 0) goto continue_14556a959;
                v6 = *(uint32_u *)&g_1487598bc;
                *(uint32_u *)&g_1487598bc = (uint32_t)v5 == v6 ? (uint32_t)(v5 - 1) : v6;
                if ((uint32_t)v5 == v6) break;
            continue_14556a959:
                pause();
                v5 = *(uint32_u *)&g_1487598bc;
            }
            v1 = 0;
            v2 = (void *)&g_1487598bc;
        }
    }
    v7 = *(uint32_u *)&g_1487598c0;
    v8 = *(ptr_u *)&g_1487598c8;
    if (v7 == 0) {
        v9 = 0;
    } else {
        v10 = v8;
        v9 = 0;
        while (*(uint32_u *)v10 == 0) {
            v9 = v9 + 1;
            if (v7 == v9) goto L_14556a942;
            v10 = v10 + 16;
        }
    }
    if ((uint32_t)v9 != v7) {
        for (;;) {
            v11 = *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v9 << 4) + 8);
            v12 = v11->f0x4_32;
            v13 = v12 & 0x1ffff;
            if (v13 == 0x1ffff) {
                v14 = 0;
            } else {
                v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                if (v15 == NULL) {
                    v14 = 0;
                } else {
                    v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v13 << 2));
                    v17 = ~v16 & v15->f0x30_32;
                    if (((v16 >> 17) & 0x3ff) != v12 >> 22) {
                        v18 = 0;
                    } else {
                        v18 = v17 == 0;
                    }
                    if (v18 == 0) {
                        v14 = 0;
                    } else {
                        v14 = v13 * v15->f0x8_32 + v15->f0x0_64;
                    }
                }
            }
            if (v14 == (uint64_t)a1) {
                v11->f0x42_8 = 1;
            }
            for (;;) {
                v19 = (uint32_t)v9 + 1;
                if (v19 >= v7) {
                    if (v19 == v7) goto L_14556a942;
                    v9 = v19;
                } else {
                    if (*(uint32_u *)(v8 + ((uint64_t)v19 << 4)) != 0) break;
                    v9 = v19;
                }
            }
            v9 = v19;
        }
    }
L_14556a942:
    if (v1 == 0) {
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    }
    return;
}
