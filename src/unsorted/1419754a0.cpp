#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419754a0.h"
#include "unsorted/140049600.h"
#include "unsorted/140ed14d0.h"
#include "unsorted/141901440.h"

void class_1463964c0::vf6()
{
    struct s_1419754a0_32 *v1;
    uint32_t v2, v8, v9, v11, v13, v17, v19, v20, v24, v25, v26, v30;
    void *v3, *v4, *v7, *v14, *v15, *v29;
    uint64_t v5, v6, v16, v22, v23, v27, v28;
    struct s_1419754a0_33 *v10;
    uint8_t v12;
    struct s_1419754a0_34 *v18;
    int32_t v21;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_147ed56c8));
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = (uint64_t)v2 << 2;
            v6 = 0;
            for (;;) {
                v7 = ((char *)(v3)) + v6;
                v8 = *(uint32_u *)v7;
                if (v8 != 0 && v8 + (uint64_t)v4 == (uint64_t)this) break;
                v6 = v6 + 4;
                if (v5 == v6) goto L_b10;
            }
            if (v5 - 4 == v6) {
                v9 = v2;
            } else {
                memmove(v7, ((char *)(v7)) + 4, v5 - v6 - 4);
                v9 = v1->f0x14_32;
            }
            v1->f0x14_32 = v9 - 1;
            v1->f0x22_8 = 1;
            v1->f0x21_8 = v1->f0x20_8;
        }
    }
L_b10:
    v10 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_148568440));
    if (v10 == NULL) {
        return;
    }
    v11 = this->f0x8_32;
    if (v11 == 0) {
        return;
    }
    v12 = v10->f0x20_8;
    if (v12 != 1 || v10->f0x21_8 == 1) {
        v13 = v10->f0x14_32;
        if (v13 == 0) {
            return;
        }
        v14 = (void *)v10->f0x18_64;
        v15 = *(ptr_u *)&g_14ab83ec0;
        v16 = 0;
        for (;;) {
            v17 = *(uint32_u *)(((char *)(v14)) + v16);
            v18 = ((struct s_140ed14d0_33 *)(((char *)(v15)) + v17));
            if (*(uint32_u *)((v17 != 0 ? (uint64_t)v18 : (uint64_t)v17) + 32) == v11) {
                v19 = v13;
                break;
            }
            v16 = v16 + 4;
            if ((uint64_t)v13 << 2 == v16) {
                return;
            }
        }
    } else {
        v20 = v10->f0x14_32;
        v21 = v20 - 1;
        if (v21 < 0) {
            return;
        }
        v14 = (void *)v10->f0x18_64;
        v15 = *(ptr_u *)&g_14ab83ec0;
        v22 = 0;
        v23 = (uint32_t)v21;
        for (;;) {
            v24 = (uint32_t)(v22 + v23) >> 1;
            v25 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v24 << 2));
            v18 = ((struct s_140ed14d0_33 *)(((char *)(v15)) + v25));
            v26 = *(uint32_u *)((v25 != 0 ? (uint64_t)v18 : (uint64_t)v25) + 32);
            if (v26 == v11) {
                v19 = v20;
                break;
            }
            if (v26 > v11) {
                v23 = v24 - 1;
            } else {
                v22 = v24 + 1;
            }
            if ((int32_t)v22 > (int32_t)v23) {
                return;
            }
        }
    }
    if (v18 == NULL || v18->f0x19_8 != 1) {
        return;
    }
    if (v19 == 0) {
        VCALL(v18, 0)(v18, 1); return;
    }
    v27 = (uint64_t)v19 << 2;
    v28 = 0;
    for (;;) {
        v29 = ((char *)(v14)) + v28;
        v30 = *(uint32_u *)v29;
        if ((v30 == 0 ? (uint64_t)v30 : (uint64_t)v15 + v30) == (uint64_t)v18) break;
        v28 = v28 + 4;
        if (v27 == v28) {
            VCALL(v18, 0)(v18, 1); return;
        }
    }
    if (v27 - 4 != v28) {
        memmove(v29, ((char *)(v29)) + 4, v27 - v28 - 4);
        v19 = v10->f0x14_32;
    }
    v10->f0x14_32 = v19 - 1;
    v10->f0x22_8 = 1;
    v10->f0x21_8 = v12;
    VCALL(v18, 0)(v18, 1); return;
}
