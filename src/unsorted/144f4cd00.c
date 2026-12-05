#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f4cd00.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14006adc0.h"
#include "unsorted/140071dc0.h"
#include "unsorted/140071fe0.h"
#include "unsorted/140090d20.h"
#include "unsorted/1400bcd70.h"
#include "unsorted/1400bcd80.h"
#include "unsorted/1400bd3c0.h"
#include "unsorted/1400bd4c0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140188d30.h"
#include "unsorted/14034b360.h"
#include "unsorted/1409b3700.h"
#include "unsorted/143b57190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/144eb9380.h"
#include "unsorted/1453575b0.h"
#include "unsorted/145647140.h"

void sub_144f4cd00(struct s_144f4cd00_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_144f4cd00_32 *v1;
    struct s_144f4cd00_34 *v2;
    uint32_t v3, v4, v6, v8, v11, v16, v17, v20, v22;
    void *v5, *v9, *v12, *v13, *v15, *v18;
    uint64_t v7, v10, v14, v19, v24;
    struct s_144f4cd00_33 *v21, *v23;
    uint8_t local_58[8];
    uint8_t local_50[16];
    uint64_t local_40;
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
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if (a1->f0x78_8 != 0) {
        return;
    }
    v1 = (struct s_144f4cd00_32 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        v2 = (struct s_144f4cd00_34 *)a1->f0x8_64;
        if (v2 == NULL) {
            return;
        }
        v1 = (struct s_144f4cd00_32 *)v2->f0x28_64;
        if (v1 == NULL) {
            return;
        }
    }
    a1->f0x78_8 = 1;
    v3 = v1->f0x1c_32;
    __chkstk();
    *(uint32_u *)&local_50[4] = 0;
    *(ptr_u *)&local_50[8] = (void *)local_58 - ((((uint64_t)v3 << 3) + 15) & 0xfffffffffffffff0);
    *(uint32_u *)local_50 = v3;
    v4 = (uint32_t)sub_144f4cfc0(a1->f0x18_64, local_50, v3, v1->f0x20_64);
    if ((int32_t)v4 < 1) {
        return;
    }
    if (a1->f0x80_32 < v4) {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v6 = a1->f0x84_32;
        if (v6 != 0) {
            memcpy(v5, a1->f0x88_64, (uint64_t)v6 << 3);
        }
        v7 = a1->f0x88_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x88_64 = (uint64_t)v5;
        a1->f0x80_32 = v4;
    }
    v8 = *(uint32_u *)&local_50[4];
    if (v8 != 0) {
        v9 = *(ptr_u *)&local_50[8];
        v10 = 0;
        do {
            v11 = a1->f0x84_32;
            v12 = *(ptr_u *)(v9 + v10);
            v13 = (void *)a1->f0x88_64;
            a1->f0x84_32 = v11 + 1;
            *(ptr_u *)(v13 + ((uint64_t)v11 << 3)) = v12;
            sub_1400bcd70(v12);
            v10 = v10 + 8;
        } while ((uint64_t)v8 << 3 != v10);
    }
    v14 = sub_144f4d190(a1->f0x10_32, a1->f0x14_32, (void *)a1 + 128);
    v15 = (void *)a1 + 40;
    if ((uint8_t)v14 == 0) {
        a1->f0x79_8 = 0;
        v16 = a1->f0x84_32;
        if (v16 == 0) {
            return;
        }
        v17 = a1->f0x2c_32;
        v18 = (void *)a1->f0x88_64;
        v19 = 0;
        do {
            sub_1400bd4c0(v15, *(uint64_u *)(v18 + v19));
            v19 = v19 + 8;
        } while ((uint64_t)v16 << 3 != v19);
        if (a1->f0x2c_32 >= v17) {
            return;
        }
    } else {
        a1->f0x79_8 = 1;
        v20 = a1->f0x2c_32;
        sub_144f4d110(v15);
        v21 = (struct s_144f4cd00_33 *)a1->f0x18_64;
        if (v21 != NULL) {
            sub_1400bcd80(v21);
        }
        if (v20 == 0) {
            return;
        }
    }
    v22 = a1->f0x70_32;
    if ((uint8_t)sub_144eba540(v22) == 0) {
        if (v22 != 1) {
            return;
        }
        sub_1409b3850(v1);
    } else {
        v23 = (struct s_144f4cd00_33 *)a1->f0x18_64;
        if (v23 == NULL) {
            v24 = 0;
        } else {
            v24 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v23->f0x58_64 != 0);
        }
        sub_143b5c0f0(v1, v24);
    }
    return;
}

int32_t sub_144f4cfc0(void *a1, struct s_144f4cfc0_1 *a2, uint32_t a3, void *a4)
{
    struct s_144f4cfc0_32 *v1;
    float v2;
    void *v3, *v6, *v8, *v10;
    struct s_144f4cfc0_36 *v4;
    uint32_t v5, v9;
    uint64_t v7;

    if (a1 == NULL) {
        return a2->f0x4_32;
    }
    if (a3 == 0) {
        return a2->f0x4_32;
    }
    v1 = *(ptr_u *)a1;
    v2 = *(float_u *)(*(uint64_u *)(*(uint64_u *)v1->f0x8_64 + 16) + 24);
    v3 = a4;
    do {
        v4 = *(ptr_u *)v3;
        if (v4 == NULL || !(v2 > v4->f0x18_f32)) goto continue_b9;
        v5 = v4->f0x44_32;
        if (v5 == 0) goto continue_b9;
        v6 = (void *)v4->f0x48_64;
        v7 = 0;
        do {
            v8 = v6 + v7;
            if ((uint8_t)sub_144f4d090(*(uint64_u *)(v8 + 16), *(uint64_u *)(v8 + 72), v1->f0x8_64, v1->f0x10_64)   != 0) {
                v9 = a2->f0x4_32;
                v10 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v9 + 1;
                *(ptr_u *)(v10 + ((uint64_t)v9 << 3)) = v4;
                break;
            }
            v7 = v7 + 104;
        } while ((uint64_t)v5 * 104 != v7);
    continue_b9:
        v3 = v3 + 8;
    } while ((uint64_t)v3 != (uint64_t)a4 + ((uint64_t)a3 << 3));
    return a2->f0x4_32;
}

int8_t sub_144f4d090(uint64_t a1, struct s_144f4d090_1 *a2, struct s_144f4d090_2 *a3, uint64_t a4)
{
    struct s_144f4d090_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4, v6;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144f4d090_32 *)a3->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((a3->f0x48_8 == 0 && a2->f0x58_32 != v1->f0x58_32) || a3->f0x18_64 != a1) {
        return 0;
    }
    v2 = a2->f0x34_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a2->f0x38_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v4);
        if (v5 != NULL) {
            v6 = VCALL(v5, 9)(v5, a4);
            if ((uint8_t)v6 != 0) {
                return 1;
            }
        }
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return 0;
}

uint64_t sub_144f4d110(struct s_144f4d110_0 *a1)
{
    uint32_t v1;
    struct s_1400bd3c0_0 *v2;
    void *v3, *v4, *v5, *v7;
    uint64_t v6;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = (struct s_1400bd3c0_0 *)(uint64_t)v1;
        a1->f0x4_32 = 0;
        return (uint64_t)v2;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = v3 + ((uint64_t)v1 << 3);
    v5 = v4 - 8;
    for (;;) {
        v4 = v4 - 8;
        v2 = *(ptr_u *)v4;
        if (v2 != NULL) {
            v6 = a1->f0x4_32 - 1;
            v7 = v3 + (v6 << 3);
            if (v7 != v5) {
                *(uint64_u *)v5 = *(uint64_u *)v7;
                v6 = a1->f0x4_32 - 1;
            }
            a1->f0x4_32 = v6;
            v2 = (struct s_1400bd3c0_0 *)sub_1400bd3c0(v2);
            v3 = (void *)a1->f0x8_64;
        }
        if (v4 == v3) break;
        v5 = v5 - 8;
    }
    a1->f0x4_32 = 0;
    return (uint64_t)v2;
}

int32_t sub_144f4d190(uint32_t a1, uint32_t a2, struct s_144f4d190_2 *a3)
{
    uint64_t v1, v4, v8, v11, v12;
    uint128_t v2, v6;
    uint32_t v3, v5;
    void *v7;
    struct s_144f4d190_32 *v9;
    struct class_146324a90 *v10;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint8_t local_b8[8];

    v1 = a2;
    v2 = sub_14006adc0();
    *(uint64_u *)local_b8 = 0x400000004;
    sub_1453575b0(a1, a2, local_b8);
    v3 = *(uint32_u *)&local_b8[4];
    if (v3 == 0) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v4 = (uint64_t)local_b8;
        do {
            v5 = a3->f0x4_32;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v5 != 0);
            if (v5 == 0) {
                return v1;
            }
            v4 = v4 + 16;
            v6 = *(uint128_t *)v4;
            v7 = (void *)a3->f0x8_64;
            v8 = 0;
            for (;;) {
                v9 = *(ptr_u *)(v7 + v8);
                if (v9 == NULL) goto continue_b9;
                local_c8 = v_shuffle32x4(v_shuffle32x4(v6, v2, 0, 1, 4, 3), v6, 0, 1, 2, 4);
                v10 = (struct class_146324a90 *)v9->f0x10_64;
                if (v10 == NULL) goto continue_b9;
                v11 = (uint64_t)v10->vt->vf8;
                if (v11 != (uint64_t)class_146324a90__vf8) {
                    v12 = ((fn_t)v11)(v10, &local_c8);
                } else {
                    v12 = class_146324a90__vf8(v10, &local_c8);
                }
                if ((uint8_t)v12 != 0) break;
            continue_b9:
                v8 = v8 + 8;
                if ((uint64_t)v5 << 3 == v8) {
                    return 0;
                }
            }
        } while (v4 != (uint64_t)local_e8 + ((uint64_t)v3 << 4) + 48);
    }
    return v1;
}
