#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c9ad0.h"
#include "unsorted/140034db0.h"
#include "unsorted/140052c00.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/14129ad60.h"
#include "unsorted/1414d23f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"

void sub_1420c9ad0(struct s_1420c9ad0_0 *a1, struct s_1420c9ad0_1 *a2, struct s_1420c9ad0_2 *a3)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v7, v8, v11, v14, v33, v37;
    void *v9, *v10, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31;
    bool v12;
    uint32_t v13, v32, v35, v36, v39, v41;
    struct s_1420c9ad0_33 *v34;
    struct s_1420c9ad0_32 *v38;
    v256_t v40;

    a3->f0x0_8 = a1->f0x0_8;
    if ((void *)a3 != a1) {
        v1 = a3->f0x10_16;
        v2 = a1->f0x10_16;
        if (v1 == v2 || a3->f0x12_16 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            v5 = a3->f0x8_64;
            if (v5 == 0) {
                v3 = v1;
                v4 = v2;
            } else {
                sub_144d9c130(v5);
                v3 = a3->f0x10_16;
                v4 = a1->f0x10_16;
            }
        }
        if (v3 != v4) {
            a3->f0x10_16 = v4;
            a3->f0x12_16 = v4;
            if (v4 == 0) {
                a3->f0x8_64 = 0;
                goto L_b10;
            }
            v6 = (uint32_t)v4 << 4;
            v7 = sub_144d9c140(4, v6);
            v8 = 0;
            do {
                v9 = (void *)(v7 + v8);
                if (v9 != NULL) {
                    *(uint64_u *)v9 = 0x3f80000000000000;
                    *(uint32_u *)(v9 + 8) = 0xffffffff;
                }
                v8 = v8 + 16;
            } while (v6 != v8);
            a3->f0x8_64 = v7;
            v4 = a3->f0x10_16;
        } else {
            v7 = a3->f0x8_64;
        }
        if (v4 != 0) {
            v10 = (void *)a1->f0x8_64;
            v11 = 0;
            do {
                *(uint128_u *)(v7 + v11) = *(uint128_u *)(v10 + v11);
                v11 = v11 + 16;
            } while ((uint32_t)v4 << 4 != v11);
        }
    }
L_b10:
    v12 = (void *)&a3->f0x20_32 == a2;
    if (!v12) {
        v13 = a3->f0x20_32;
        if (v13 != 0) {
            v14 = 0;
            do {
                v15 = (void *)a3 + v14;
                v16 = v15 + 48;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v15 + 49;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v15 + 50;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v15 + 51;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v15 + 52;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v15 + 53;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v15 + 54;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v15 + 55;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v15 + 56;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v15 + 57;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v15 + 58;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v15 + 59;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = v15 + 60;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = v15 + 61;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = v15 + 62;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = v15 + 63;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v14 = v14 + 80;
            } while (((uint64_t)v13 << 4) + ((uint64_t)v13 << 6) != v14);
        }
        a3->f0x24_32 = 0;
        sub_1414d2e20((void *)a3 + 32, a2);
    }
    if ((uint64_t)a2 + 176 != (uint64_t)&a3->f0xd0_32) {
        v32 = a3->f0xd4_32;
        if (v32 != 0) {
            v33 = 0;
            for (;;) {
                v34 = *(ptr_u *)((void *)a3 + v33 + 216);
                if (v34 != NULL) {
                    v35 = v34->f0x30_32;
                    v34->f0x30_32 = v35 - 1;
                    if (v35 == 1) {
                        sub_144e3f350(v34);
                        sub_144d9c130(v34);
                    }
                }
                v33 = v33 + 8;
                if ((uint64_t)v32 << 3 == v33) break;
            }
        }
        a3->f0xd4_32 = 0;
        v36 = a2->f0xb4_32;
        if (v36 != 0) {
            if (a3->f0xd0_32 < v36) {
                a3->f0xd0_32 = v36;
            }
            v37 = 0;
            do {
                v38 = *(ptr_u *)((void *)a2 + v37 + 184);
                *(ptr_u *)((void *)a3 + v37 + 216) = v38;
                if (v38 != NULL) {
                    v38->f0x30_32 = v38->f0x30_32 + 1;
                }
                v37 = v37 + 8;
            } while ((uint64_t)v36 << 3 != v37);
            a3->f0xd4_32 = v36;
        }
    }
    if (!v12) {
        a3->f0xec_32 = 0;
        v39 = a2->f0xcc_32;
        if (v39 != 0) {
            if (a3->f0xe8_32 < v39) {
                a3->f0xe8_32 = v39;
            }
            memcpy((void *)a3 + 240, (void *)a2 + 208, (uint64_t)v39 << 3);
            a3->f0xec_32 = v39;
        }
    }
    v40 = *(v256_u *)((void *)a2 + 224);
    *(v256_u *)((void *)a3 + 272) = *(v256_u *)((void *)a2 + 240);
    *(v256_u *)((void *)a3 + 256) = v40;
    a3->f0x130_16 = a2->f0x110_16;
    a3->f0x132_16 = a2->f0x112_16;
    a3->f0x134_8 = a2->f0x114_8;
    a3->f0x135_8 = a2->f0x115_8;
    *(uint128_u *)((void *)a3 + 312) = *(uint128_u *)((void *)a2 + 280);
    a3->f0x148_32 = a2->f0x128_32;
    a3->f0x14c_8 = a2->f0x12c_8;
    a3->f0x14d_8 = a2->f0x12d_8;
    a3->f0x14e_8 = a2->f0x12e_8;
    a3->f0x14f_8 = a2->f0x12f_8;
    a3->f0x150_8 = a2->f0x130_8;
    a3->f0x151_16 = a2->f0x131_16;
    v41 = a1->f0x10_32;
    a3->f0x200_32 = (uint16_t)((uint16_t)v41 < 4 ? v41 : 4);
    return;
}
