#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a16f80.h"
#include "unsorted/144d9a260.h"

void sub_141a16f80(struct s_141a16f80_0 *a1)
{
    void *v1, *v4, *v5, *v7, *v10, *v11;
    uint32_t v2, v8;
    uint64_t v3, v6, v9, v12;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 28) = 0;
            v5 = v4 + 32;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 24) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 48;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 5) != v3);
        v1 = (void *)a1->f0x8_64;
    }
    v7 = (void *)a1 + 16;
    a1->f0x4_32 = 0;
    if (v7 != v1) {
        if (v1 != NULL) {
            sub_144d9c130(v1);
            v8 = a1->f0x4_32;
            a1->f0x8_64 = (uint64_t)v7;
            a1->f0x0_32 = 1;
            if (v8 == 1) {
                a1->f0x4_32 = 1;
                return;
            }
            if (v8 == 0) goto L_141a16fb3;
            v9 = 0;
            do {
                v10 = (void *)a1 + v9;
                *(uint32_u *)(v10 + 92) = 0;
                v11 = v10 + 96;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(v10 + 88) = 0;
                *(uint64_u *)v11 = 0;
                v9 = v9 + 48;
            } while ((uint64_t)v8 * 48 - 48 != v9);
            a1->f0x4_32 = 1;
            return;
        }
    }
    a1->f0x8_64 = (uint64_t)v7;
    a1->f0x0_32 = 1;
L_141a16fb3:
    *(uint64_u *)v7 = 0xf000ff;
    *(uint64_u *)(v7 + 8) = 0xf000ff;
    a1->f0x20_32 = 0xf000ff;
    a1->f0x34_32 = 0;
    *(uint128_u *)((void *)a1 + 36) = 0;
    a1->f0x38_32 = 0;
    a1->f0x4_32 = 1;
    return;
}
