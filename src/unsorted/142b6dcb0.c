#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b6dcb0.h"
#include "unsorted/1400056a0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14008e810.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140deb150.h"
#include "unsorted/1412eab00.h"
#include "unsorted/141a4f2b0.h"
#include "unsorted/141fc6930.h"
#include "unsorted/142fec420.h"
#include "unsorted/1431a9600.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

int8_t sub_142b6dcb0(struct class_146333ee0 *a1)
{
    struct s_142ff01e0_0 *v1;
    struct s_142ff01e0_3 *v2;
    uint16_t v3;
    uint128_t v4;
    uint64_t v5;

    v1 = (struct s_142ff01e0_0 *)sub_140ded9c0(a1->f0x278_32);
    if (v1 != NULL) {
        v2 = (struct s_142ff01e0_3 *)sub_142b6e0a0(a1);
        if (v2 != NULL) {
            v3 = a1->f0x2d4_32;
            ((void (*)(FD_ANYARGS))sub_141fc6930)(a1,   &v4);
            v5 = sub_142ff01e0(v1, sub_142b6e0f0(a1), v4, v2, !((v3 >> 8) & 1));
            if ((uint8_t)v5 != 0) {
                a1->f0x2d5_8 = a1->f0x2d5_8 | 1;
                return 1;
            }
        }
    }
    return 0;
}

void sub_142b6dd40(struct s_142b6dd40_0 *a1, uint32_t a2)
{
    void *v1, *v11, *v23, *v30;
    uint32_t v2, v3, v24, v26, v27, v28;
    uint64_t v4, v10, v14, v15, v17, v19, v20, v25, v29;
    uint128_t v5, v8;
    v256_t v6, v7, v9, v12, v13, v16, v18, v21, v22, v31;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = sub_144d9c140(16, (uint64_t)v3 << 6);
    a1->f0x10_64 = v4;
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x0_32 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = (void *)(v4 + 448);
    do {
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v5);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)(v11 - 448) = 0;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(v11 - 384) = 0;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(v11 - 320) = 0;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(v11 - 256) = 0;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(v11 - 192) = 0;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(v11 - 128) = 0;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v11 - 64) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)v11 = 0;
        }
        v10 = v10 + 8;
        v11 = v11 + 512;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v10);
    if (v2 == 0) {
        if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v23 = v1;
    do {
        v24 = *(uint32_u *)v23;
        if (v24 == 0) goto continue_b27;
        v25 = a1->f0x10_64;
        v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v28 = a1->f0x0_32 - 1;
        v29 = ((v27 >> 16) ^ v27) & v28;
        v30 = (void *)(v25 + (v29 << 6));
        if (*(uint32_u *)v30 != 0) {
            do {
                v29 = (uint32_t)(((v29 << 6) + (v25 + 64) - v25) >> 6) & v28;
                v30 = (void *)(v25 + (v29 << 6));
            } while (*(uint32_u *)v30 != 0);
        }
        *(uint32_u *)v30 = v24;
        v31 = *(v256_u *)(v23 + 32);
        *(v256_u *)(v30 + 16) = *(v256_u *)(v23 + 16);
        *(v256_u *)(v30 + 32) = v31;
        *(uint32_u *)v23 = 0;
    continue_b27:
        v23 = v23 + 64;
    } while ((uint64_t)v23 != ((uint64_t)v2 << 6) + (uint64_t)v1);
    if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1); return;
    }
    return;
}

void *sub_142b6e0a0(struct class_146333ee0 *a1)
{
    struct s_142b6e0a0_32 *v1;

    v1 = (struct s_142b6e0a0_32 *)a1->f0x308_64;
    if (v1 == NULL) {
        v1 = (struct s_142b6e0a0_32 *)sub_144f97130(64);
        if (v1 != NULL) {
            v1->f0x30_8 = 0;
            sub_1431a9600(v1);
        }
        a1->f0x308_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

void *sub_142b6e0f0(struct class_146333ee0 *a1)
{
    struct s_142b6e0f0_32 *v1;
    struct class_1463cbb20 *v2;
    uint64_t v3, v6;
    uint32_t v4;
    void *v5, *v7;

    v1 = (struct s_142b6e0f0_32 *)sub_1412eaca0(a1->f0x10_64, a1->f0x240_32);
    if (v1 == NULL) {
        v2 = (struct class_1463cbb20 *)a1->f0x2f8_64;
        if (v2 != NULL) {
            if ((uint8_t)v2->vt->vf3(v2)   != 0 && (v2->f0x10_16 != 4 || (v2->f0x804_8 & 0x40) != 0)) {
                if (sub_141a4f2b0(v2->f0x780_64, v2->f0x7c8_32) != 0) {
                    return sub_141a4f2b0(v2->f0x780_64, v2->f0x7c8_32);
                }
            }
        }
        v3 = sub_140debde0(a1->f0x278_32, a1->f0x2e0_64);
        if (v3 != 0) {
            v4 = a1->f0x278_32;
            v5 = *(ptr_u *)(v3 + ((uint64_t)((uint8_t)sub_140ded9a0(v4) ^ 1) << 3) + 752);
            if (v5 != NULL) {
                v6 = sub_140ded9c0(v4);
                v7 = (void *)VCALL(v5, 7)(v5, v6);
                if (v7 != NULL) {
                    return v7;
                }
            }
        }
        v7 = NULL;
    } else {
        v7 = (void *)v1->f0x68_64;
    }
    return v7;
}
