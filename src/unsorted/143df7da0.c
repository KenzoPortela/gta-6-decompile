#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143df7da0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14079a840.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/141074e60.h"
#include "unsorted/1453c7f30.h"

void sub_143df7da0(struct s_143df7da0_0 *a1, struct s_143df7da0_1 *a2, uint32_t a3)
{
    struct s_143df7da0_32 *v1, *v6;
    uint32_t v2, v11, v12;
    struct s_143df7da0_33 *v3;
    uint64_t v4, v5, v8, v9, v10;
    void *v7;
    uint64_t local_48;

    v1 = (struct s_143df7da0_32 *)a1->f0x8_64;
    if ((a2->f0x14_8 & 1) != 0) {
        sub_1410752f0(a2, v1); return;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143df7da0_33 *)a2->f0x20_64;
    v4 = a3;
    v5 = 0;
    do {
        v6 = (struct s_143df7da0_32 *)a1->f0x8_64;
        v7 = *(ptr_u *)((void *)v6 + v6->f0x10_32 * (uint32_t)v5 + 40);
        v8 = *(uint64_u *)&g_14abce178;
        local_48 = (uint64_t)v7;
        if (((v8 + 0x1fffff >= (uint64_t)v7) & (v8 <= (uint64_t)v7)) == 1) {
            v9 = *(uint64_u *)&g_14abce1e8;
            v10 = (uint64_t)&local_48 - v9;
            if (((v10 > 0xffffff) | ((uint64_t)&local_48 < v9)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
                v7 = (void *)local_48;
            }
        }
        if (v7 == NULL) {
            v11 = a2->f0x10_32;
            memset((void *)a2 + 40 + (uint32_t)(v4 + v5) * v11, 0, v11);
        } else {
            if ((v3->f0x6c_8 & 0x1c) != 0) {
                v7 = v7 + 8;
            }
            sub_1453c7f30(a2, (uint32_t)(v4 + v5), v7);
        }
        v12 = (uint32_t)v5 + 1;
        v5 = v12;
    } while (v2 != v12);
    return;
}

void sub_143df7eb0(void *a1)
{
    struct s_143df7eb0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_8;
        }
    }
    sub_143df7da0(v3 + 8, v1->f0x8_64, v1->f0x10_32);
    return;
}
