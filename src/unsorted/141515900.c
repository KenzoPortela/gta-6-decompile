#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141515900.h"
#include "unsorted/140007980.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402a2c40.h"
#include "unsorted/140c13960.h"
#include "unsorted/140c99be0.h"
#include "unsorted/140d72970.h"
#include "unsorted/1413ac350.h"
#include "unsorted/144d9a260.h"

void sub_141515900(void)
{
    uint32_t v1, v22, v24, v27, v28, v30, v34;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v23, *v25;
    uint64_t v3, v29, v31, v32;
    struct s_141515900_32 *v20;
    int32_t v21;
    struct s_141515900_33 *v26;
    bool v33;

    v1 = *(uint32_u *)&g_149276e80;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149276e88;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while ((uint64_t)v1 * 272 != v3);
    }
    v20 = *(ptr_u *)&g_149276e58;
    *(uint32_u *)&g_149276e84 = 0;
    *(uint128_u *)&g_149276e90 = 0;
    v21 = v20->f0xc_32;
    if (v21 < 1) {
        return;
    }
    v22 = 0;
    do {
        v23 = (void *)v20->f0x0_64;
        v24 = v22 & 0x1ffff;
        if (((v23 == NULL) | ((~*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v24 << 2)) & v20->f0x30_32) != 0)) != 0) goto continue_b39;
        v25 = v23 + v24 * v20->f0x8_32;
        sub_141515be0(v25);
        v26 = *(ptr_u *)&g_149276e58;
        v27 = ((uint64_t)v25 - v26->f0x0_64) / v26->f0x8_32;
        v28 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
        v29 = v26->f0x20_64;
        v30 = v28 < 0xfffe0000 ? v28 + 0x20000 : (v27 & 0x1ffff) | 0x20000;
        v26->f0x10_32 = v26->f0x10_32 - 1;
        v31 = v30 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v26->f0x28_64 + (v31 << 2)) = ((uint32_t)v29 & 0x1ffff) | (v30 & 0xfffe0000);
            v32 = v26->f0x20_64;
            v33 = v29 == v32;
            v26->f0x20_64 = v33 ? ((v29 & 0xffffffff00000000) | v31) + 0x100000000 : v32;
            if (v29 != v32) {
                v29 = v33 ? v29 : v32;
            } else {
                break;
            }
        }
        if (v26->f0x18_64 != 0) {
            sub_140189080(v26, v25);
        }
    continue_b39:
        v34 = v22 + 1;
        v22 = v34;
    } while (v22 != (uint32_t)v21);
    return;
}

void sub_141515be0(struct s_141515be0_0 *a1)
{
    uint32_t v1, v6, v7, v8, v18, v37;
    void *v2, *v3, *v17, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34, *v35, *v36, *v39, *v40;
    struct s_1413ac350_0 *v4;
    struct s_141515be0_32 *v5;
    uint64_t v9, v10, v11, v13, v14, v15, v16, v19, v38, v41, v42, v43;
    bool v12;

    v1 = a1->f0x6c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x70_64;
        v3 = v2;
        do {
            v4 = *(ptr_u *)v3;
            if (v4 == NULL) goto continue_b7;
            sub_1413ac350(v4);
            v5 = *(ptr_u *)&g_14928db88;
            v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
            v7 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0x7f000000) | v6) + 0x1000000;
            v8 = (v7 & 0x7f000000) != 0 ? v7 : (v6 & 0xffffff) | 0x1000000;
            v9 = v5->f0x20_64;
            v5->f0x10_32 = v5->f0x10_32 - 1;
            v10 = v8 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0xffffff) | (v8 & 0x7f000000);
                v11 = v5->f0x20_64;
                v12 = v9 == v11;
                v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
                if (v9 != v11) {
                    v9 = v12 ? v9 : v11;
                } else {
                    break;
                }
            }
            if (v5->f0x18_64 != 0) {
                sub_140189080(v5, v4);
            }
        continue_b7:
            v3 = v3 + 8;
        } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    }
    sub_140c13a90(a1);
    *(uint32_u *)&g_149281f60 = *(uint32_u *)&g_149281f60 - 1;
    sub_140c99be0((void *)a1 + 160);
    v13 = a1->f0xa8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0xa8_64 = 0;
    sub_140c99be0((void *)a1 + 144);
    v14 = a1->f0x98_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x98_64 = 0;
    sub_140c99be0((void *)a1 + 128);
    v15 = a1->f0x88_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x88_64 = 0;
    a1->f0x6c_32 = 0;
    v16 = a1->f0x70_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    v17 = (void *)a1->f0x50_64;
    v18 = a1->f0x48_32;
    if (v18 != 0) {
        v19 = 0;
        do {
            v20 = v17 + v19;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v20 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v20 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v20 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v20 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v20 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v20 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v20 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v20 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v20 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v20 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v20 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v20 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v20 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v20 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v20 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v19 = v19 + 272;
        } while ((uint64_t)v18 * 272 != v19);
        v17 = (void *)a1->f0x50_64;
    }
    a1->f0x4c_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(v17);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    v36 = (void *)a1->f0x40_64;
    v37 = a1->f0x3c_32;
    if (v37 != 0) {
        v38 = 0;
        do {
            v39 = v36 + v38;
            *(uint32_u *)(v39 + 4) = 0;
            v40 = v39 + 8;
            v41 = *(uint64_u *)v40;
            if (v41 != 0) {
                sub_144d9c130(v41);
            }
            *(uint32_u *)v39 = 0;
            *(uint64_u *)v40 = 0;
            v38 = v38 + 24;
        } while (((uint64_t)v37 << 3) + ((uint64_t)v37 << 4) != v38);
        v36 = (void *)a1->f0x40_64;
    }
    a1->f0x3c_32 = 0;
    if (v36 != NULL) {
        sub_144d9c130(v36);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x2c_32 = 0;
    v42 = a1->f0x30_64;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v43 = a1->f0x20_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}
