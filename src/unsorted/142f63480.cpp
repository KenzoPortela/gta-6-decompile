#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f63480.h"
#include "unsorted/140013790.h"
#include "unsorted/140014c60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003b570.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140067900.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401268b0.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140312600.h"
#include "unsorted/14040e420.h"
#include "unsorted/1405618f0.h"
#include "unsorted/14056e730.h"
#include "unsorted/14080bcf0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140ed9f40.h"
#include "unsorted/1419e9770.h"
#include "unsorted/141a7baf0.h"
#include "unsorted/14225cfc0.h"
#include "unsorted/14237f0e0.h"
#include "unsorted/142890720.h"
#include "unsorted/142ef34a0.h"
#include "unsorted/142f0bd30.h"
#include "unsorted/142f0df40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145458010.h"

int32_t sub_142f63480(void *a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = VCALL(a1, 4)(a1);
    v2 = (uint32_t)VCALL(a1, 5)(a1);
    if ((uint32_t)v1 <= v2) {
        v3 = 0;
    } else {
        v3 = (uint32_t)v1 - v2;
        VCALL(a1, 19)(a1, v3, a2);
    }
    return v3;
}

void sub_142f634c0(struct s_142f634c0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct class_146194cc0 *v1;
    struct class_146194cc0 *v2;
    struct s_142f634c0_34 *v3;
    struct s_142f634c0_35 *v4;
    int8_t v5, v7;
    bool v6;
    uint64_t v8, v9, v10, v11, v12, v14;
    uint32_t v13, v15;
    void *v16;
    uint8_t local_f0[96];
    uint8_t local_80[24];
    uint8_t local_68[16];
    uint64_t local_58;
    uint8_t local_48[28];

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    if (*(uint8_t *)(v1->vt->vf9(v1)   + 892) != 1) {
        return;
    }
    v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    if (*(uint8_t *)(v2->vt->vf9(v2)   + 896) != 1) {
        return;
    }
    ((struct class_1463a7c80 *)((struct class_1463a7c80 *)local_f0))->ctor();
    *(uint32_u *)&local_f0[52] = a4;
    *(uint32_u *)&local_f0[76] = 0x40800000;
    sub_140c1b970(&local_58, a2);
    sub_140c1b970(local_48, a3);
    v3 = (struct s_142f634c0_34 *)a1->f0x8_64;
    v4 = (struct s_142f634c0_35 *)sub_142f0c310(v3->f0x30_32, v3->f0x34_32);
    if (v4 != NULL) {
        v5 = v4->f0x57_8;
        v6 = v5 < 0;
        if ((v6 ? (uint32_t)(uint8_t)v5 & 0x7f : (uint32_t)v4->f0x50_16) != 0) {
            v7 = v4->f0x67_8;
            if ((v7 < 0 ? (uint32_t)(uint8_t)v7 & 0x7f : (uint32_t)v4->f0x60_16) != 0) {
                v8 = v4->f0x48_64;
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v6 ? (uint64_t)&v4->f0x48_64 : (v8 == 0 ? (uint64_t)&g_14678d1bb : v8),   &v9);
                *(uint32_u *)&local_f0[64] = v9;
                v10 = v4->f0x58_64;
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)v4->f0x67_8 < 0 ? (uint64_t)&v4->f0x58_64 : (v10 == 0 ? (uint64_t)&g_14678d1bb : v10),   &v11);
                *(uint32_u *)&local_f0[60] = v11;
            }
        }
        v12 = v4->f0x38_64;
        if (v12 != 0) {
            *(uint64_u *)&local_f0[88] = v12;
        }
        v13 = v4->f0x28_32;
        if (v13 != 0) {
            v14 = v4->f0x2c_64;
            v15 = *(uint32_u *)(a1->f0x8_64 + 88);
            *(uint32_u *)&local_48[8] = v13;
            *(uint64_u *)&local_48[12] = v14;
            *(uint32_u *)&local_48[20] = v15;
            *(uint32_u *)&local_48[24] = 0;
        }
    }
    sub_144ec8b40();
    sub_14225cfc0(((struct s_1416cbe00_34 *)(sub_1401268f0())), ((struct s_14225cfc0_1 *)(local_f0)));
    sub_144fb0750(((void *)(*(uint64_u *)local_48)));
    sub_144fb0750(((void *)(local_58)));
    sub_144fefc30(local_68);
    sub_1419e9a40(((struct s_1404f4210_37 *)(local_80)));
    *(ptr_u *)local_f0 = (void *)&g_1466259a0;
    *(ptr_u *)&local_f0[16] = (void *)&g_1466259f8;
    v16 = *(ptr_u *)&local_f0[24];
    if (v16 != NULL) {
        VCALL(v16, 0)(v16, 1);
    }
    *(ptr_u *)local_f0 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_f0)));
    return;
}

void sub_142f636d0(struct s_142f636d0_0 *a1, void *a2)
{
    struct s_142f636d0_32 *v1;

    v1 = (struct s_142f636d0_32 *)a1->f0x8_64;
    if (v1->f0x5c_8 != 1) {
        VCALL(a1, 2)(a1, a2); return;
    }
    if (a1->f0x10_32 == 0) {
        *(uint32_u *)a2 = v1->f0x8_32;
        return;
    }
    *(uint32_u *)a2 = 0;
    return;
}

uint64_t sub_142f63700(struct s_142f63700_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_1c;

    v1 = (uint32_t)VCALL(a1, 4)(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_140019da0(*(uint32_u *)(a1->f0x8_64 + 72), &local_1c);
        if (local_1c != 0) {
            return sub_142f63750(a1);
        }
        v2 = v1;
    }
    return v2;
}

uint64_t sub_142f63750(struct s_142f63750_0 *a1)
{
    uint32_t v1, v7, v9;
    struct s_142f63750_34 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v6, v8;
    uint32_t local_14;

    sub_140019da0(*(uint32_u *)(a1->f0x8_64 + 72), &local_14);
    v1 = local_14;
    if (v1 == 0) {
        return VCALL(a1, 6)(a1, v1);
    }
    v2 = (struct s_142f63750_34 *)sub_140312600(((struct s_140067900_33 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 6360))), v1);
    if (v2 == NULL) {
        return VCALL(a1, 6)(a1, v1);
    }
    v3 = v2->f0x20_16;
    if (v3 == 0) {
        return VCALL(a1, 6)(a1, v3);
    }
    v4 = (void *)v2->f0x18_64;
    v5 = (uint64_t)((uint32_t)v3 << 4) * 3;
    v6 = 0;
    v7 = 0;
    do {
        v8 = v6 + 48;
        v9 = v7 + (*(uint32_u *)(((char *)(v4)) + v6 + 4) != 0x96f2de61);
        v6 = v8;
        v7 = v9;
    } while (v5 != v6);
    if (v9 != 0) {
        return v9;
    }
    return VCALL(a1, 6)(a1, v5);
}

void sub_142f637e0(uint64_t a1)
{
    if (*(uint64_u *)&g_147efccd8 < a1) {
        *(uint64_u *)&g_147efccd8 = a1;
    }
    return;
}

void sub_142f63800(struct s_142f63800_0 *a1, uint64_t a2)
{
    a1->f0x18_64 = a2;
    sub_142f637e0(a2); return;
}

int32_t class_1463a7f00::vf9(uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    uint32_t v4, v6;

    if (a2 == 0) {
        return this->f0x18_16;
    }
    v1 = this->f0x18_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x10_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v3 + 8;
        v6 = v4 + (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + v3) + 8) + 56) == a2);
        v3 = v5;
        v4 = v6;
    } while ((uint32_t)v1 << 3 != v3);
    return v6;
}

uint64_t class_1463a7f00::vf10(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint32_t local_34;

    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 2)(v4, &local_34);
            if (local_34 == a2) {
                return (uint64_t)v4;
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    return 0;
}

uint64_t class_1463a7f00::vf12(uint32_t a2, uint64_t a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_142f638c0_32 *v4;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x10_64;
    v3 = 0;
    do {
        v4 = ((struct s_142f638c0_32 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (*(uint32_u *)(v4->f0x8_64 + 68) != a2) goto continue_b5;
        if ((uint32_t)a3 == 0) {
            return (uint64_t)v4;
        }
        a3 = (uint32_t)a3 - 1;
    continue_b5:
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return 0;
}

int32_t class_1463a7f00::vf15(uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t local_2c;

    if (this->f0x18_16 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(this->f0x10_64 + (v1 << 3));
        VCALL(v2, 2)(v2, &local_2c);
        if (local_2c == a2) break;
        v1 = v1 + 1;
        if (v1 >= this->f0x18_16) {
            return 0xffffffff;
        }
    }
    return v1;
}

int32_t class_1463a7f00::vf16(uint32_t a2)
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5, v7;
    struct s_142f63960_32 *v8;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = (uint32_t)v1 << 3;
        if (a2 == 0) {
            v5 = 0;
            v2 = 0;
            for (;;) {
                v6 = *(ptr_u *)(((char *)(v3)) + v5);
                v2 = v2 + (uint32_t)VCALL(v6, 4)(v6);
                v5 = v5 + 8;
                if (v4 == v5) {
                    return v2;
                }
            }
        }
        v7 = 0;
        v2 = 0;
        do {
            v8 = ((struct s_142f63960_32 *)(*(ptr_u *)(((char *)(v3)) + v7)));
            if (*(uint32_u *)(v8->f0x8_64 + 56) == a2) {
                v2 = v2 + (uint32_t)VCALL(v8, 4)(v8);
            }
            v7 = v7 + 8;
        } while (v4 != v7);
    }
    return v2;
}

int32_t class_1463a7f00::vf17(uint64_t a2)
{
    uint16_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v7, v8;
    struct s_142f639e0_34 *v6;
    struct s_142f639e0_32 *v9;
    struct s_142f639e0_33 *v10;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = (uint32_t)v1 << 3;
        if ((uint32_t)a2 == 0) {
            v5 = 0;
            v2 = 0;
            for (;;) {
                v6 = ((struct s_142f639e0_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
                if (*(uint8_t *)(v6->f0x8_64 + 92) != 1 || v6->f0x10_32 == 0) {
                    v2 = v2 + (uint32_t)VCALL(v6, 6)(v6);
                }
                v5 = v5 + 8;
                if (v4 == v5) {
                    return v2;
                }
            }
        }
        v7 = 0;
        v8 = a2;
        v2 = 0;
        do {
            v9 = ((struct s_142f639e0_32 *)(*(ptr_u *)(((char *)(v3)) + v7)));
            v10 = (struct s_142f639e0_33 *)v9->f0x8_64;
            if (v10->f0x5c_8 != 1) {
                v8 = 0;
            } else {
                v8 = (v8 & 0xffffffffffffff00) | (uint8_t)(v9->f0x10_32 != 0);
            }
            if (v10->f0x38_32 == (uint32_t)a2 && (uint8_t)v8 == 0) {
                v2 = v2 + (uint32_t)VCALL(v9, 6)(v9, v8);
                v8 = __clobbered_rdx;
            }
            v7 = v7 + 8;
        } while (v4 != v7);
    }
    return v2;
}

int32_t class_1463a7f00::vf18(uint32_t a2)
{
    uint128_t xmm6;
    void *v1, *v8, *v10, *v19, *v20, *v21, *v24;
    uint16_t v2, v11;
    uint64_t v3, v4, v6, v13, v15, v17, v18;
    uint32_t v5, v9, v16;
    struct s_142f63a80_35 *v7;
    struct s_142f63a80_33 *v12;
    struct s_142f63a80_34 *v14;
    v256_t v22, v23, v25, v26, v28, v29, v30, v32;
    uint128_t v27, v31;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0x18_16;
    if (*(uint8_t *)(this->f0x8_64 + 116) != 1) {
        if (v2 == 0) {
            return 0;
        }
        v3 = (uint32_t)v2 << 3;
        if (a2 == 0) {
            v4 = 0;
            v5 = 0;
            for (;;) {
                v5 = v5 + (uint32_t)sub_142f63700(((struct s_142f63700_0 *)(*(uint64_u *)(((char *)(v1)) + v4))));
                v4 = v4 + 8;
                if (v3 == v4) {
                    return v5;
                }
            }
        }
        v6 = 0;
        v5 = 0;
        do {
            v7 = ((struct s_142f63700_0 *)(*(ptr_u *)(((char *)(v1)) + v6)));
            if (*(uint32_u *)(v7->f0x8_64 + 56) == a2) {
                v5 = v5 + (uint32_t)sub_142f63700(v7);
            }
            v6 = v6 + 8;
        } while (v3 != v6);
        return v5;
    }
    if (v2 == 0) {
        return 0;
    }
    v8 = ((char *)(v1)) + ((uint64_t)v2 << 3);
    local_70 = a2;
    local_68 = (uint64_t)v8;
    v9 = 0;
    v10 = NULL;
    v11 = 0;
    v5 = 0;
    do {
        v12 = ((struct s_142f63700_0 *)(*(ptr_u *)v1));
        if (a2 != 0 && *(uint32_u *)(v12->f0x8_64 + 56) != a2) goto continue_b18;
        v13 = sub_142f63700(v12);
        if ((uint32_t)v13 == 0) goto continue_b18;
        v14 = (struct s_142f63a80_34 *)v12->f0x8_64;
        v15 = (uint16_t)v9;
        if ((uint16_t)v9 != 0) {
            v16 = v14->f0x8_32;
            v17 = 0;
            while (*(uint32_u *)(((char *)(v10)) + v17) != v16) {
                v17 = v17 + 4;
                if (v15 << 2 == v17) goto L_b12;
            }
            if ((~v17 & 0x3fffffffc) != 0) goto L_b17;
        }
    L_b12:
        if ((uint16_t)v9 == v11) {
            v18 = v15 << 2;
            local_60 = (uint64_t)v14;
            local_6c = v13;
            v19 = (void *)sub_144d9c140(4, v18 + 64);
            memcpy(v19, v10, v18);
            v20 = ((char *)(v19)) + v18;
            v21 = ((char *)(v20)) + 28;
            v22 = concat256_128(__clobbered_ymm6h, xmm6);
            v23 = v_eq32x8(v22, v22);
            v24 = ((char *)(v20)) + 60;
            v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 24), (uint128_t)(uint64_t)v21, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v20 + 16), (uint128_t)((uint64_t)v20 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 8), (uint128_t)((uint64_t)v20 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)((uint64_t)v20 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v23);
            v27 = ((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26));
            v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v21,   trunc128_256(v28),   0,   extract128_256(v28, 128),   0);
            v29 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 56), (uint128_t)(uint64_t)v24, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v20 + 48), (uint128_t)((uint64_t)v20 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 40), (uint128_t)((uint64_t)v20 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v20 + 32), (uint128_t)((uint64_t)v20 + 36), 0, 2)), v256(0, 0, 0, 0))));
            v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v23);
            v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30));
            v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v24,   trunc128_256(v32),   0,   extract128_256(v32, 128),   0);
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            v13 = (uint32_t)v13;
            v10 = v19;
            v11 = v15 + 16;
            xmm6 = trunc128_256(v23);
        }
        *(uint32_u *)(((char *)(v10)) + (v15 << 2)) = v14->f0x8_32;
        v9 = v9 + 1;
        v5 = v5 + (uint32_t)v13;
    L_b17:
    continue_b18:
        v1 = ((char *)(v1)) + 8;
    } while (v1 != v8);
    if (v11 == 0 || v10 == NULL) {
        return v5;
    }
    sub_144d9c130(((uint64_t)(v10)));
    return v5;
}

int32_t class_1463a7f00::vf19(uint64_t a2)
{
    uint128_t xmm6;
    struct s_142f63d80_32 *v1;
    void *v2, *v10, *v13, *v21, *v22, *v23, *v26;
    uint16_t v3, v14;
    uint64_t v4, v5, v6, v7, v17, v19, v20;
    uint32_t v8, v11, v12, v18;
    struct s_142f63d80_35 *v9;
    struct s_142f63d80_33 *v15;
    struct s_142f63d80_34 *v16;
    v256_t v24, v25, v27, v28, v30, v31, v32, v34;
    uint128_t v29, v33;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_142f63d80_32 *)this->f0x8_64;
    v2 = (void *)this->f0x10_64;
    v3 = this->f0x18_16;
    local_70 = a2;
    if (v1->f0x74_8 != 1) {
        if (v3 == 0) {
            return 0;
        }
        v4 = (uint32_t)v3 << 3;
        if ((uint32_t)a2 == 0) {
            v5 = 0;
            v6 = 0;
            do {
                v6 = (uint32_t)v6 + (uint32_t)sub_142f63750(((struct s_142f63700_0 *)(*(uint64_u *)(((char *)(v2)) + v5))));
                v5 = v5 + 8;
            } while (v4 != v5);
            return v6;
        }
        v7 = 0;
        v8 = a2;
        v6 = 0;
        do {
            v9 = ((struct s_142f63700_0 *)(*(ptr_u *)(((char *)(v2)) + v7)));
            if (*(uint32_u *)(v9->f0x8_64 + 56) == v8) {
                v6 = (uint32_t)v6 + (uint32_t)sub_142f63750(v9);
                v8 = a2;
            }
            v7 = v7 + 8;
        } while (v4 != v7);
        return v6;
    }
    if (v3 == 0) {
        return 0;
    }
    v10 = ((char *)(v2)) + ((uint64_t)v3 << 3);
    local_60 = (uint64_t)v10;
    v11 = a2;
    v12 = 0;
    v13 = NULL;
    v14 = 0;
    v6 = 0;
    do {
        v15 = ((struct s_142f63700_0 *)(*(ptr_u *)v2));
        v16 = (struct s_142f63d80_34 *)v15->f0x8_64;
        if (v11 != 0 && v16->f0x38_32 != v11) goto continue_b16;
        v17 = (uint16_t)v12;
        if ((uint16_t)v12 != 0) {
            v18 = v16->f0x8_32;
            v19 = 0;
            while (*(uint32_u *)(((char *)(v13)) + v19) != v18) {
                v19 = v19 + 4;
                if (v17 << 2 == v19) goto L_b11;
            }
            if ((~v19 & 0x3fffffffc) != 0) goto continue_b16;
        }
    L_b11:
        if ((uint16_t)v12 == v14) {
            v20 = v17 << 2;
            local_6c = v12;
            local_68 = v6;
            v21 = (void *)sub_144d9c140(4, v20 + 64);
            memcpy(v21, v13, v20);
            v22 = ((char *)(v21)) + v20;
            v23 = ((char *)(v22)) + 28;
            v24 = concat256_128(__clobbered_ymm6h, xmm6);
            v25 = v_eq32x8(v24, v24);
            v26 = ((char *)(v22)) + 60;
            v27 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 24), (uint128_t)(uint64_t)v23, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v22 + 16), (uint128_t)((uint64_t)v22 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 8), (uint128_t)((uint64_t)v22 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)((uint64_t)v22 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v25);
            v29 = ((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28));
            v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v23,   trunc128_256(v30),   0,   extract128_256(v30, 128),   0);
            v31 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 56), (uint128_t)(uint64_t)v26, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v22 + 48), (uint128_t)((uint64_t)v22 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 40), (uint128_t)((uint64_t)v22 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v22 + 32), (uint128_t)((uint64_t)v22 + 36), 0, 2)), v256(0, 0, 0, 0))));
            v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v25);
            v33 = ((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32));
            v34 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v26,   trunc128_256(v34),   0,   extract128_256(v34, 128),   0);
            if (v13 != NULL) {
                sub_144d9c130(((uint64_t)(v13)));
            }
            v12 = v12;
            v13 = v21;
            v14 = v17 + 16;
            xmm6 = trunc128_256(v25);
        }
        *(uint32_u *)(((char *)(v13)) + (v17 << 2)) = v16->f0x8_32;
        v6 = (uint32_t)v6 + (uint32_t)sub_142f63750(v15);
        v11 = a2;
        v12 = v12 + 1;
    continue_b16:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v10);
    if (v14 == 0 || v13 == NULL) {
        return v6;
    }
    sub_144d9c130(((uint64_t)(v13)));
    return v6;
}

int32_t class_1463a7f00::vf20(uint32_t a2)
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5, v7;
    struct s_142f64070_32 *v8;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = (uint32_t)v1 << 3;
        if (a2 == 0) {
            v5 = 0;
            v2 = 0;
            for (;;) {
                v6 = *(ptr_u *)(((char *)(v3)) + v5);
                v2 = v2 + (uint32_t)VCALL(v6, 5)(v6);
                v5 = v5 + 8;
                if (v4 == v5) {
                    return v2;
                }
            }
        }
        v7 = 0;
        v2 = 0;
        do {
            v8 = ((struct s_142f64070_32 *)(*(ptr_u *)(((char *)(v3)) + v7)));
            if (*(uint32_u *)(v8->f0x8_64 + 56) == a2) {
                v2 = v2 + (uint32_t)VCALL(v8, 5)(v8);
            }
            v7 = v7 + 8;
        } while (v4 != v7);
    }
    return v2;
}

int32_t class_1463a7f00::vf21(uint32_t a2)
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5, v7;
    struct s_142f640f0_32 *v8;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = (uint32_t)v1 << 3;
        if (a2 == 0) {
            v5 = 0;
            v2 = 0;
            for (;;) {
                v6 = *(ptr_u *)(((char *)(v3)) + v5);
                v2 = v2 + (uint32_t)VCALL(v6, 7)(v6);
                v5 = v5 + 8;
                if (v4 == v5) {
                    return v2;
                }
            }
        }
        v7 = 0;
        v2 = 0;
        do {
            v8 = ((struct s_142f640f0_32 *)(*(ptr_u *)(((char *)(v3)) + v7)));
            if (*(uint32_u *)(v8->f0x8_64 + 56) == a2) {
                v2 = v2 + (uint32_t)VCALL(v8, 7)(v8);
            }
            v7 = v7 + 8;
        } while (v4 != v7);
    }
    return v2;
}

int32_t class_1463a7f00::vf22()
{
    uint16_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = 0;
        v2 = 0;
        do {
            v2 = v2 + (uint32_t)sub_142f63480(((void *)(*(uint64_u *)(((char *)(v3)) + v4))), 0);
            v4 = v4 + 8;
        } while ((uint32_t)v1 << 3 != v4);
    }
    return v2;
}

int8_t class_1463a7f00::vf23()
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_142f641c0_32 *v4;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x10_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_14002dec0_2 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 != NULL && (v4->f0x20_8 & 4) != 0) break;
        v3 = v3 + 8;
        if ((uint32_t)v1 << 3 == v3) {
            return 0;
        }
    }
    return 1;
}

void class_1463a7f00::vf24()
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_142f64200_32 *v4;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = 0;
    do {
        v4 = ((struct s_14002dec0_2 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 != NULL) {
            v4->f0x20_8 = v4->f0x20_8 & 0xfb;
        }
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return;
}

int32_t class_1463a7f00::vf33()
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = 0;
        v2 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            v2 = v2 + 1 - ((uint32_t)VCALL(v5, 8)(v5)   == 0);
            v4 = v4 + 8;
        } while ((uint32_t)v1 << 3 != v4);
    }
    return v2;
}

void sub_142f64280(struct s_142f64280_0 *a1, uint64_t a2, int64_t a3, uint32_t a4)
{
    struct s_142f64280_32 *v1;
    uint16_t v2;
    uint32_t v3, v4, v6, v7, v8, v11;
    uint64_t v5, v9;
    void *v10;
    uint64_t local_48;
    uint8_t local_40[12];
    uint8_t local_34[12];

    v1 = (struct s_142f64280_32 *)VCALL(a1, 12)(a1, a2, 0);
    if (v1 == NULL) {
        return;
    }
    if (a3 < 1) {
        v2 = *(uint16_u *)(v1->f0x8_64 + 120);
        if (v2 == 0) {
            VCALL(v1, 19)(v1, -(uint32_t)a3, 1); return;
        }
        if ((uint32_t)a3 == 0) {
            return;
        }
        v3 = -(uint32_t)a3;
        v4 = 1;
        do {
            v5 = VCALL(v1, 4)(v1);
            v6 = (uint32_t)VCALL(v1, 5)(v1);
            v7 = (uint32_t)v5 - v6;
            if ((uint32_t)v5 != v6) {
                v8 = v3 < v7 ? v3 : v7;
                VCALL(v1, 19)(v1, v8, 1);
                v3 = v3 - v8;
            }
            if (v4 >= v2) break;
            v4 = v4 + 1;
        } while (v3 != 0);
    } else {
        v9 = VCALL(v1, 4)(v1);
        if ((uint32_t)v9 < (uint32_t)VCALL(v1, 6)(v1)) {
            if (*(uint16_u *)(v1->f0x8_64 + 120) == 0) {
                VCALL(v1, 15)(v1, (uint32_t)a3, a4);
                sub_142f0f690(&local_48);
                sub_142f63800(((struct s_140014c60_34 *)(v1)), local_48);
            }
            sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), a1->f0x20_32, 0x8771045b, 0);
            v10 = (void *)(*(uint64_u *)&g_1492e0470 + 160);
            v11 = *(uint32_u *)&local_34[8];
            *(uint64_u *)local_40 = *(uint64_u *)local_34;
            *(uint32_u *)&local_40[8] = v11;
            sub_145458010(((struct s_140a7bec0_0 *)(v10)), ((struct s_1401807d0_0 *)(local_40)), 2, (uint64_t)(uint32_t)a3 | 0x100000000);
        }
    }
    return;
}

struct class_1463a02f0 *class_1463a02f0::ctor(uint64_t a2)
{
    this->vt = ((struct class_1463a02f0_vtbl *)((void *)&g_1463a02f0));
    this->f0x8_64 = a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return this;
}

struct class_1463a02f0 *class_1463a02f0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463a02f0_vtbl *)((void *)&g_1463a02f0));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void *class_1463a02f0::vf1(void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)this->f0x8_64;
    return a2;
}

int32_t class_1463a02f0::vf5(uint32_t a2)
{
    uint64_t rbx;
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint32_t local_3c;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        rbx = 0;
        return rbx;
    }
    v2 = (void *)this->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        VCALL(v4, 1)(v4, &local_3c);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (local_3c == a2) {
            return rbx;
        }
        if ((uint8_t)VCALL(v4, 5)(v4, a2)   != 0) {
            return rbx;
        }
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    rbx = 0;
    return rbx;
}

int32_t class_1463a02f0::vf6()
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = 0;
        v2 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            if ((uint8_t)VCALL(v5, 3)(v5)   == 0) {
                v2 = v2 + (uint32_t)VCALL(v5, 6)(v5);
            } else {
                v2 = v2 + 1;
            }
            v4 = v4 + 8;
        } while ((uint32_t)v1 << 3 != v4);
    }
    return v2;
}

uint64_t class_1463a02f0::vf7(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3;
    uint32_t v4, v6;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x10_64;
    v3 = 0;
    v4 = a2;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v3);
        if ((uint8_t)VCALL(v5, 3)(v5)   == 0) {
            v6 = (uint32_t)VCALL(v5, 6)(v5);
            if (v4 < v6) {
                return VCALL(v5, 7)(v5, v4);
            }
            v4 = v4 - v6;
        } else {
            if (v4 == 1) {
                return (uint64_t)v5;
            }
            v4 = v4 - 1;
        }
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return 0;
}

int32_t class_1463a02f0::vf9(uint32_t a2)
{
    uint32_t v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = this->f0x28_16;
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x10_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            v1 = v1 + (uint32_t)VCALL(v5, 9)(v5, a2);
            v4 = v4 + 8;
        } while ((uint32_t)v2 << 3 != v4);
    }
    return v1;
}

uint64_t class_1463a02f0::vf10(uint32_t a2)
{
    uint16_t v1, v5;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v7;
    uint32_t local_3c;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 2)(v4, &local_3c);
            if (local_3c == a2) {
                return (uint64_t)v4;
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    v5 = this->f0x18_16;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)this->f0x10_64;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)(((char *)(v6)) + v7);
        v4 = (void *)VCALL(v8, 10)(v8, a2);
        if (v4 != NULL) break;
        v7 = v7 + 8;
        if ((uint32_t)v5 << 3 == v7) {
            return 0;
        }
    }
    return (uint64_t)v4;
}

uint64_t class_1463a02f0::vf12(uint32_t a2, uint32_t a3)
{
    uint16_t v1, v6;
    uint32_t v2;
    void *v3, *v7, *v9;
    uint64_t v4, v8;
    struct s_142f646b0_32 *v5;

    v1 = this->f0x28_16;
    v2 = a3;
    if (v1 != 0) {
        v3 = (void *)this->f0x20_64;
        v4 = 0;
        do {
            v5 = ((struct s_142f646b0_32 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (*(uint32_u *)(v5->f0x8_64 + 68) != a2) goto continue_b5;
            if (v2 == 0) {
                return (uint64_t)v5;
            }
            v2 = v2 - 1;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint32_t)v1 << 3 != v4);
    }
    v6 = this->f0x18_16;
    if (v6 != 0) {
        v7 = (void *)this->f0x10_64;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(((char *)(v7)) + v8);
            v5 = (struct s_142f646b0_32 *)VCALL(v9, 12)(v9, a2, v2);
            if (v5 != NULL) {
                return (uint64_t)v5;
            }
            v8 = v8 + 8;
        } while ((uint32_t)v6 << 3 != v8);
    }
    return 0;
}

int32_t class_1463a02f0::vf15(uint32_t a2)
{
    uint64_t v1, v5;
    void *v2, *v4, *v6;
    uint16_t v3;
    uint32_t v7;
    uint32_t local_34;

    if (this->f0x28_16 == 0) {
        v1 = 0;
    } else {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(this->f0x20_64 + (v1 << 3));
            VCALL(v2, 2)(v2, &local_34);
            if (local_34 == a2) {
                return v1;
            }
            v1 = v1 + 1;
        } while (v1 < this->f0x28_16);
    }
    v3 = this->f0x18_16;
    if (v3 == 0) {
        return v1;
    }
    v4 = (void *)this->f0x10_64;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(((char *)(v4)) + v5);
        v7 = (uint32_t)VCALL(v6, 15)(v6, a2);
        if (v7 != -1) break;
        v1 = (uint32_t)v1 + (uint32_t)VCALL(v6, 9)(v6, 0);
        v5 = v5 + 8;
        if ((uint32_t)v3 << 3 == v5) {
            return v1;
        }
    }
    return (uint64_t)(v7 + (uint32_t)v1);
}

int32_t class_1463a02f0::vf16(uint32_t a2)
{
    uint16_t v1, v9;
    uint32_t v2;
    void *v3, *v6, *v10, *v12;
    uint64_t v4, v5, v7, v11;
    struct s_142f647d0_32 *v8;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x20_64;
        v4 = (uint32_t)v1 << 3;
        if (a2 == 0) {
            v5 = 0;
            v2 = 0;
            do {
                v6 = *(ptr_u *)(((char *)(v3)) + v5);
                v2 = v2 + (uint32_t)VCALL(v6, 4)(v6);
                v5 = v5 + 8;
            } while (v4 != v5);
        } else {
            v7 = 0;
            v2 = 0;
            do {
                v8 = ((struct s_142f647d0_32 *)(*(ptr_u *)(((char *)(v3)) + v7)));
                if (*(uint32_u *)(v8->f0x8_64 + 56) == a2) {
                    v2 = v2 + (uint32_t)VCALL(v8, 4)(v8);
                }
                v7 = v7 + 8;
            } while (v4 != v7);
        }
    }
    v9 = this->f0x18_16;
    if (v9 != 0) {
        v10 = (void *)this->f0x10_64;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(((char *)(v10)) + v11);
            v2 = v2 + (uint32_t)VCALL(v12, 16)(v12, a2);
            v11 = v11 + 8;
        } while ((uint32_t)v9 << 3 != v11);
    }
    return v2;
}

int32_t class_1463a02f0::vf17(uint32_t a2)
{
    uint16_t v1, v9;
    uint32_t v2;
    void *v3, *v6, *v10, *v12;
    uint64_t v4, v5, v7, v11;
    struct s_142f64880_32 *v8;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x20_64;
        v4 = (uint32_t)v1 << 3;
        if (a2 == 0) {
            v5 = 0;
            v2 = 0;
            do {
                v6 = *(ptr_u *)(((char *)(v3)) + v5);
                v2 = v2 + (uint32_t)VCALL(v6, 6)(v6);
                v5 = v5 + 8;
            } while (v4 != v5);
        } else {
            v7 = 0;
            v2 = 0;
            do {
                v8 = ((struct s_142f64880_32 *)(*(ptr_u *)(((char *)(v3)) + v7)));
                if (*(uint32_u *)(v8->f0x8_64 + 56) == a2) {
                    v2 = v2 + (uint32_t)VCALL(v8, 6)(v8);
                }
                v7 = v7 + 8;
            } while (v4 != v7);
        }
    }
    v9 = this->f0x18_16;
    if (v9 != 0) {
        v10 = (void *)this->f0x10_64;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(((char *)(v10)) + v11);
            v2 = v2 + (uint32_t)VCALL(v12, 17)(v12, a2);
            v11 = v11 + 8;
        } while ((uint32_t)v9 << 3 != v11);
    }
    return v2;
}

int32_t class_1463a02f0::vf18(uint32_t a2)
{
    uint16_t v1, v8;
    uint32_t v2;
    void *v3, *v9, *v11;
    uint64_t v4, v5, v6, v10;
    struct s_142f64930_32 *v7;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x20_64;
        v4 = (uint32_t)v1 << 3;
        if (a2 == 0) {
            v5 = 0;
            v2 = 0;
            do {
                v2 = v2 + (uint32_t)sub_142f63700(((struct s_142f63700_0 *)(*(uint64_u *)(((char *)(v3)) + v5))));
                v5 = v5 + 8;
            } while (v4 != v5);
        } else {
            v6 = 0;
            v2 = 0;
            do {
                v7 = ((struct s_142f63700_0 *)(*(ptr_u *)(((char *)(v3)) + v6)));
                if (*(uint32_u *)(v7->f0x8_64 + 56) == a2) {
                    v2 = v2 + (uint32_t)sub_142f63700(v7);
                }
                v6 = v6 + 8;
            } while (v4 != v6);
        }
    }
    v8 = this->f0x18_16;
    if (v8 != 0) {
        v9 = (void *)this->f0x10_64;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(((char *)(v9)) + v10);
            v2 = v2 + (uint32_t)VCALL(v11, 18)(v11, a2);
            v10 = v10 + 8;
        } while ((uint32_t)v8 << 3 != v10);
    }
    return v2;
}

int32_t class_1463a02f0::vf19(uint32_t a2)
{
    uint16_t v1, v8;
    uint32_t v2;
    void *v3, *v9, *v11;
    uint64_t v4, v5, v6, v10;
    struct s_142f649e0_32 *v7;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x20_64;
        v4 = (uint32_t)v1 << 3;
        if (a2 == 0) {
            v5 = 0;
            v2 = 0;
            do {
                v2 = v2 + (uint32_t)sub_142f63750(((struct s_142f63700_0 *)(*(uint64_u *)(((char *)(v3)) + v5))));
                v5 = v5 + 8;
            } while (v4 != v5);
        } else {
            v6 = 0;
            v2 = 0;
            do {
                v7 = ((struct s_142f63700_0 *)(*(ptr_u *)(((char *)(v3)) + v6)));
                if (*(uint32_u *)(v7->f0x8_64 + 56) == a2) {
                    v2 = v2 + (uint32_t)sub_142f63750(v7);
                }
                v6 = v6 + 8;
            } while (v4 != v6);
        }
    }
    v8 = this->f0x18_16;
    if (v8 != 0) {
        v9 = (void *)this->f0x10_64;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(((char *)(v9)) + v10);
            v2 = v2 + (uint32_t)VCALL(v11, 19)(v11, a2);
            v10 = v10 + 8;
        } while ((uint32_t)v8 << 3 != v10);
    }
    return v2;
}

int32_t class_1463a02f0::vf20(uint32_t a2)
{
    uint16_t v1, v9;
    uint32_t v2;
    void *v3, *v6, *v10, *v12;
    uint64_t v4, v5, v7, v11;
    struct s_142f64a90_32 *v8;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x20_64;
        v4 = (uint32_t)v1 << 3;
        if (a2 == 0) {
            v5 = 0;
            v2 = 0;
            do {
                v6 = *(ptr_u *)(((char *)(v3)) + v5);
                v2 = v2 + (uint32_t)VCALL(v6, 5)(v6);
                v5 = v5 + 8;
            } while (v4 != v5);
        } else {
            v7 = 0;
            v2 = 0;
            do {
                v8 = ((struct s_142f64a90_32 *)(*(ptr_u *)(((char *)(v3)) + v7)));
                if (*(uint32_u *)(v8->f0x8_64 + 56) == a2) {
                    v2 = v2 + (uint32_t)VCALL(v8, 5)(v8);
                }
                v7 = v7 + 8;
            } while (v4 != v7);
        }
    }
    v9 = this->f0x18_16;
    if (v9 != 0) {
        v10 = (void *)this->f0x10_64;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(((char *)(v10)) + v11);
            v2 = v2 + (uint32_t)VCALL(v12, 20)(v12, a2);
            v11 = v11 + 8;
        } while ((uint32_t)v9 << 3 != v11);
    }
    return v2;
}

int32_t class_1463a02f0::vf21(uint32_t a2)
{
    uint16_t v1, v9;
    uint32_t v2;
    void *v3, *v6, *v10, *v12;
    uint64_t v4, v5, v7, v11;
    struct s_142f64b40_32 *v8;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x20_64;
        v4 = (uint32_t)v1 << 3;
        if (a2 == 0) {
            v5 = 0;
            v2 = 0;
            do {
                v6 = *(ptr_u *)(((char *)(v3)) + v5);
                v2 = v2 + (uint32_t)VCALL(v6, 7)(v6);
                v5 = v5 + 8;
            } while (v4 != v5);
        } else {
            v7 = 0;
            v2 = 0;
            do {
                v8 = ((struct s_142f64b40_32 *)(*(ptr_u *)(((char *)(v3)) + v7)));
                if (*(uint32_u *)(v8->f0x8_64 + 56) == a2) {
                    v2 = v2 + (uint32_t)VCALL(v8, 7)(v8);
                }
                v7 = v7 + 8;
            } while (v4 != v7);
        }
    }
    v9 = this->f0x18_16;
    if (v9 != 0) {
        v10 = (void *)this->f0x10_64;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(((char *)(v10)) + v11);
            v2 = v2 + (uint32_t)VCALL(v12, 21)(v12, a2);
            v11 = v11 + 8;
        } while ((uint32_t)v9 << 3 != v11);
    }
    return v2;
}

int32_t class_1463a02f0::vf22()
{
    uint64_t rdx;
    uint16_t v1, v5;
    uint32_t v2;
    void *v3, *v6, *v8;
    uint64_t v4, v7;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x20_64;
        v4 = 0;
        v2 = 0;
        do {
            v2 = v2 + (uint32_t)sub_142f63480(((void *)(*(uint64_u *)(((char *)(v3)) + v4))), (rdx & 0xffffffffffffff00) | 1);
            v4 = v4 + 8;
            rdx = __clobbered_rdx;
        } while ((uint32_t)v1 << 3 != v4);
    }
    v5 = this->f0x18_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x10_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((char *)(v6)) + v7);
            v2 = v2 + (uint32_t)VCALL(v8, 22)(v8);
            v7 = v7 + 8;
        } while ((uint32_t)v5 << 3 != v7);
    }
    return v2;
}
