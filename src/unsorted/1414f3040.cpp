#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414f3040.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140057650.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14020ab20.h"
#include "unsorted/140502de0.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/140de50d0.h"
#include "unsorted/140de6b10.h"
#include "unsorted/141153a10.h"
#include "unsorted/14133a950.h"
#include "unsorted/1414f2170.h"
#include "unsorted/1415059c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456cf170.h"

struct s_1414f3040_1 *sub_1414f3040(struct s_1414f3040_0 *a1, struct s_1414f3040_1 *a2, void *a3)
{
    uint32_t v1, v3, v10, v12, v13, v14, v15;
    uint64_t v2, v4, v5, v6, v7, v9;
    void *v8;
    uint8_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b11;
        v2 = *(uint64_u *)a3;
        v3 = v1 - 1;
        v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
        v5 = a1->f0x8_64;
        v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v3;
        v8 = (void *)(v5 + v7 * 24);
        v9 = *(uint64_u *)v8;
        if (v9 != v2) {
            for (;;) {
                if (v9 == 0) break;
                v7 = ((uint32_t)(((uint64_t)v8 - v5 + 24) >> 3) * 0xaaaaaaab) & v3;
                v8 = (void *)(v5 + v7 * 24);
                v9 = *(uint64_u *)v8;
                if (v9 == v2) goto L_b12;
            }
            if (a1->f0x4_32 == v1 * 75 / 100) goto continue_b11;
            *(uint64_u *)v8 = v2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v5 = a1->f0x8_64;
            v10 = a1->f0x0_32;
            v11 = 1;
            v12 = (uint32_t)(((uint64_t)v8 - v5) >> 3) * 0xaaaaaaab;
            if (v10 == v12) {
                v13 = v12;
                v7 = v12;
                break;
            }
            v7 = v12;
            for (;;) {
                if (*(uint64_u *)(v5 + (uint64_t)(uint32_t)v7 * 24) != 0) {
                    v13 = v10;
                    goto break_b10;
                }
                v14 = (uint32_t)v7 + 1;
                if (v10 == v14) {
                    v13 = v10;
                    v7 = v13;
                    goto break_b10;
                }
                v7 = v14;
            }
        }
    L_b12:
        if (v1 == (uint32_t)v7) {
            v13 = v1;
            v11 = 0;
            v7 = v13;
            break;
        }
        do {
            if (*(uint64_u *)(v5 + (uint64_t)(uint32_t)v7 * 24) != 0) {
                v13 = v1;
                v11 = 0;
                goto break_b10;
            }
            v15 = (uint32_t)v7 + 1;
            v7 = v15;
        } while (v1 != v15);
        v13 = v1;
        v11 = 0;
        v7 = v13;
        break;
    continue_b11:
        sub_1414f3540(a1, v1 << 1);
    }
break_b10:
    a2->f0x0_64 = v5;
    a2->f0x8_32 = v13;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v11;
    return a2;
}

void sub_1414f31a0(struct class_1465cf8b0 *a1)
{
    struct s_1414f31a0_32 *v1;
    uint16_t v2, v20;
    void *v3, *v14, *v17, *v22;
    uint64_t v4, v9, v10, v13, v18, v21, v23;
    struct s_14133add0_0 *v5;
    struct s_1414f31a0_33 *v6;
    uint32_t v7, v12, v15, v16;
    struct s_1414f31a0_36 *v8;
    struct s_1414f31a0_34 *v11;
    struct s_1414f31a0_35 *v19;
    uint8_t local_54[12];
    uint64_t local_48;

    v1 = (struct s_1414f31a0_32 *)a1->f0x8_64;
    v2 = v1->f0x38_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = 0;
    v5 = ((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 48));
    do {
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        if (v6 == NULL) goto continue_b12;
        v7 = v6->f0x8_32;
        *(uint32_u *)local_54 = v7;
        if (v7 == 0) goto continue_b12;
        if (v1->f0x40_8 == 1) {
            if (v1->f0x41_8 != 1) {
                v8 = (struct s_1414f31a0_36 *)sub_140de5e80(((struct s_140214df0_32 *)(a1->f0x10_64)), a1->f0x98_32);
                v9 = ((uint64_t)(sub_1415059c0(((struct s_1415059c0_0 *)(v8->f0x30_64)), v8->f0x504_32, v7)));
                local_48 = v9;
                if (v9 != 0) {
                    v10 = (uint64_t)&local_48;
                    sub_14133add0(v5, local_54, ((void *)(v10)));
                    goto continue_b12;
                }
            } else if (sub_140504440(((void *)(a1->f0x30_64)), a1->f0x38_32, v7) != 0) goto continue_b12;
        }
        v11 = (struct s_1414f31a0_34 *)VCALL(v6, 1)(v6);
        local_48 = (uint64_t)v11;
        v11->f0x15_8 = 1;
        v12 = a1->f0x24_32;
        if (v12 != a1->f0x20_32) {
            v13 = v12;
            v14 = (void *)a1->f0x28_64;
        } else {
            v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
            v16 = a1->f0x24_32;
            if (v16 != 0) {
                v17 = (void *)a1->f0x28_64;
                *(ptr_u *)&local_54[4] = v5;
                memcpy(v14, v17, (uint64_t)v16 << 3);
                v5 = ((struct s_140bf5280_0 *)(*(ptr_u *)&local_54[4]));
            }
            v18 = a1->f0x28_64;
            if (v18 != 0) {
                *(ptr_u *)&local_54[4] = v5;
                sub_144d9c130(v18);
                v5 = ((struct s_140bf5280_0 *)(*(ptr_u *)&local_54[4]));
            }
            a1->f0x28_64 = (uint64_t)v14;
            a1->f0x20_32 = v15;
            v13 = a1->f0x24_32;
        }
        a1->f0x24_32 = v13 + 1;
        *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v11;
        v19 = (struct s_1414f31a0_35 *)sub_140de5e80(((struct s_140214df0_32 *)(a1->f0x10_64)), a1->f0x98_32);
        v20 = v19->f0x498_16;
        if (v20 == v19->f0x49a_16) {
            sub_1456cf170(((struct s_1417c4350_0 *)(((char *)((void *)v19)) + 1168)), (uint64_t)v20 + 16, v20);
            v21 = v19->f0x498_16;
        } else {
            v21 = v20;
        }
        v22 = (void *)v19->f0x490_64;
        v19->f0x498_16 = v21 + 1;
        *(ptr_u *)(((char *)(v22)) + ((uint64_t)(uint16_t)v21 << 3)) = v11;
        v23 = (uint64_t)&local_48;
        sub_14133add0(v5, local_54, ((void *)(v23)));
    continue_b12:
        v4 = v4 + 8;
    } while ((uint32_t)v2 << 3 != v4);
    return;
}

void class_14636fe50::vf1()
{
    struct class_14636f820 *v1;

    v1 = (struct class_14636f820 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14636f820 *)(v1))->ctor(this);
    }
    return;
}

struct class_14636f820 *class_14636f820::ctor(struct class_14636fe50 *a2)
{
    ((struct class_14636d8a0 *)((struct class_14636d8a0 *)this))->ctor(a2);
    this->vt = ((struct class_14636f820_vtbl *)((void *)&g_14636f820));
    this->f0x30_64 = 0xffffffffffffffff;
    this->f0x10_32 = 0;
    return this;
}

struct class_14636d8a0 *class_14636d8a0::ctor(void *a2)
{
    ((struct class_14636b4e0 *)((struct class_14636b4e0 *)this))->ctor(a2);
    this->vt = ((struct class_14636d8a0_vtbl *)((void *)&g_14636d8a0));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    return this;
}

struct class_14636b4e0 *class_14636b4e0::ctor(void *a2)
{
    ((struct class_14636a0d0 *)((struct class_14636a0d0 *)this))->ctor(a2);
    this->vt = ((struct class_14636b4e0_vtbl *)((void *)&g_14636b4e0));
    this->f0x18_32 = 0;
    return this;
}

struct class_14636a0d0 *class_14636a0d0::ctor(void *a2)
{
    this->vt = ((struct class_14636a0d0_vtbl *)((void *)&g_14636a0d0));
    this->f0x8_64 = ((uint64_t)(sub_141153a10(a2, ((struct class_14659e650 *)(VCALL(a2, 5)(a2))))));
    this->f0x10_32 = 3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x14_8 = 0;
    }
    this->f0x15_8 = 0;
    return this;
}

struct class_14659e650 *class_14636fe50__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a14c80));
}

struct class_14659e650 *class_1466e5520__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5910));
}

void sub_1414f3540(struct s_1414f3540_0 *a1, uint32_t a2)
{
    struct s_1414f3540_32 *v1, *v4, *v15, *v17;
    uint32_t v2, v3, v20;
    uint128_t v5, v8, v12, v14;
    v256_t v6, v7, v10, v11, v13;
    uint64_t v9, v16, v18, v19, v21;
    struct s_1414f3540_33 *v22;

    v1 = (struct s_1414f3540_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_1414f3540_32 *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = 0;
    do {
        v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            v4->f0x0_64 = 0;
        }
        v11 = or256(v10, v256(0x3, 0x2, 0x1, 0x0));
        v12 = v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v12, v12, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            v4->f0x18_64 = 0;
        }
        v13 = v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v14 = extract64_256(v13, 128);
        if (((uint8_t)((v_shuffle64x2(v14, v14, 0, 0) ^ v5) >> 64) & 1) != 0) {
            v4->f0x30_64 = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v13, 128), extract128_256(v13, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            v4->f0x48_64 = 0;
        }
        v9 = v9 + 4;
        v4 = ((struct s_1414f3540_32 *)(((char *)((void *)v4)) + 96));
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v9);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v15 = v1;
    for (;;) {
        v16 = v15->f0x0_64;
        if (v16 == 0) goto continue_b16;
        v17 = (struct s_1414f3540_32 *)a1->f0x8_64;
        v18 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
        v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
        v20 = a1->f0x0_32 - 1;
        v21 = ((uint32_t)(v19 >> 33) ^ (uint32_t)v19) & v20;
        v22 = ((struct s_14020bbd0_32 *)(((char *)((void *)v17)) + v21 * 24));
        if (v22->f0x0_64 != 0) {
            for (;;) {
                v21 = ((uint32_t)(((uint64_t)&v17->f0x18_64 + v21 * 24 - (uint64_t)v17) >> 3) * 0xaaaaaaab) & v20;
                v22 = ((struct s_14020bbd0_32 *)(((char *)((void *)v17)) + v21 * 24));
                if (v22->f0x0_64 == 0) break;
            }
        }
        v22->f0x0_64 = v16;
        v22->f0x8_64 = v15->f0x8_64;
        v22->f0x10_32 = v15->f0x10_32;
        v15->f0x0_64 = 0;
    continue_b16:
        if ((uint64_t)&v15->f0x18_64 != (uint64_t)v1 + (uint64_t)v2 * 24) {
            v15 = ((struct s_1414f3540_32 *)(((char *)((void *)v15)) + 24));
        } else {
            break;
        }
    }
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
