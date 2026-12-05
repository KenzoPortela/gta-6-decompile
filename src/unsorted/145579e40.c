#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145579e40.h"
#include "unsorted/14014a8e0.h"
#include "unsorted/1402a4600.h"
#include "unsorted/1403365c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/14509f480.h"
#include "unsorted/14509f520.h"

uint64_t sub_145579e40(struct s_145579e40_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v7, v12, v14;
    uint64_t v3, v4, v5, v8, v10, v11, v16;
    struct s_145579e40_35 *v6;
    uint128_t v9, v18, v19, v20;
    struct s_145579e40_33 *v13;
    struct s_145579e40_34 *v15;
    void *v17;
    uint8_t local_80[24];
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = ~a1->f0x10d_8;
    if ((v1 & 6) == 0) {
        v2 = a3 + a2;
        if (v2 <= a2) {
            v3 = (rax & 0xffffffffffffff00) | v1;
        } else {
            v4 = a2;
            v3 = (v4 << 3) + a1->f0xe8_64;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v3 + (v5 << 3));
                *(uint32_u *)(a4 + (v5 << 2)) = ((uint32_t)v6->f0x6a_16 << 16) | v6->f0x6c_16;
                v5 = v5 + 1;
            } while (v2 - v4 != v5);
        }
    } else {
        v3 = sub_14509f480(*(uint32_u *)(a1->f0x100_64 + 156));
        *(uint64_u *)&local_80[16] = v3;
        if (v3 == 0) {
            return v3;
        }
        v7 = a3 + a2;
        if (v7 <= a2) {
            return v7;
        }
        v8 = a2;
        __unknown("unlifted vcvtps2ph",   0.0,   &v9);
        v10 = 0;
        v11 = v8 * 40 + 24;
        do {
            v12 = v9;
            v13 = *(ptr_u *)(a1->f0xe8_64 + (v8 << 3) + (v10 << 3));
            if (v13 == NULL) {
                v14 = v12;
                goto continue_b6;
            }
            if ((uint8_t)sub_14509f520(v13->f0xf0_32) == 0) {
                v14 = v12;
                goto continue_b6;
            }
            v15 = *(ptr_u *)&local_80[16];
            v16 = sub_144e9db80(v15->f0x14_32, v15->f0x18_64, v13->f0xa0_32);
            if (v16 == 0) {
                v14 = v12;
            } else {
                v17 = (void *)a1->f0xf8_64;
                *(uint64_u *)&local_80[8] = v16;
                local_68 = *(uint128_t *)(v17 + (v11 << 1));
                sub_144dc3790(&local_68, local_58);
                sub_144e9dca0(*(uint64_u *)&local_80[8], local_80, local_58);
                v18 = *(uint32_u *)&local_80[4];
                __unknown("unlifted vcvtps2ph",   *(uint32_u *)local_80,   &v19);
                __unknown("unlifted vcvtps2ph",   v18,   &v20);
                v12 = v19;
                v14 = v20;
            }
        continue_b6:
            *(uint32_u *)(a4 + (v10 << 2)) = (v14 << 16) | (uint16_t)v12;
            v10 = v10 + 1;
            v11 = v11 + 40;
        } while (a3 != (uint32_t)v10);
        v3 = (uint16_t)v12;
    }
    return v3;
}
