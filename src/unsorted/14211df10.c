#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14211df10.h"
#include "unsorted/140007980.h"
#include "unsorted/140070be0.h"
#include "unsorted/1400f84c0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140f94dd0.h"
#include "unsorted/144d9a260.h"

void sub_14211df10(struct s_14211df10_0 *a1)
{
    uint16_t v1, v20;
    uint64_t v2, v3, v7, v9, v15, v16, v17, v22;
    void *v4, *v6, *v8, *v21, *v23, *v24, *v26;
    uint32_t v5, v12, v13, v14, v19, v25, v27, v28;
    struct s_1400f84c0_0 *v10;
    struct s_14211df10_32 *v11;
    bool v18;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = a1->f0x10_64 + (v2 << 3);
            v4 = *(ptr_u *)v3;
            if (v4 != NULL) {
                VCALL(v4, 2)(v4);
                *(uint64_u *)v3 = 0;
            }
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    v5 = a1->f0x0_32;
    v6 = (void *)a1->f0x8_64;
    if (v5 == 0) {
        v7 = 0;
    } else {
        v8 = v6;
        v7 = 0;
        while (*(uint32_u *)v8 == 0) {
            v7 = v7 + 1;
            if (v5 == v7) goto L_b25;
            v8 = v8 + 16;
        }
    }
    if ((uint32_t)v7 != v5) {
        v9 = (uint32_t)v7;
        do {
            v10 = *(ptr_u *)(v6 + (v9 << 4) + 8);
            if (v10 != NULL) {
                sub_1400f84c0(v10);
                v11 = *(ptr_u *)&g_149e57528;
                v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
                v13 = ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0x7f000000) | v12) + 0x1000000;
                v14 = (v13 & 0x7f000000) != 0 ? v13 : (v12 & 0xffffff) | 0x1000000;
                v15 = v11->f0x20_64;
                v11->f0x10_32 = v11->f0x10_32 - 1;
                v16 = v14 & 0xffffff;
                for (;;) {
                    *(uint32_u *)(v11->f0x28_64 + (v16 << 2)) = ((uint32_t)v15 & 0xffffff) | (v14 & 0x7f000000);
                    v17 = v11->f0x20_64;
                    v18 = v15 == v17;
                    v11->f0x20_64 = v18 ? ((v15 & 0xffffffff00000000) | v16) + 0x100000000 : v17;
                    if (v15 != v17) {
                        v15 = v18 ? v15 : v17;
                    } else {
                        break;
                    }
                }
                if (v11->f0x18_64 != 0) {
                    sub_140189080(v11, v10);
                }
            }
            if ((uint32_t)v7 == v5) {
                v9 = v5;
                v19 = v5;
                goto continue_b21;
            }
            v19 = (uint32_t)v7 + 1;
            for (;;) {
                if (v19 >= v5) {
                    if (v19 == v5) {
                        v9 = v5;
                        v19 = v5;
                        break;
                    }
                } else {
                    v9 = v19;
                    if (*(uint32_u *)(v6 + (v9 << 4)) != 0) break;
                }
                v19 = v19 + 1;
            }
        continue_b21:
            v7 = v19;
        } while ((v9 << 4) + (uint64_t)v6 != ((uint64_t)a1->f0x0_32 << 4) + a1->f0x8_64);
    }
L_b25:
    v20 = a1->f0x1a_16;
    if (v20 != 0) {
        v21 = (void *)a1->f0x10_64;
        v22 = 0;
        do {
            v23 = *(ptr_u *)(v21 + v22);
            if (v23 != NULL) {
                VCALL(v23, 2)(v23);
            }
            v22 = v22 + 8;
        } while ((uint32_t)v20 << 3 != v22);
        if (v21 != NULL) {
            sub_144d9c130(v21);
        }
    }
    v24 = (void *)a1->f0x8_64;
    v25 = a1->f0x4_32;
    v26 = v24;
    v27 = v25;
    while (v27 != 0) {
        if (*(uint32_u *)v26 != 0) {
            *(uint32_u *)v26 = 0;
            v28 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v28;
            v27 = v28;
        }
        v26 = v26 + 16;
    }
    if (v24 != NULL) {
        sub_144d9c130(v24);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
