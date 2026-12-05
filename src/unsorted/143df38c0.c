#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143df38c0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140d95330.h"
#include "unsorted/1413a52c0.h"
#include "unsorted/14192ce10.h"

void sub_143df38c0(struct s_143df38c0_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v11, v13, v16;
    bool v3, v7;
    void *v10, *v12, *v14, *v15;
    uint32_t local_24;

    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 20);
    if (a1->f0x8_32 != v1) {
        return;
    }
    v2 = a1->f0x98_32;
    v3 = v2 == 0;
    a1->f0x98_32 = v3 ? 1 : v2;
    if ((uint32_t)(v3 ? 0 : (uint64_t)v2) == 1) {
        v4 = 8;
        do {
            local_24 = 0;
            v5 = 0;
            for (;;) {
                if (v5 >= v4) break;
                v5 = v5 + 1;
                local_24 = v5;
            }
            v6 = a1->f0x98_32;
            v7 = v6 == 0;
            a1->f0x98_32 = v7 ? 1 : v6;
            v4 = shl32(v4, (uint8_t)(v4 < 1024));
        } while ((uint32_t)(v7 ? 0 : (uint64_t)v6) == 1);
    }
    v8 = a1->f0xc_32;
    a1->f0xc_32 = v8 - 1;
    if (v8 != 1) {
        a1->f0x98_32 = 0;
        return;
    }
    if (a1->f0x14_32 == 0) {
        v9 = a1->f0x8_32;
        a1->f0x8_32 = v1 == v9 ? 0 : v9;
        if (v1 == v9) {
            a1->f0x8_32 = 0;
        }
    } else {
        v10 = (void *)a1->f0x18_64;
        v11 = a1->f0x8_32;
        a1->f0x8_32 = v1 == v11 ? *(uint32_u *)v10 : v11;
        if (v1 != v11) {
            a1->f0x98_32 = 0;
            return;
        }
        sub_1413a52c0(v10 + 8, 5);
        v12 = (void *)a1->f0x18_64;
        v13 = a1->f0x14_32;
        if (v13 != 1) {
            v14 = v12 + 40;
            do {
                v15 = v14 - 32;
                *(uint32_u *)(v14 - 40) = *(uint32_u *)v14;
                sub_140d957a0(v15);
                sub_14192d780(v15, v14 + 8);
                v14 = v14 + 40;
            } while ((uint64_t)v14 != (uint64_t)v12 + (uint64_t)v13 * 40);
            v16 = a1->f0x14_32 - 1;
            v12 = (void *)a1->f0x18_64;
        } else {
            v16 = 0;
        }
        a1->f0x14_32 = v16;
        sub_140d95680(v12 + (uint64_t)v16 * 40 + 8);
        a1->f0xc_32 = a1->f0xc_32 + 1;
    }
    a1->f0x98_32 = 0;
    return;
}

void sub_143df3a00(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_8;
        }
    }
    sub_143df38c0(v1 + 8);
    return;
}
