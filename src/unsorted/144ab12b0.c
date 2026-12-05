#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab12b0.h"
#include "unsorted/140049600.h"
#include "unsorted/14047ccb0.h"
#include "unsorted/1404be590.h"
#include "unsorted/14149e490.h"
#include "unsorted/141897770.h"
#include "unsorted/144d9a260.h"

int8_t sub_144ab12b0(uint64_t a1, void *a2, uint32_t a3)
{
    struct s_144ab12b0_32 *v1;
    uint32_t v2, v6, v13, v14, v15;
    void *v3, *v4, *v9, *v10;
    uint64_t v5, v11, v12, v16, v17;
    struct s_144ab12b0_33 *v7;
    int32_t v8;
    uint8_t local_1f0[424];

    v1 = *(ptr_u *)&g_14aae38b8;
    if (((a3 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v3 + v5);
            v7 = v4 + v6;
            if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a3) break;
            v5 = v5 + 4;
            if ((uint64_t)v2 << 2 == v5) {
                return 0;
            }
        }
    } else {
        v8 = v1->f0x14_32 - 1;
        if (v8 < 0) {
            return 0;
        }
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v8;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 2));
            v7 = v10 + v14;
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a3) break;
            if (v15 > a3) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return 0;
            }
        }
    }
    if (v7 == NULL || v7->f0x19_8 != 1) {
        return 0;
    }
    sub_141899960(local_1f0, v7, a1);
    *(uint32_u *)a2 = (uint32_t)sub_14149e490(local_1f0);
    *(uint32_u *)&local_1f0[412] = 0;
    v16 = *(uint64_u *)&local_1f0[416];
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&local_1f0[408] = 0;
    *(uint64_u *)&local_1f0[416] = 0;
    *(uint32_u *)&local_1f0[380] = 0;
    v17 = *(uint64_u *)&local_1f0[384];
    if (v17 == 0) {
    } else {
        sub_144d9c130(v17);
    }
    return 1;
}
