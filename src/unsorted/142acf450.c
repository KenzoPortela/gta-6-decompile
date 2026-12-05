#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142acf450.h"
#include "unsorted/144d9a260.h"

void sub_142acf450(struct s_142acf450_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v7, v10, v12, v14, v15, v16, v17, v18, v19;
    void *v4, *v5, *v8, *v9, *v11, *v13;
    uint32_t v6;

    v1 = a1->f0x88_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x80_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x88_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = (void *)a1->f0xc8_64;
    v6 = a1->f0xc4_32;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = v5 + v7;
            *(uint32_u *)(v8 + 68) = 0;
            v9 = v8 + 72;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v8 + 64) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(v8 + 52) = 0;
            v11 = v8 + 56;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v8 + 48) = 0;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)(v8 + 36) = 0;
            v13 = v8 + 40;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(v8 + 32) = 0;
            *(uint64_u *)v13 = 0;
            v7 = v7 + 80;
        } while (((uint64_t)v6 << 4) + ((uint64_t)v6 << 6) != v7);
        v5 = (void *)a1->f0xc8_64;
    }
    a1->f0xc4_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xb4_32 = 0;
    v15 = a1->f0xb8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xa4_32 = 0;
    v16 = a1->f0xa8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    a1->f0x94_32 = 0;
    v17 = a1->f0x98_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    if (a1->f0x8a_16 != 0) {
        v18 = a1->f0x80_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    a1->f0x74_32 = 0;
    v19 = a1->f0x78_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    return;
}
