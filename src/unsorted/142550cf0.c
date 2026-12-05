#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142550cf0.h"
#include "unsorted/140049600.h"
#include "unsorted/1404a22b0.h"
#include "unsorted/14120e120.h"
#include "unsorted/141212550.h"

void sub_142550cf0(struct s_142550cf0_0 *a1, uint64_t a2)
{
    struct s_142550cf0_32 *v1;
    struct s_142550cf0_33 *v2, *v8;
    uint32_t v3, v7, v14, v15;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13, v16;
    int32_t v9;

    a1->f0x10_64 = a2;
    v1 = *(ptr_u *)&g_1485683d8;
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        v2 = NULL;
        a1->f0x8_64 = (uint64_t)v2;
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            v2 = NULL;
            a1->f0x8_64 = (uint64_t)v2;
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v4 + v6);
            v8 = v5 + v7;
            if (*(uint64_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                v2 = NULL;
                a1->f0x8_64 = (uint64_t)v2;
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            v2 = NULL;
            a1->f0x8_64 = (uint64_t)v2;
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                v2 = NULL;
                a1->f0x8_64 = (uint64_t)v2;
                return;
            }
        }
    }
    if (v8 != NULL) {
        v2 = v8->f0x19_8 != 0 ? v8 : NULL;
        a1->f0x8_64 = (uint64_t)v2;
        return;
    }
    v2 = NULL;
    a1->f0x8_64 = (uint64_t)v2;
    return;
}
