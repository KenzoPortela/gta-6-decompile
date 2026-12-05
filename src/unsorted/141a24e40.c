#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a24e40.h"
#include "unsorted/140005030.h"

void sub_141a24e40(struct s_141a24e40_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v4, v7, v12, v14;
    void *v3, *v10, *v11, *v13;
    uint64_t v5, v6, v8, v9;

    v1 = (uint32_t)(((uint64_t)a3 - (uint64_t)a2) >> 3) * 0xaaaaaaab;
    if (a1->f0x0_32 >= v1) {
        v2 = a1->f0x4_32;
        if (v2 >= v1) {
            if (a2 == a3) {
                a1->f0x4_32 = v1;
                return;
            }
            v3 = (void *)a1 + 24;
            do {
                v4 = *(uint32_u *)(a2 + 16);
                if (v4 != *(uint32_u *)v3) {
                    *(uint32_u *)v3 = v4;
                }
                a2 = a2 + 24;
                v3 = v3 + 24;
            } while (a2 != a3);
        } else {
            if (v2 == 0) {
                v5 = 0;
            } else {
                v6 = 0;
                do {
                    v7 = *(uint32_u *)(a2 + v6 + 16);
                    v8 = (uint64_t)a1 + v6 + 24;
                    if (v7 != *(uint32_u *)v8) {
                        *(uint32_u *)v8 = v7;
                    }
                    v6 = v6 + 24;
                } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v6);
                v5 = a1->f0x4_32;
            }
            v9 = v5 * 24;
            v10 = a2 + v9;
            v11 = (void *)a1 + 8 + v9;
            while (v10 != a3) {
                v12 = *(uint32_u *)(v10 + 16);
                *(uint128_u *)v11 = 0;
                v10 = v10 + 24;
                *(uint32_u *)(v11 + 16) = v12;
                v11 = v11 + 24;
            }
        }
    } else {
        a1->f0x4_32 = 0;
        v13 = (void *)a1 + 8;
        while (a2 != a3) {
            v14 = *(uint32_u *)(a2 + 16);
            *(uint128_u *)v13 = 0;
            a2 = a2 + 24;
            *(uint32_u *)(v13 + 16) = v14;
            v13 = v13 + 24;
        }
    }
    a1->f0x4_32 = v1;
    return;
}
