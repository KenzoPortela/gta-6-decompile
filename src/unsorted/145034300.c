#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145034300.h"
#include "unsorted/140007b80.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400598b0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14017d870.h"
#include "unsorted/14017d8b0.h"
#include "unsorted/14017dbf0.h"
#include "unsorted/14017dc60.h"
#include "unsorted/140793750.h"
#include "unsorted/14107d130.h"
#include "unsorted/1450348a0.h"
#include "unsorted/145034960.h"
#include "unsorted/145034ac0.h"
#include "unsorted/145034d60.h"
#include "unsorted/14532db20.h"
#include "unsorted/14532db80.h"
#include "unsorted/1453c6260.h"

int8_t sub_145034300(struct class_14667b360 *a1, struct s_145034300_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint8_t v1, v2, v7, v44;
    struct s_145034300_34 *v3;
    bool v4, v6;
    void *v5, *v17, *v41;
    uint16_t v8, v9, v16;
    uint64_t v10, v13, v15, v24, v28, v29, v34, v35, v36;
    struct s_145034810_0 *v11;
    struct s_14017dc60_0 *v12;
    struct s_1450349c0_2 *v14;
    uint128_t v18, v21, v23, v25, v26, v27, v32;
    v256_t v19, v20, v22, v30, v31, v33, v37, v38, v39, v40;
    struct s_145034d60_1 *v42;
    struct s_140793860_1 *v43;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_145034300_34 *)a7;
    v4 = v3 != NULL;
    sub_1450348a0(a1);
    sub_145034870(a1, a2);
    sub_145034ac0(a1, a2->f0x98_16, (uint8_t)a3, v4);
    a1->f0x9a_16 = a2->f0x9a_16;
    if (v2 != 0) {
        sub_1453c6260(a1, 0xffffffffffffffff, 0xffffffffffffffff, v4);
        v5 = (void *)a2->f0x88_64;
        if (v5 != NULL) {
            memcpy(a1->f0x88_64, v5, (uint32_t)a1->f0x9a_16 << 4);
        }
    } else {
        a1->f0x88_64 = a2->f0x88_64;
    }
    v6 = v3 == NULL;
    if (v6 || a4 == 0 || *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4688) != 0) {
        v7 = 0;
    } else {
        v3->f0x8_64 = sub_14532db20();
        v7 = 1;
    }
    v8 = a1->f0x9a_16;
    if (v8 == 0) {
        v9 = 0;
    } else if (a4 != 0) {
        v10 = 0;
        v9 = v8;
        do {
            v11 = *(ptr_u *)(a2->f0x70_64 + (v10 << 3));
            if (v11 != NULL) {
                v12 = (struct s_14017dc60_0 *)sub_145034810(v11);
                sub_1450349c0(a1, (uint16_t)v10, v12, 1, 0);
                sub_14017dc60(v12, 1);
                v9 = a1->f0x9a_16;
            }
            v10 = v10 + 1;
        } while (v10 < v9);
    } else {
        v13 = 0;
        v9 = v8;
        do {
            v14 = *(ptr_u *)(a2->f0x70_64 + (v13 << 3));
            if (v14 != NULL) {
                sub_1450349c0(a1, (uint16_t)v13, v14, 1, 0);
                v9 = a1->f0x9a_16;
            }
            v13 = v13 + 1;
        } while (v13 < v9);
    }
    if (v7 != 0) {
        v15 = v3->f0x8_64;
        if (v15 != 0) {
            sub_14532db80(v3->f0x0_64 - v15, v15);
            v9 = a1->f0x9a_16;
        }
    }
    a1->f0x9c_8 = (a1->f0x9c_8 & 0xef) | (uint8_t)(v6 ? 0 : (a4 == 0 ? 0 : (uint32_t)(uint8_t)((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4688) != 0) << 4)));
    memcpy(a1->f0x78_64, a2->f0x78_64, (uint32_t)v9 << 6);
    v16 = a1->f0x9a_16;
    v17 = (void *)a1->f0x78_64;
    if (v16 != 0) {
        v18 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v19 = zext256_64((uint64_t)v16 - 1);
        v20 = v_shuffle64x4(v19, v19, 0, 0, 0, 0);
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = u128(0x1, 0x0);
        v24 = 0;
        v25 = u128(0x3, 0x2);
        v26 = u128(0x5, 0x4);
        v27 = u128(0x7, 0x6);
        do {
            v28 = v_truncsats32to16x4(v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v21));
            v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v18);
            if (((uint8_t)v29 & 1) != 0) {
                *(uint32_u *)(v17 + v24 + 60) = 0;
            }
            if (((uint8_t)(v29 >> 16) & 1) != 0) {
                *(uint32_u *)(v17 + v24 + 124) = 0;
            }
            v30 = concat256_128(v25, v23);
            v31 = concat256_128(v27, v26);
            v32 = v_truncsats32to16x8(v31);
            v33 = concat256_128(v32, v_truncsats32to16x8(v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
            v34 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v18);
            if (((uint8_t)v34 & 1) != 0) {
                *(uint32_u *)(v17 + v24 + 188) = 0;
            }
            if (((uint8_t)(v34 >> 16) & 1) != 0) {
                *(uint32_u *)(v17 + v24 + 252) = 0;
            }
            v35 = v_truncsats32to16x4(v_sgt64x2(v26 ^ u128(0x8000000000000000, 0x8000000000000000), v21));
            v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v18);
            if (((uint8_t)(v36 >> 32) & 1) != 0) {
                *(uint32_u *)(v17 + v24 + 316) = 0;
            }
            if (((uint8_t)(v36 >> 48) & 1) != 0) {
                *(uint32_u *)(v17 + v24 + 380) = 0;
            }
            v37 = v_sgt64x4(xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
            v38 = concat256_128(v_truncsats32to16x8(v37), v32);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128) ^ v18) >> 32) & 1) != 0) {
                *(uint32_u *)(v17 + v24 + 444) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v37, v37, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v18) >> 48) & 1) != 0) {
                *(uint32_u *)(v17 + v24 + 508) = 0;
            }
            v39 = v_add64x4(v30, v256(0x8, 0x8, 0x8, 0x8));
            v40 = v_add64x4(v31, v256(0x8, 0x8, 0x8, 0x8));
            v24 = v24 + 512;
            v23 = trunc128_256(v39);
            v25 = extract128_256(v39, 128);
            v26 = trunc128_256(v40);
            v27 = extract128_256(v40, 128);
        } while ((uint32_t)((uint64_t)v16 + 7) >> 3 << 9 != v24);
    }
    v41 = (void *)a1->f0x80_64;
    if (v17 != v41) {
        memcpy(v41, a2->f0x80_64, (uint32_t)v16 << 6);
    }
    a1->f0x9c_8 = a1->f0x9c_8 | 4;
    a1->f0x9f_8 = a2->f0x9f_8;
    a1->f0x9d_16 = a2->f0x9d_16;
    v42 = (struct s_145034d60_1 *)a2->f0xa0_64;
    if (v42 != NULL) {
        sub_14017dbf0(a1, v42);
    }
    v43 = (struct s_140793860_1 *)a2->f0x90_64;
    if (v43 != NULL) {
        if (v1 != 0) {
            sub_140793860(a1, v43, v4);
        } else {
            a1->f0x90_64 = (uint64_t)v43;
        }
    }
    v44 = a2->f0x9c_8 & 0x80;
    a1->f0x9c_8 = (a1->f0x9c_8 & 0x7f) | v44;
    return v44;
}

struct s_145034810_16 *sub_145034810(struct s_145034810_0 *a1)
{
    struct s_145034810_16 *v1;
    uint64_t v2;

    v1 = (struct s_145034810_16 *)sub_14017d8b0(a1->f0x10_8);
    v2 = *(uint64_u *)(v1->f0x0_64 + 120);
    if (v2 != (uint64_t)sub_145034870) {
        if (v2 != (uint64_t)sub_14017d870) {
            ((fn_t)v2)(v1, a1);
        } else {
            sub_14017d870(v1, a1);
        }
    } else {
        sub_145034870(v1, a1);
    }
    return v1;
}

uint128_t sub_145034870(struct s_145034870_0 *a1, void *a2)
{
    v256_t v1, v2;

    v1 = *(v256_u *)(a2 + 16);
    v2 = *(v256_u *)(a2 + 48);
    *(v256_u *)((void *)a1 + 80) = *(v256_u *)(a2 + 80);
    *(v256_u *)((void *)a1 + 48) = v2;
    *(v256_u *)((void *)a1 + 16) = v1;
    a1->f0x3c_32 = 1;
    return trunc128_256(v1);
}
