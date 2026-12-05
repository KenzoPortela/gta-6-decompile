#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c438c0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/141d4ee70.h"
#include "unsorted/143c43160.h"
#include "unsorted/143c43260.h"
#include "unsorted/143c433d0.h"
#include "unsorted/144d9a260.h"

struct s_143c438c0_0 *sub_143c438c0(struct s_143c438c0_0 *a1, struct s_143c438c0_1 *a2)
{
    void *v1, *v2, *v3, *v6, *v7, *v9, *v10, *v11;
    uint32_t v4;
    uint64_t v5, v8;

    a1->f0x0_64 = a2->f0x0_64;
    if ((void *)a2 != a1) {
        a1->f0xc_32 = 0;
        v1 = (void *)a1 + 24;
        v2 = (void *)a1->f0x10_64;
        if (((v2 == NULL) | (v1 == v2)) == 0) {
            sub_144d9c130(v2);
        }
        a1->f0x10_64 = (uint64_t)v1;
        a1->f0x8_32 = 8;
        sub_143c43160((void *)a1 + 8, (void *)a2 + 8);
        v3 = (void *)a1->f0xa0_64;
        v4 = a1->f0x9c_32;
        if (v4 != 0) {
            v5 = 0;
            do {
                v6 = v3 + v5;
                *(uint32_u *)(v6 + 12) = 0;
                v7 = v6 + 16;
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 + 8) = 0;
                *(uint64_u *)v7 = 0;
                v5 = v5 + 32;
            } while ((uint64_t)v4 << 5 != v5);
            v3 = (void *)a1->f0xa0_64;
        }
        v9 = (void *)a1 + 168;
        a1->f0x9c_32 = 0;
        if (((v3 == NULL) | (v9 == v3)) == 0) {
            sub_144d9c130(v3);
        }
        a1->f0xa0_64 = (uint64_t)v9;
        a1->f0x98_32 = 16;
        sub_143c43260((void *)a1 + 152, (void *)a2 + 152);
        a1->f0x2ac_32 = 0;
        v10 = (void *)a1 + 696;
        v11 = (void *)a1->f0x2b0_64;
        if (((v11 == NULL) | (v10 == v11)) == 0) {
            sub_144d9c130(v11);
        }
        a1->f0x2b0_64 = (uint64_t)v10;
        a1->f0x2a8_32 = 1;
        sub_143c433d0((void *)a1 + 680, (void *)a2 + 680);
    }
    *(uint128_u *)((void *)a1 + 720) = *(uint128_u *)((void *)a2 + 720);
    sub_141d4ee70((void *)a1 + 736, (void *)a2 + 736);
    a1->f0x2e4_16 = a2->f0x2e4_16;
    return a1;
}
