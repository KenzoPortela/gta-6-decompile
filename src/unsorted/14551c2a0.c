#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14551c2a0.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140055dd0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1406e1b50.h"
#include "unsorted/1414892e0.h"
#include "unsorted/144d9a260.h"

void sub_14551c2a0(struct s_14551c2a0_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6, v8, v10, v11, v13, v17, v19, v24, v45, v48, v50;
    struct s_14551c2a0_34 *v4;
    struct s_14551c2a0_32 *v7;
    struct s_1414892e0_1 *v9;
    struct s_14551c2a0_33 *v12;
    void *v14, *v16, *v18, *v20, *v21, *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34,
        *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v43, *v44, *v46, *v47, *v49;
    uint32_t v15, v23, v42;

    a1->f0xdc_32 = 0;
    v1 = a1->f0xe0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    v2 = a1->f0xd0_64;
    if (v2 != 0) {
        do {
            v3 = a1->f0xc0_64 + 72;
            a1->f0xc0_64 = *(uint64_u *)v3;
            *(uint64_u *)v3 = 0;
            v4 = (struct s_14551c2a0_34 *)a1->f0xc0_64;
            *(uint64_u *)(v4 == NULL ? (uint64_t)a1 + 200 : (uint64_t)v4 + 80) = 0;
            v2 = v2 - 1;
        } while (v2 != 0);
        a1->f0xd0_64 = 0;
    }
    v5 = a1->f0xb8_64;
    if (v5 != 0) {
        do {
            v6 = a1->f0xa8_64 + 56;
            a1->f0xa8_64 = *(uint64_u *)v6;
            *(uint64_u *)v6 = 0;
            v7 = (struct s_14551c2a0_32 *)a1->f0xa8_64;
            *(uint64_u *)(v7 == NULL ? (uint64_t)a1 + 176 : (uint64_t)v7 + 64) = 0;
            v5 = v5 - 1;
        } while (v5 != 0);
        a1->f0xb8_64 = 0;
    }
    v8 = a1->f0x88_64;
    if (v8 != 0) {
        for (;;) {
            v9 = (struct s_1414892e0_1 *)a1->f0x78_64;
            if (v9 != NULL) {
                sub_1414892e0((void *)a1 + 120, v9);
                v8 = a1->f0x88_64;
            }
            if (v8 == 0) break;
        }
    }
    v10 = a1->f0x70_64;
    if (v10 != 0) {
        do {
            v11 = a1->f0x60_64 + 80;
            a1->f0x60_64 = *(uint64_u *)v11;
            *(uint64_u *)v11 = 0;
            v12 = (struct s_14551c2a0_33 *)a1->f0x60_64;
            *(uint64_u *)(v12 == NULL ? (uint64_t)a1 + 104 : (uint64_t)v12 + 88) = 0;
            v10 = v10 - 1;
        } while (v10 != 0);
        a1->f0x70_64 = 0;
    }
    a1->f0x34_32 = 0;
    v13 = a1->f0x38_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v14 = (void *)a1->f0x28_64;
    v15 = a1->f0x20_32;
    if (v15 != 0) {
        v16 = v14;
        do {
            v17 = 0;
            do {
                v18 = v16 + v17;
                if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b17;
                *(uint8_t *)v18 = 128;
                v19 = (uint64_t)v16 + 16 + v17 * 120;
                v20 = (void *)(v19 + 16);
                v21 = *(ptr_u *)v20;
                v22 = (void *)(v19 + 8);
                v23 = *(uint32_u *)v22;
                if (v23 != 0) {
                    v24 = 0;
                    do {
                        v25 = v21 + v24;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                        }
                        v26 = v25 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                            *(uint8_t *)v26 = 128;
                        }
                        v27 = v25 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                            *(uint8_t *)v27 = 128;
                        }
                        v28 = v25 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                            *(uint8_t *)v28 = 128;
                        }
                        v29 = v25 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                            *(uint8_t *)v29 = 128;
                        }
                        v30 = v25 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                            *(uint8_t *)v30 = 128;
                        }
                        v31 = v25 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                            *(uint8_t *)v31 = 128;
                        }
                        v32 = v25 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                            *(uint8_t *)v32 = 128;
                        }
                        v33 = v25 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                            *(uint8_t *)v33 = 128;
                        }
                        v34 = v25 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                            *(uint8_t *)v34 = 128;
                        }
                        v35 = v25 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                            *(uint8_t *)v35 = 128;
                        }
                        v36 = v25 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                            *(uint8_t *)v36 = 128;
                        }
                        v37 = v25 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                            *(uint8_t *)v37 = 128;
                        }
                        v38 = v25 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                            *(uint8_t *)v38 = 128;
                        }
                        v39 = v25 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                            *(uint8_t *)v39 = 128;
                        }
                        v40 = v25 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                            *(uint8_t *)v40 = 128;
                        }
                        v24 = v24 + 144;
                    } while (((uint64_t)v23 << 4) + ((uint64_t)v23 << 7) != v24);
                    v21 = *(ptr_u *)v20;
                }
                *(uint32_u *)(v19 + 12) = 0;
                if (v21 != NULL) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)v22 = 0;
                *(uint64_u *)v20 = 0;
            continue_b17:
                v17 = v17 + 1;
            } while (v17 != 16);
            v16 = v16 + 1936;
        } while ((uint64_t)v16 != (uint64_t)v15 * 1936 + (uint64_t)v14);
        v14 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(v14);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v41 = (void *)a1->f0x18_64;
    v42 = a1->f0x10_32;
    if (v42 != 0) {
        v43 = v41 + 48;
        v44 = v41;
        do {
            v45 = 0;
            v46 = v43;
            do {
                v47 = v44 + v45;
                if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b65;
                *(uint8_t *)v47 = 128;
                *(uint32_u *)(v46 - 4) = 0;
                v48 = *(uint64_u *)v46;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)(v46 - 8) = 0;
                *(uint64_u *)v46 = 0;
                *(uint32_u *)(v46 - 20) = 0;
                v49 = v46 - 16;
                v50 = *(uint64_u *)v49;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                *(uint32_u *)(v46 - 24) = 0;
                *(uint64_u *)v49 = 0;
            continue_b65:
                v45 = v45 + 1;
                v46 = v46 + 96;
            } while (v45 != 16);
            v44 = v44 + 1552;
            v43 = v43 + 1552;
        } while ((uint64_t)v44 != (uint64_t)v42 * 1552 + (uint64_t)v41);
        v41 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v41 != NULL) {
        sub_144d9c130(v41);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
