#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa70a0.h"
#include "unsorted/140049600.h"
#include "unsorted/140198500.h"
#include "unsorted/1403303f0.h"

int8_t sub_144aa70a0(uint64_t a1, uint32_t a2)
{
    struct s_144aa70a0_32 *v1;
    uint32_t v2, v6, v13, v14, v15;
    void *v3, *v4, *v9, *v10;
    uint64_t v5, v11, v12, v16;
    struct s_144aa70a0_33 *v7;
    int32_t v8;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14a922f28;
    if (((a2 == 0) | (v1 == NULL)) != 0) {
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
            if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a2) break;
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
            if (v15 == a2) break;
            if (v15 > a2) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return 0;
            }
        }
    }
    if (v7 != NULL && v7->f0x19_8 == 1) {
        v16 = *(uint64_u *)(v7->f0x10_64 + 24);
        sub_140198500(v16, &local_18);
        return local_18 == a1;
    }
    return 0;
}
