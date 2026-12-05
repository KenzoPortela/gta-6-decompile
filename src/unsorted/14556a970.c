#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556a970.h"
#include "unsorted/140001000.h"
#include "unsorted/140058470.h"
#include "unsorted/144e98420.h"
#include "unsorted/145037ab0.h"

int8_t sub_14556a970(void *a1, uint64_t a2)
{
    uint32_t v1, v3, v7, v9, v11, v12, v13, v16, v18, v21, v24, v25, v26;
    uint64_t v2, v6, v14, v15, v17, v22, v27;
    bool v4, v8;
    void *v5;
    struct s_14556a970_32 *v10;
    uint8_t v19, v20;
    struct s_14556a970_33 *v23;

    v1 = (uint32_t)sub_144e98420(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_145037ab0();
    v3 = *(uint32_u *)&g_1487598bc;
    v4 = v3 == (uint32_t)v2 + 1;
    if (v4) {
        v5 = NULL;
    } else {
        v6 = v3;
        for (;;) {
            if ((int32_t)v6 <= 0) {
                v7 = *(uint32_u *)&g_1487598bc;
                v8 = (uint32_t)v6 == v7;
                *(uint32_u *)&g_1487598bc = v8 ? (uint32_t)(v6 - 1) : v7;
                if (v8) {
                    v5 = (void *)&g_1487598bc;
                    break;
                }
            }
            pause();
            v6 = *(uint32_u *)&g_1487598bc;
        }
    }
    v9 = *(uint32_u *)&g_1487598c0;
    if (v9 == 0) {
        v10 = NULL;
    } else {
        v11 = v9 - 1;
        v12 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
        v14 = *(uint64_u *)&g_1487598c8;
        v15 = ((v13 >> 16) ^ v13) & v11;
        v16 = *(uint32_u *)(v14 + (v15 << 4));
        if (((v16 == v1) | (v16 == 0)) == 0) {
            for (;;) {
                v15 = (uint32_t)(((v15 << 4) + (v14 + 16) - v14) >> 4) & v11;
                v17 = v15 << 4;
                v18 = *(uint32_u *)(v14 + v17);
                v19 = v18 != 0;
                if ((v19 & (v18 != v1)) == 0) {
                    v20 = v19;
                    break;
                }
            }
        } else {
            v20 = v16 != 0;
        }
        if (v20 == 0) {
            v10 = NULL;
        } else {
            v10 = *(ptr_u *)(v14 + (v15 << 4) + 8);
        }
    }
    if (!v4) {
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    }
    if (v10 == NULL) {
        return 0;
    }
    v21 = v10->f0x4_32;
    v22 = (uint64_t)v21 & 0x1ffff;
    if (v22 != 0x1ffff) {
        v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
        if (v23 != NULL) {
            v24 = v23->f0x30_32;
            v25 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
            v26 = ((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24);
            v27 = v26 == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0;
            if (v27 != a2) {
                return 0;
            }
            return 1;
        }
    }
    v27 = 0;
    if (v27 == a2) {
        return 1;
    }
    return 0;
}
