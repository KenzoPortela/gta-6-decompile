#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c8e390.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1400050a0.h"
#include "unsorted/14000a690.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057af0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e840.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140133020.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140879e70.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140ac0700.h"
#include "unsorted/140f458b0.h"
#include "unsorted/141784450.h"
#include "unsorted/142b89010.h"
#include "unsorted/143160e00.h"
#include "unsorted/143be2d60.h"
#include "unsorted/144c8ea00.h"
#include "unsorted/144c8ea50.h"
#include "unsorted/144c8ea60.h"
#include "unsorted/144c8eb00.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145647140.h"

void sub_144c8e390(struct s_144c8e3a0_0 *a1)
{
    sub_144c8e3a0(a1); return;
}

void sub_144c8e3a0(struct s_144c8e3a0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_144c8e3a0_32 *v1;
    uint64_t v2, v9, v23, v24, v26, v30;
    struct s_144c8e3a0_35 *v3;
    uint32_t v4, v7, v8, v11, v12, v14, v16, v25, v27, v29;
    void *v5, *v6, *v17;
    struct s_144c8e3a0_33 *v10, *v18;
    struct s_143be2d60_0 *v13;
    uint8_t v15, v19, v20;
    struct s_144c8e3a0_39 *v21;
    int16_t v22;
    struct s_144c8e3a0_41 *v28;
    uint128_t v31;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[40];
    uint8_t local_88[40];
    uint8_t local_59[1];
    uint128_t local_58;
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
    local_58 = xmm6;
    v1 = (struct s_144c8e3a0_32 *)a1->f0x0_64;
    v1->f0x98_8 = 1;
    *(ptr_u *)&local_88[32] = v1;
    v2 = sub_144e258f0(((struct s_1400016d0_33 *)(a1->f0x8_64)));
    *(uint64_u *)&local_b0[32] = v2;
    if (v2 != 0) {
        v3 = ((struct s_140057af0_32 *)(*(ptr_u *)(*(uint64_u *)&local_88[32] + 8)));
        v4 = v3->f0x3c_32;
        if (v4 != 0) {
            v5 = (void *)v3->f0x40_64;
            v6 = v5;
            do {
                v7 = *(uint32_u *)&g_14aaf3f84;
                if (v7 != 0) {
                    v8 = *(uint32_u *)v6;
                    v9 = 0;
                    do {
                        if (*(uint32_u *)(g_14aaf3f88 + v9) == v8) goto continue_b13;
                        v9 = v9 + 4;
                    } while ((uint64_t)v7 << 2 != v9);
                }
                v10 = (struct s_144c8e3a0_33 *)a1->f0x8_64;
                v11 = *(uint32_u *)v6;
                if ((uint8_t)VCALL(v10, 81)(v10)   == 0) {
                    v12 = 0xffffffff;
                } else {
                    sub_14006e840(((struct class_146699e40 *)(VCALL(v10, 21)(v10))), ((struct s_14002cac0_1 *)(local_88)), v11);
                    if (*(uint8_t *)local_88 == 0) {
                        v12 = 0xffffffff;
                    } else {
                        v12 = *(uint32_u *)&local_88[4];
                    }
                }
                if ((uint16_t)sub_144e25cf0(((struct class_146208640 *)(*(uint64_u *)&local_b0[32])), v12) == 0xffff) goto continue_b13;
                v13 = (struct s_143be2d60_0 *)sub_1450bb780(*(uint32_u *)(a1->f0x8_64 + 156));
                if (v13 != NULL) {
                    v14 = *(uint32_u *)(((char *)(v6)) + 4);
                    v15 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_88[32] + 8) + 73);
                    *(uint32_u *)local_88 = a1->f0x14_32;
                    *(uint32_u *)&local_88[4] = v14;
                    v16 = a1->f0x10_32;
                    *(ptr_u *)local_b0 = local_88;
                    *(ptr_u *)&local_b0[8] = (void *)sub_144c8e820;
                    *(ptr_u *)&local_b0[16] = (void *)sub_1408d04c0;
                    *(uint32_u *)&local_88[8] = v16;
                    *(uint8_t *)&local_88[12] = v15;
                    *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
                    sub_143be2d60(v13, v12, 0.0, 0.0, 0, 1, ((uint64_t)(local_b0)));
                }
            continue_b13:
                v6 = ((char *)(v6)) + 8;
            } while ((uint64_t)v6 != (uint64_t)v5 + ((uint64_t)v4 << 3));
        }
    }
    v17 = *(ptr_u *)(*(uint64_u *)&local_88[32] + 8);
    if (*(uint8_t *)(((char *)(v17)) + 72) != 1) {
        return;
    }
    v18 = (struct s_144c8e3a0_33 *)a1->f0x8_64;
    v19 = *(uint8_t *)(((char *)(v17)) + 73);
    v20 = v18->f0x30_8;
    v21 = (struct s_144c8e3a0_39 *)sub_144e258f0(v18);
    if (v20 != 2) {
        if (v21 == NULL) {
            return;
        }
        v22 = *(uint16_u *)(v21->f0x1a8_64 + 52);
        __chkstk();
        v23 = (uint64_t)local_138 - ((uint64_t)((int64_t)v22 * 5 + 111) & 0xfffffffffffffff0);
        v24 = (int64_t)v22 << 2;
        *(v256_u *)v23 = v256(0, 0, 0, 0);
        *(uint64_u *)(v23 + 32) = 0xffffffff00000000;
        *(uint64_u *)(((char *)((void *)(v23 + 32))) + 8) = 0xffffffff00000000;
        *(uint64_u *)(v23 + 48) = 0;
        *(uint16_u *)(v23 + 56) = 256;
        *(uint32_u *)(v23 + 64) = 0;
        *(uint64_u *)(v23 + 80) = 0;
        *(uint16_u *)(v23 + 90) = 256;
        *(uint16_u *)(v23 + 92) = v22;
        memset(((void *)(v23 + 96)), 0, v24);
        memset(((void *)(v23 + v24 + 96)), 0, (int64_t)v22);
        *(uint16_u *)(v23 + 88) = 0xffff;
        VCALL(v21, 45)(v21, v23);
        ((struct class_14670d520 *)((struct class_14670d520 *)local_88))->ctor(a1->f0x14_32, 0);
        v25 = *(uint32_u *)(v21->f0x1a8_64 + 52);
        if ((int16_t)(v25 - 1) < 1) {
            return;
        }
        v26 = v25;
        do {
            v27 = v26 - 1;
            if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v21->f0x170_64)), (uint16_t)v27) != 0) goto continue_b25;
            local_d8 = 0;
            local_c8 = 0;
            *(uint32_u *)(v23 - 16) = 0;
            *(uint32_u *)(v23 - 32) = 0;
            *(uint32_u *)(v23 - 40) = 0;
            *(ptr_u *)(v23 - 48) = &local_c8;
            *(ptr_u *)(v23 - 24) = &local_d8;
            v28 = (struct s_144c8e3a0_41 *)sub_140f458b0(v21, (uint16_t)v27, 0xffffffff00000000, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
            if (v28 != NULL && *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_88[32] + 8) + 73) == 1) {
                sub_144c8ea60(((struct s_1400016d0_33 *)(v28->f0x48_64)), v28->f0x154_8, ((struct s_140007210_32 *)(local_88)), a1->f0x10_32);
            }
        continue_b25:
            v29 = (uint32_t)v26 - 1;
            v26 = v29;
        } while ((int16_t)v29 > 1);
    } else if (v21 != NULL) {
        *(ptr_u *)local_88 = v21;
        *(ptr_u *)&local_88[8] = v18;
        v30 = a1->f0x10_64;
        *(ptr_u *)local_138 = local_88;
        *(ptr_u *)&local_138[8] = (void *)sub_144c8e8c0;
        *(ptr_u *)&local_138[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
        *(uint64_u *)&local_88[16] = v30;
        *(uint8_t *)&local_88[24] = v19;
        sub_142b89010(v18, local_138);
        *(uint8_t *)local_88 = v19;
        v31 = a1->f0x10_64;
        *(ptr_u *)local_118 = local_88;
        *(ptr_u *)&local_118[8] = (void *)sub_144c8ea00;
        *(ptr_u *)&local_118[16] = (void *)sub_140ac0700;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        *(ptr_u *)local_f8 = local_59;
        *(ptr_u *)&local_f8[8] = (void *)sub_144c8ea50;
        *(ptr_u *)&local_f8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
        *(uint64_u *)&local_88[4] = v_shuffle32x4(v31, v31, 1, 0, 6, 7);
        sub_1417844a0(v21, ((struct s_140007b80_0 *)(local_f8)), ((uint64_t)(local_118)));
    }
    return;
}

void sub_144c8e820(struct s_144c8e820_0 *a1, struct s_144c8e820_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3;
    struct s_144c8e820_32 *v2;
    uint8_t local_20[16];

    if (a2 == NULL) {
        return;
    }
    ((struct class_14670d520 *)((struct class_14670d520 *)local_20))->ctor(a1->f0x0_32, 0);
    if (a1->f0xc_8 == 1) {
        sub_144c8ea60(((struct s_1400016d0_33 *)(a2->f0x48_64)), a2->f0x154_8, ((struct s_140007210_32 *)(local_20)), a1->f0x8_32);
        a4 = __clobbered_r9;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    if ((a2->f0x154_8 & 1) != 0) {
        v2 = (struct s_144c8e820_32 *)a2->f0x48_64;
        if (v2 != NULL) {
            v3 = v2->f0x30_32;
            if ((((uint8_t)v3 != 4) | !(((uint32_t)28 >> (v3 & 0x1f)) & 1)) == 0) {
                sub_140522a80(((struct class_14670d520 *)(local_20)), v1, v2, (a4 & 0xffffffffffffff00) | 1, 0);
                ((struct class_14670d520 *)(local_20))->sub_143160e00(a1->f0x4_32);
            }
        }
    }
    return;
}

void sub_144c8e8c0(struct s_144c8e8c0_0 *a1, uint64_t a2, struct s_144c8e8c0_2 *a3)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4;
    struct s_144c8e8c0_34 *v5;
    struct s_143be2d60_0 *v7;
    uint128_t v8;
    uint8_t local_50[32];
    uint8_t local_2c[12];

    v1 = *(uint32_u *)(a3->f0x8_64 + 4);
    v2 = *(uint32_u *)&g_14aaf3f84;
    if (v2 != 0) {
        v3 = 0;
        do {
            if (*(uint32_u *)(g_14aaf3f88 + v3) == v1) {
                return;
            }
            v3 = v3 + 4;
        } while ((uint64_t)v2 << 2 != v3);
    }
    v4 = sub_140879e70(((struct class_146208640 *)(a1->f0x0_64)), v1);
    if ((uint16_t)v4 == 0xffff) {
        return;
    }
    if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(*(uint64_u *)(a1->f0x0_64 + 368))), (uint16_t)v4) != 0) {
        return;
    }
    v5 = (struct s_144c8e8c0_34 *)a1->f0x8_64;
    if ((uint8_t)VCALL(v5, 81)(v5, (uint32_t)v4)   == 0) {
        v6 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v5, 21)(v5))), ((struct s_14002cac0_1 *)(local_50)), v1);
        if (*(uint8_t *)local_50 == 0) {
            v6 = 0xffffffff;
        } else {
            v6 = *(uint32_u *)&local_50[4];
        }
    }
    v7 = (struct s_143be2d60_0 *)sub_1450bb780(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v7 == NULL) {
        return;
    }
    *(uint8_t *)local_2c = a1->f0x18_8;
    v8 = a1->f0x10_64;
    *(ptr_u *)local_50 = local_2c;
    *(ptr_u *)&local_50[8] = (void *)sub_144c8eb00;
    *(ptr_u *)&local_50[16] = (void *)sub_140ac0700;
    *(uint64_u *)&local_2c[4] = v_shuffle32x4(v8, v8, 1, 0, 6, 7);
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_143be2d60(v7, v6, 0.0, 0.0, 0, 1, ((uint64_t)(local_50)));
    return;
}
