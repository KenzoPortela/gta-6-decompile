#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d0f750.h"
#include "unsorted/140001000.h"
#include "unsorted/14117a410.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145a8f4c0.h"

void sub_141d0f750(struct class_14652d640 *a1)
{
    uint64_t v1, v3, v5, v10;
    uint32_t v2, v4, v9, v11;
    void *v6, *v7, *v12;
    struct s_1452e2b10_0 *v8;

    ((struct class_14652d640 *)(a1))->sub_145a8f4c0();
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            *(uint64_u *)(((char *)((void *)a1)) + v3 + 64) = 32;
            v3 = v3 + 288;
        } while (((uint64_t)v2 << 5) + ((uint64_t)v2 << 8) != v3);
    }
    a1->f0x30_64 = 32;
    a1->f0x2440_64 = 64;
    v4 = a1->f0x264c_32;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            v6 = ((char *)((void *)a1)) + v5;
            v7 = ((char *)(v6)) + 9816;
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
            if (v8 != NULL) {
                sub_1452e2b10(v8, *(uint16_u *)(((char *)(v6)) + 9808));
            }
            *(uint64_u *)v7 = 0;
            v5 = v5 + 32;
            if ((uint64_t)v4 << 5 == v5) break;
        }
    }
    a1->f0x2648_64 = 64;
    v9 = a1->f0x2e54_32;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = *(ptr_u *)(((char *)((void *)a1)) + (v10 << 3) + 0x2e58);
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
                v11 = a1->f0x2e54_32;
            }
            v10 = v10 + 1;
        } while (v10 < v11);
    }
    a1->f0x2e50_64 = 256;
    a1->f0x3680_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x3660) = v256(0, 0, 0, 0);
    return;
}
