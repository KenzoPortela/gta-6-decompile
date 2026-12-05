#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14209e9b0.h"
#include "unsorted/141cc2c30.h"
#include "unsorted/144d9a260.h"

void sub_14209e9b0(struct s_14209e9b0_0 *a1, uint32_t a2)
{
    struct s_14209e9b0_0 *v1;
    uint64_t v2, v3, v4, v5, v8, v10, v13, v16;
    void *v6, *v9, *v11, *v14, *v15;
    uint32_t v7, v12;

    v1 = a1;
    do {
        v1->f0x5c_32 = 0;
        v2 = v1->f0x60_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x58_32 = 0;
        v1->f0x60_64 = 0;
        v1->f0x4c_32 = 0;
        v3 = v1->f0x50_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1->f0x48_32 = 0;
        v1->f0x50_64 = 0;
        v1->f0x3c_32 = 0;
        v4 = v1->f0x40_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x2c_32 = 0;
        v5 = v1->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v6 = (void *)v1->f0x20_64;
        v7 = v1->f0x1c_32;
        if (v7 != 0) {
            v8 = 0;
            do {
                v9 = v6 + v8;
                if (*(uint16_u *)(v9 + 18) == 0) goto continue_b11;
                v10 = *(uint64_u *)(v9 + 8);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            continue_b11:
                v8 = v8 + 24;
            } while (((uint64_t)v7 << 3) + ((uint64_t)v7 << 4) != v8);
            v6 = (void *)v1->f0x20_64;
        }
        v1->f0x1c_32 = 0;
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v11 = (void *)v1->f0x10_64;
        v12 = v1->f0xc_32;
        if (v12 != 0) {
            v13 = 0;
            do {
                v14 = v11 + v13;
                *(uint32_u *)(v14 + 4) = 0;
                v15 = v14 + 8;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)v14 = 0;
                *(uint64_u *)v15 = 0;
                v13 = v13 + 16;
            } while ((uint64_t)v12 << 4 != v13);
            v11 = (void *)v1->f0x10_64;
        }
        v1->f0xc_32 = 0;
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1 = (void *)v1 + 128;
    } while ((uint64_t)v1 != ((uint64_t)a2 << 7) + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
