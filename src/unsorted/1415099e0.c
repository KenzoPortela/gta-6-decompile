#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415099e0.h"
#include "unsorted/144d9a260.h"

void sub_1415099e0(struct s_1415099e0_0 *a1)
{
    uint32_t v1, v10, v19;
    void *v2, *v3, *v4, *v6, *v7, *v8, *v9, *v11, *v12, *v14, *v16, *v17, *v18, *v20, *v22, *v23;
    uint64_t v5, v13, v15, v21;

    v1 = a1->f0x28_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = v2 + 40;
        v4 = v2;
        do {
            v5 = 0;
            v6 = v3;
            do {
                v7 = v4 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b6;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(v6 - 12) = 0;
                v8 = v6 - 8;
                v9 = *(ptr_u *)v8;
                if (((v9 == NULL) | (v6 == v9)) == 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v6 - 16) = 1;
                *(uint64_u *)v8 = 0;
            continue_b6:
                v5 = v5 + 1;
                v6 = v6 + 32;
            } while (v5 != 16);
            v4 = v4 + 528;
            v3 = v3 + 528;
        } while ((uint64_t)v4 != (uint64_t)v1 * 528 + (uint64_t)v2);
    }
    a1->f0x2c_32 = 0;
    v10 = a1->f0x18_32;
    if (v10 == 0) {
        a1->f0x1c_32 = 0;
        return;
    }
    v11 = (void *)a1->f0x20_64;
    v12 = v11;
    do {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b13;
            *(uint8_t *)v14 = 128;
            v15 = (uint64_t)v12 + 16 + v13 * 24;
            v16 = (void *)(v15 + 16);
            v17 = *(ptr_u *)v16;
            v18 = (void *)(v15 + 12);
            v19 = *(uint32_u *)v18;
            if (v19 != 0) {
                v20 = v17 + 16;
                v21 = (uint64_t)v19 << 5;
                do {
                    *(uint32_u *)(v20 - 12) = 0;
                    v22 = v20 - 8;
                    v23 = *(ptr_u *)v22;
                    if (((v23 == NULL) | (v20 == v23)) == 0) {
                        sub_144d9c130(v23);
                    }
                    *(uint32_u *)(v20 - 16) = 1;
                    *(uint64_u *)v22 = 0;
                    v20 = v20 + 32;
                    v21 = v21 - 32;
                } while (v21 != 0);
                v17 = *(ptr_u *)v16;
            }
            *(uint32_u *)v18 = 0;
            if (v17 != NULL) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)(v15 + 8) = 0;
            *(uint64_u *)v16 = 0;
        continue_b13:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 400;
    } while ((uint64_t)v12 != (uint64_t)v10 * 400 + (uint64_t)v11);
    a1->f0x1c_32 = 0;
    return;
}
