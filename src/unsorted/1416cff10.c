#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416cff10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140c2e1d0.h"
#include "unsorted/144d9a260.h"

void sub_1416cff10(struct s_1416cff10_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v9, v15, v16;
    int64_t v2;
    void *v7, *v10, *v14;
    int32_t v8;
    struct s_1416cff10_32 *v11;
    uint32_t v12, v13;

    if ((int32_t)a1->f0x1c4_32 >= 1) {
        v1 = 56;
        v2 = 0;
        do {
            sub_140c2e1d0(a1->f0x1c8_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 72;
        } while (v2 < (int32_t)a1->f0x1c4_32);
    }
    a1->f0x204_32 = 0;
    v3 = a1->f0x208_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x200_32 = 0;
    a1->f0x208_64 = 0;
    a1->f0x1f4_32 = 0;
    v4 = a1->f0x1f8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x1f0_32 = 0;
    a1->f0x1f8_64 = 0;
    v5 = a1->f0x1e8_64;
    a1->f0x1e4_32 = 0;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x1e0_32 = 0;
    a1->f0x1e8_64 = 0;
    a1->f0x1d4_32 = 0;
    v6 = a1->f0x1d8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x1d0_32 = 0;
    a1->f0x1d8_64 = 0;
    v7 = (void *)a1->f0x1c8_64;
    v8 = a1->f0x1c4_32;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = v7 + v9;
            v11 = *(ptr_u *)(v10 + 64);
            if (v11 != NULL) {
                v12 = v11->f0x8_32;
                v11->f0x8_32 = v12 - 1;
                if (v12 == 1) {
                    VCALL(v11, 1)(v11);
                    v13 = v11->f0xc_32;
                    v11->f0xc_32 = v13 - 1;
                    if (v13 == 1) {
                        VCALL(v11, 2)(v11);
                    }
                }
            }
            *(uint32_u *)(v10 + 44) = 0;
            v14 = v10 + 48;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v10 + 40) = 0;
            *(uint64_u *)v14 = 0;
            v9 = v9 + 72;
        } while ((uint64_t)(((int64_t)v8 << 3) + ((int64_t)v8 << 6)) != v9);
        v7 = (void *)a1->f0x1c8_64;
    }
    a1->f0x1c4_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a1->f0x1c0_32 = 0;
    a1->f0x1c8_64 = 0;
    a1->f0x124_32 = 0;
    v16 = a1->f0x128_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    return;
}
