#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141af3c50.h"
#include "unsorted/140001000.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14031ed60.h"
#include "unsorted/140ad09d0.h"
#include "unsorted/140b69420.h"
#include "unsorted/1415dd550.h"
#include "unsorted/1416bb370.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc2180.h"
#include "unsorted/14501f480.h"
#include "unsorted/1452ee7b0.h"
#include "unsorted/145429d30.h"
#include "unsorted/145647140.h"

void sub_141af3c50(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_141af3c50_33 *v1, *v3;
    uint8_t v2, v5;
    uint64_t v4, v9, v11, v13, v16, v24;
    void *v6, *v10, *v12;
    struct s_141af3c50_34 *v7;
    uint16_t v8, v14;
    uint32_t v15, v37;
    v256_t v17, v18, v19, v27, v28, v29, v30, v31, v32, v34, v35;
    uint128_t v20, v21, v22, v23, v25, v26, v33;
    struct class_1461e0360 *v36;
    uint8_t local_a8[8];
    uint8_t local_a0[37];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm9;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = (struct s_141af3c50_33 *)sub_145429d30(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a924b70 + 3208))), 0x3a49c013, 3);
    sub_144ec6720();
    if (v1 == NULL) {
        sub_144ec6670();
        return;
    }
    v2 = v1->f0x4_8;
    if (v2 != 0) {
        v3 = v1;
        v4 = 0;
        v5 = v2;
        do {
            v6 = ((char *)((void *)v3)) + v1->f0x6_16;
            v7 = (struct s_141af3c50_34 *)sub_1452ee7b0(((struct s_1452ee7b0_0 *)(v6)), 0xae0f4bdc);
            if (v7 == NULL) goto continue_b6;
            v8 = *(uint16_u *)&g_14a924d80;
            if (v8 == *(uint16_u *)&g_14a924d82) {
                sub_141af3f00((uint64_t)v8 + 16, v8);
                v9 = *(uint16_u *)&g_14a924d80;
            } else {
                v9 = v8;
            }
            v10 = *(ptr_u *)&g_14a924d78;
            *(uint16_u *)&g_14a924d80 = v9 + 1;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, ((char *)((void *)v7)) + v7->f0x4_32,   &v11);
            v12 = ((char *)(v10)) + ((uint32_t)(uint16_t)v9 << 4);
            *(uint32_u *)(((char *)(v12)) + 12) = v11;
            *(uint32_u *)(((char *)(v12)) + 8) = *(uint32_u *)(((char *)(v6)) + 16);
            v5 = v1->f0x4_8;
        continue_b6:
            v4 = v4 + 1;
            v3 = ((struct s_141af3c50_33 *)(((char *)((void *)v3)) + 24));
        } while (v4 < v5);
    }
    v13 = v1->f0xc_16;
    v14 = *(uint16_u *)&g_14a924d80;
    v15 = v13 + 15;
    __chkstk();
    v16 = (uint64_t)local_a8 - (v15 & 0xfffffff0);
    if (v14 != 0) {
        v17 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
        v18 = zext256_64((uint64_t)v14 - 1);
        v19 = xor256(v_shuffle64x4(v18, v18, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = u128(0x1, 0x0);
        v21 = u128(0x3, 0x2);
        v22 = u128(0x5, 0x4);
        v23 = u128(0x7, 0x6);
        v24 = 0;
        v25 = u128(0x300000002, 0x100000000);
        v26 = u128(0x700000006, 0x500000004);
        do {
            v27 = concat256_128(v21, v20);
            v28 = concat256_128(v23, v22);
            v29 = v_add64x4(v27, v256(0x8, 0x8, 0x8, 0x8));
            v30 = v_add64x4(v28, v256(0x8, 0x8, 0x8, 0x8));
            v31 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
            v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v_eq32x8(v17, v17));
            v33 = ((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32));
            v34 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v16,   v24,   v25,   trunc128_256(v34),   v26,   extract128_256(v34, 128));
            v35 = v_add32x8(concat256_128(v26, v25), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v24 = v24 + 32;
            v20 = trunc128_256(v29);
            v21 = extract128_256(v29, 128);
            v22 = trunc128_256(v30);
            v23 = extract128_256(v30, 128);
            v25 = trunc128_256(v35);
            v26 = extract128_256(v35, 128);
        } while ((uint32_t)((uint64_t)v14 + 7) >> 3 << 5 != v24);
    }
    *(uint64_u *)local_a0 = v16;
    *(uint64_u *)&local_a0[8] = v13;
    *(uint128_u *)&local_a0[16] = 0;
    *(uint64_u *)&local_a0[29] = 0;
    v36 = (struct class_1461e0360 *)sub_144f97130(64);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)v36))->ctor_2();
    v36->f0x38_64 = 0;
    *(ptr_u *)&g_14a924d90 = v36;
    v37 = v15 >> 4;
    v36->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    *(ptr_u *)(v16 - 32) = local_a0;
    *(uint8_t *)(v16 - 16) = 0;
    *(uint32_u *)(v16 - 24) = 4;
    sub_140b69420(((struct class_1461e0350 *)(v36)), v37, 16, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    sub_144ec6670();
    return;
}

void sub_141af3f00(uint32_t a1, uint32_t a2)
{
    void *v1, *v6, *v11;
    uint64_t v2, v3, v4, v5, v7, v9, v12;
    struct class_1466d0d10 *v8;
    uint16_t v10;

    v1 = *(ptr_u *)&g_14a924d78;
    v2 = (uint64_t)a1 << 4;
    v3 = sub_144d9c140(8, v2);
    v4 = a2;
    if (a2 != 0) {
        v5 = 0;
        do {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                *(ptr_u *)v6 = (void *)&g_1466d0d10;
                *(uint64_u *)(((char *)(v6)) + 8) = *(uint64_u *)(((char *)(v1)) + v5 + 8);
            }
            v5 = v5 + 16;
        } while (v4 << 4 != v5);
    }
    if (a2 != a1) {
        v7 = v4 << 4;
        v8 = (struct class_1466d0d10 *)(v3 + v7);
        v9 = v2 - v7;
        do {
            if (v8 != NULL) {
                v8->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
                v8->f0x8_64 = 0;
            }
            v8 = ((struct class_1466d0d10 *)(((char *)((void *)v8)) + 16));
            v9 = v9 - 16;
        } while (v9 != 0);
    }
    v10 = *(uint16_u *)&g_14a924d82;
    if (v10 != 0) {
        v11 = v1;
        v12 = (uint32_t)v10 << 4;
        do {
            VCALL(v11, 0)(v11, 0);
            v11 = ((char *)(v11)) + 16;
            v12 = v12 - 16;
        } while (v12 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_14a924d82 = a1;
    *(uint64_u *)&g_14a924d78 = v3;
    return;
}
