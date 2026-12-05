#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e0ed80.h"
#include "unsorted/140049600.h"
#include "unsorted/140ed14d0.h"
#include "unsorted/140ed1640.h"
#include "unsorted/141fde6e0.h"
#include "unsorted/142e0ecd0.h"

void class_146385fe0::vf6()
{
    struct s_142e0ed80_32 *v1;
    uint64_t v2, v8, v15, v16, v19, v22, v23;
    uint32_t v3, v5, v9, v11, v17, v18, v25;
    struct s_142e0ed80_33 *v4, *v10;
    void *v6, *v7, *v13, *v14, *v20, *v21, *v24;
    int32_t v12;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_147c809f8));
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_64;
    if (v2 == 0) {
        v3 = v1->f0x14_32;
        v4 = NULL;
    } else {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v5 = v1->f0x14_32;
            if (v5 == 0) {
                return;
            }
            v6 = (void *)v1->f0x18_64;
            v7 = *(ptr_u *)&g_14ab83ec0;
            v8 = 0;
            for (;;) {
                v9 = *(uint32_u *)(((char *)(v6)) + v8);
                v10 = ((struct s_140ed1640_33 *)(((char *)(v7)) + v9));
                if (*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v2) {
                    v3 = v5;
                    break;
                }
                v8 = v8 + 4;
                if ((uint64_t)v5 << 2 == v8) {
                    v3 = v5;
                    v4 = NULL;
                    goto L_b21;
                }
            }
        } else {
            v11 = v1->f0x14_32;
            v12 = v11 - 1;
            if (v12 < 0) {
                v3 = v11;
                v4 = NULL;
                goto L_b21;
            }
            v13 = (void *)v1->f0x18_64;
            v14 = *(ptr_u *)&g_14ab83ec0;
            v15 = 0;
            v16 = (uint32_t)v12;
            for (;;) {
                v17 = (uint32_t)(v15 + v16) >> 1;
                v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                v10 = ((struct s_140ed1640_33 *)(((char *)(v14)) + v18));
                v19 = *(uint64_u *)((v18 != 0 ? (uint64_t)v10 : (uint64_t)v18) + 32);
                if (v19 == v2) {
                    v3 = v11;
                    break;
                }
                if (v19 > v2) {
                    v16 = v17 - 1;
                } else {
                    v15 = v17 + 1;
                }
                if ((int32_t)v15 > (int32_t)v16) {
                    v3 = v11;
                    v4 = NULL;
                    goto L_b21;
                }
            }
        }
        if (v10 == NULL) {
            v4 = NULL;
        } else {
            v4 = v10->f0x19_8 != 0 ? v10 : NULL;
        }
    }
L_b21:
    if (v3 == 0) {
        if (v4 == NULL) {
            return;
        }
        VCALL(v4, 0)(v4, 1); return;
    }
    v20 = (void *)v1->f0x18_64;
    v21 = *(ptr_u *)&g_14ab83ec0;
    v22 = (uint64_t)v3 << 2;
    v23 = 0;
    for (;;) {
        v24 = ((char *)(v20)) + v23;
        v25 = *(uint32_u *)v24;
        if ((v25 == 0 ? (uint64_t)v25 : (uint64_t)v21 + v25) == (uint64_t)v4) break;
        v23 = v23 + 4;
        if (v22 == v23) {
            if (v4 == NULL) {
                return;
            }
            VCALL(v4, 0)(v4, 1); return;
        }
    }
    if (v22 - 4 != v23) {
        memmove(v24, ((char *)(v24)) + 4, v22 - v23 - 4);
        v3 = v1->f0x14_32;
    }
    v1->f0x14_32 = v3 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1); return;
    }
    return;
}
