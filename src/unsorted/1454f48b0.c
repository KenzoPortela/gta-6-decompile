#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f48b0.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/143d3f240.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14537bff0.h"

void sub_1454f48b0(struct s_1454f48b0_0 *a1)
{
    uint32_t v1, v4, v9, v10, v12, v17, v25, v46;
    struct s_143d3f240_0 *v2, *v16;
    uint64_t v3, v11, v13, v14, v18, v21, v22, v23, v26, v43, v44, v47, v48;
    void *v5, *v6, *v19, *v20, *v24, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v39, *v40, *v41, *v42, *v45;
    struct s_14537bff0_0 *v7;
    struct s_1454f48b0_32 *v8;
    bool v15;

    v1 = a1->f0xbc_32;
    if (v1 != 0) {
        v2 = (struct s_143d3f240_0 *)a1->f0xc0_64;
        v3 = (uint64_t)v1 << 5;
        for (;;) {
            sub_143d3f240(v2);
            if (v3 == 32) break;
            v2 = (void *)v2 + 32;
            v3 = v3 - 32;
        }
    }
    v4 = a1->f0x7c_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x80_64;
        v6 = v5;
        do {
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) goto continue_b7;
            sub_14537bff0(v7);
            v8 = *(ptr_u *)&g_149fd66a8;
            v9 = ((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32;
            v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            v11 = v8->f0x20_64;
            v12 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
            v8->f0x10_32 = v8->f0x10_32 - 1;
            v13 = v12 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v8->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | (v12 & 0xfffe0000);
                v14 = v8->f0x20_64;
                v15 = v11 == v14;
                v8->f0x20_64 = v15 ? ((v11 & 0xffffffff00000000) | v13) + 0x100000000 : v14;
                if (v11 != v14) {
                    v11 = v15 ? v11 : v14;
                } else {
                    break;
                }
            }
            if (v8->f0x18_64 != 0) {
                sub_140189080(v8, v7);
            }
        continue_b7:
            v6 = v6 + 8;
        } while ((uint64_t)v6 != (uint64_t)v5 + ((uint64_t)v4 << 3));
    }
    a1->f0x7c_32 = 0;
    v16 = (struct s_143d3f240_0 *)a1->f0xc0_64;
    v17 = a1->f0xbc_32;
    if (v17 != 0) {
        v18 = 0;
        do {
            v19 = (void *)v16 + v18;
            *(uint32_u *)(v19 + 20) = 0;
            v20 = v19 + 24;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(v19 + 16) = 0;
            *(uint64_u *)v20 = 0;
            v18 = v18 + 32;
        } while ((uint64_t)v17 << 5 != v18);
        v16 = (struct s_143d3f240_0 *)a1->f0xc0_64;
    }
    a1->f0xbc_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(v16);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xac_32 = 0;
    v22 = a1->f0xb0_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0x9c_32 = 0;
    v23 = a1->f0xa0_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    v24 = (void *)a1->f0x90_64;
    v25 = a1->f0x88_32;
    if (v25 != 0) {
        v26 = 0;
        do {
            v27 = v24 + v26;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v27 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v27 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v27 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v27 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v27 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v27 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v27 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v27 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v27 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v27 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v27 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v27 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v27 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v27 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v27 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v26 = v26 + 272;
        } while ((uint64_t)v25 * 272 != v26);
        v24 = (void *)a1->f0x90_64;
    }
    a1->f0x8c_32 = 0;
    if (v24 != NULL) {
        sub_144d9c130(v24);
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x7c_32 = 0;
    v43 = a1->f0x80_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x6c_32 = 0;
    v44 = a1->f0x70_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    v45 = (void *)a1->f0x18_64;
    v46 = a1->f0x14_32;
    if (v46 != 0) {
        v47 = 0;
        do {
            v48 = *(uint64_u *)(v45 + v47 + 104);
            if (v48 != 0) {
                ((fn_t)v48)(((uint64_t)v45 + 23 + v47) & 0xfffffffffffffff0);
            }
            v47 = v47 + 120;
        } while ((uint64_t)v46 * 120 != v47);
        v45 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v45 != NULL) {
        sub_144d9c130(v45);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
