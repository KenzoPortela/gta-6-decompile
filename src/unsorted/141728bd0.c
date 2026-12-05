#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141728bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1403dd140.h"

void sub_141728bd0(uint64_t a1)
{
    sub_141728be0(a1 & 0xfffffffffffffff0); return;
}

void sub_141728be0(struct s_141728be0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v9, v10, v11, v12, v16;
    uint8_t v2;
    struct s_141728be0_32 *v3;
    uint64_t v8, v14, v15;
    bool v13;

    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    v5 = *(uint32_u *)&g_1476d4790;
    if (*(uint32_u *)&g_1476d4798 - *(uint32_u *)&g_1476d4794 >= v5) {
        return;
    }
    v6 = v5;
    do {
        v7 = v6 - 1;
        v8 = *(uint32_u *)&g_1476d4798;
        for (;;) {
            v9 = *(uint32_u *)(*(uint64_u *)&g_1476d47a0 + ((uint64_t)((uint32_t)v8 & v7) << 2));
            if (v9 != (uint32_t)v8) {
                v10 = *(uint32_u *)&g_1476d4798;
                if (v9 < (uint32_t)v8) break;
                v8 = v10;
            } else {
                v11 = v8 + 1;
                v12 = *(uint32_u *)&g_1476d4798;
                v13 = (uint32_t)v8 == v12;
                *(uint32_u *)&g_1476d4798 = v13 ? v11 : v12;
                v14 = v13 ? v8 : (uint64_t)v12;
                if ((uint32_t)v8 == v12) {
                    v15 = (uint64_t)((uint32_t)v14 & v7) << 2;
                    *(uint32_u *)(*(uint64_u *)&g_1476d47a8 + v15) = v1;
                    *(uint32_u *)(*(uint64_u *)&g_1476d47a0 + v15) = v11;
                    return;
                }
                v8 = v14;
            }
        }
        v16 = *(uint32_u *)&g_1476d4790;
        v6 = v16;
    } while (v10 - *(uint32_u *)&g_1476d4794 < v6);
    return;
}
