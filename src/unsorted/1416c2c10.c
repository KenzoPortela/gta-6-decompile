#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416c2c10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_1416c2c10(struct s_1416c2c10_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17;
    void *v3, *v4, *v15, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32, *v33;
    uint32_t v16;
    uint64_t local_30;

    sub_1416c3170(a1);
    v1 = a1->f0x120_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x128_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = (void *)a1->f0x130_64;
    if (v3 != NULL) {
        sub_140c1b950(v3 + 8);
        sub_144d9c130(v3);
    }
    sub_140c1b950((void *)a1 + 192);
    v4 = (void *)a1->f0xb0_64;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, 1);
    }
    v5 = a1->f0x80_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = a1->f0x78_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = a1->f0x70_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = a1->f0x68_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = a1->f0x60_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    v10 = a1->f0x58_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x44_32 = 0;
    v11 = a1->f0x48_64;
    sub_144fc9930(&local_30, 0);
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    sub_144fd9d80(local_30);
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v12 = a1->f0x38_64;
    sub_144fc9930(&local_30, 0);
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    sub_144fd9d80(local_30);
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v13 = a1->f0x28_64;
    sub_144fc9930(&local_30, 0);
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    sub_144fd9d80(local_30);
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v14 = a1->f0x18_64;
    sub_144fc9930(&local_30, 0);
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    sub_144fd9d80(local_30);
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    a1->f0x18_64 = 0;
    v15 = (void *)a1->f0x8_64;
    v16 = a1->f0x0_32;
    if (v16 != 0) {
        v17 = 0;
        do {
            v18 = v15 + v17;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1416c30c0(v18 + 24);
            }
            v19 = v18 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1416c30c0(v18 + 56);
            }
            v20 = v18 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1416c30c0(v18 + 88);
            }
            v21 = v18 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_1416c30c0(v18 + 120);
            }
            v22 = v18 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                sub_1416c30c0(v18 + 152);
            }
            v23 = v18 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_1416c30c0(v18 + 184);
            }
            v24 = v18 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                sub_1416c30c0(v18 + 216);
            }
            v25 = v18 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                sub_1416c30c0(v18 + 248);
            }
            v26 = v18 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                sub_1416c30c0(v18 + 280);
            }
            v27 = v18 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                sub_1416c30c0(v18 + 312);
            }
            v28 = v18 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                sub_1416c30c0(v18 + 344);
            }
            v29 = v18 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_1416c30c0(v18 + 376);
            }
            v30 = v18 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                sub_1416c30c0(v18 + 408);
            }
            v31 = v18 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_1416c30c0(v18 + 440);
            }
            v32 = v18 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_1416c30c0(v18 + 472);
            }
            v33 = v18 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_1416c30c0(v18 + 504);
            }
            v17 = v17 + 528;
        } while ((uint64_t)v16 * 528 != v17);
        v15 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_30, 0);
    if (v15 != NULL) {
        sub_144d9c130(v15);
    }
    sub_144fd9d80(local_30);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    a1->f0x8_64 = 0;
    return;
}

void sub_1416c30c0(struct s_1416c30c0_0 *a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_28;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 4)(v4, 1);
            }
            v3 = v3 + 24;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    a1->f0x8_64 = 0;
    return;
}

void sub_1416c3170(struct s_1416c3170_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v14;
    void *v2, *v9, *v11, *v13;
    uint64_t v6, v7, v8, v12;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    do {
        v9 = v2 + v8;
        v10 = *(uint32_u *)(v9 + 12);
        if (v10 != 0) {
            v11 = *(ptr_u *)(v9 + 16);
            v12 = 0;
            do {
                v13 = *(ptr_u *)(v11 + v12);
                if (v13 != NULL) {
                    VCALL(v13, 11)(v13, a1->f0x50_64);
                }
                v12 = v12 + 24;
            } while (((uint64_t)v10 << 3) + ((uint64_t)v10 << 4) != v12);
        }
        if (v4 == v3) {
            v14 = v3;
            goto continue_b15;
        }
        v14 = v4 + 1;
        for (;;) {
            if (v14 >= v3) {
                if (v14 == v3) {
                    v14 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 528 + (v14 & 0xf)))) break;
            v14 = v14 + 1;
        }
    continue_b15:
        v8 = (uint64_t)(v14 >> 4) * 528 + ((v14 & 0xf) << 5) + 16;
        v4 = v14;
    } while (v8 != v6 + 16);
    return;
}
