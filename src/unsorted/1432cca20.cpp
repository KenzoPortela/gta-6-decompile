#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432cca20.h"
#include "unsorted/140049600.h"
#include "unsorted/1406bc060.h"
#include "unsorted/140ed14d0.h"
#include "unsorted/1432cc920.h"

void class_1463e3b00::vf6()
{
    struct s_1432cca20_32 *v1;
    uint32_t v2, v4, v8, v10, v11, v15, v16, v17, v21;
    uint8_t v3;
    void *v5, *v6, *v20;
    uint64_t v7, v13, v14, v18, v19;
    struct s_1432cca20_33 *v9;
    int32_t v12;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_149254a30));
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x20_8;
    if (v3 != 1 || v1->f0x21_8 == 1) {
        v4 = v1->f0x14_32;
        if (v4 == 0) {
            return;
        }
        v5 = (void *)v1->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v5)) + v7);
            v9 = ((struct s_140ed14d0_33 *)(((char *)(v6)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v2) {
                v10 = v4;
                break;
            }
            v7 = v7 + 4;
            if ((uint64_t)v4 << 2 == v7) {
                return;
            }
        }
    } else {
        v11 = v1->f0x14_32;
        v12 = v11 - 1;
        if (v12 < 0) {
            return;
        }
        v5 = (void *)v1->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v12;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_140ed14d0_33 *)(((char *)(v6)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == v2) {
                v10 = v11;
                break;
            }
            if (v17 > v2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return;
    }
    if (v10 == 0) {
        VCALL(v9, 0)(v9, 1); return;
    }
    v18 = (uint64_t)v10 << 2;
    v19 = 0;
    for (;;) {
        v20 = ((char *)(v5)) + v19;
        v21 = *(uint32_u *)v20;
        if ((v21 == 0 ? (uint64_t)v21 : (uint64_t)v6 + v21) == (uint64_t)v9) break;
        v19 = v19 + 4;
        if (v18 == v19) {
            VCALL(v9, 0)(v9, 1); return;
        }
    }
    if (v18 - 4 != v19) {
        memmove(v20, ((char *)(v20)) + 4, v18 - v19 - 4);
        v10 = v1->f0x14_32;
    }
    v1->f0x14_32 = v10 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v3;
    VCALL(v9, 0)(v9, 1); return;
}
