#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cd5320.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a2a280.h"

void sub_141cd5320(struct s_141cd5320_0 *a1, uint32_t a2)
{
    uint32_t v1, v7;
    void *v2, *v4, *v5, *v9;
    uint64_t v3, v6, v8, v10;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)a2 << 4;
        do {
            v4 = v2 + v3;
            *(uint32_u *)(v4 + 4) = 0;
            v5 = v4 + 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)v4 = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 16;
        } while ((uint64_t)v1 << 4 != v3);
    } else {
        if (a1->f0x0_32 >= a2) {
            v7 = v1;
        } else {
            sub_145a2a280(a1, a2);
            v7 = a1->f0x4_32;
        }
        if (v7 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v8 = (uint64_t)v7 << 4;
        v9 = (void *)(a1->f0x8_64 + v8);
        v10 = ((uint64_t)a2 << 4) - v8;
        do {
            if (v9 != NULL) {
                *(uint128_u *)v9 = 0;
            }
            v9 = v9 + 16;
            v10 = v10 - 16;
        } while (v10 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}
