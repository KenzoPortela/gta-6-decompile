#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141598280.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140057970.h"
#include "unsorted/140066af0.h"
#include "unsorted/14012d480.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140465670.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1406d1780.h"
#include "unsorted/1406f68f0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/140c12e30.h"
#include "unsorted/140c42200.h"
#include "unsorted/140c684f0.h"
#include "unsorted/140e04ea0.h"
#include "unsorted/140e8d1c0.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/1416b49f0.h"
#include "unsorted/1417ebe90.h"
#include "unsorted/141bf2130.h"
#include "unsorted/142848550.h"
#include "unsorted/143127240.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db7790.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145309ff0.h"
#include "unsorted/145647140.h"
#include "unsorted/145d2e0f0.h"
#include "unsorted/145eb75e0.h"

struct class_1462f8b00 *class_1462f8b00::ctor(uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct class_1462f8b00 *self = this;
    uint64_t v1, v2;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)self))->ctor();
    self->vt = ((struct class_1462f8b00_vtbl *)((void *)&g_1462f8b00));
    self->f0x28_64 = 127;
    self->f0x20_64 = 0xffffffff00000000;
    self->f0x30_32 = 0;
    self->f0x3c_32 = 1000;
    self->f0x48_64 = 127;
    self->f0x40_64 = 0xffffffff00000000;
    self->f0x50_32 = 0;
    self->f0x5c_32 = 1000;
    self->f0x68_64 = 127;
    self->f0x60_64 = 0xffffffff00000000;
    self->f0x70_32 = 0;
    self->f0x7c_32 = 1000;
    self->f0x80_64 = a2;
    self->f0x88_64 = a3;
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 192) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 232) = 0;
    self->f0xf8_64 = 0;
    self->f0x100_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)self)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x12c_32 = v256(0, 0, 0, 0);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v1);
    self->f0x14c_32 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v2);
    self->f0x150_32 = v2;
    self->f0x154_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 344) = 0;
    self->f0x168_64 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 368) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 376) = 0x447a0000;
    self->f0x180_64 = 0x1ffff0001ffff;
    self->f0x18c_64 = 0;
    self->f0x193_64 = 0;
    self->f0x19b_8 = a4;
    self->f0x19c_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 416) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 424) = 0xffffffff;
    self->f0x1b0_16 = 0;
    sub_141598410(((struct s_1406d1780_3 *)(self)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    self->f0x12c_32 = 1;
    return self;
}

int32_t sub_141598410(struct s_141598410_0 *a1, uint32_t a2)
{
    sub_141598650(*(uint32_u *)a1->f0x88_64, a1->f0x19b_8);
    sub_141598580(a1);
    sub_141598800(a1);
    *(uint128_t *)(((char *)((void *)a1)) + 240) = 0;
    a1->f0x18c_32 = 0;
    a1->f0x124_32 = 0;
    a1->f0x148_32 = 0;
    a1->f0x15c_64 = 0;
    a1->f0x16c_32 = 0;
    a1->f0x180_32 = 0x1ffff;
    a1->f0x194_32 = 0;
    a1->f0x154_32 = 0xffffffff;
    a1->f0x190_8 = a1->f0x190_8 & 0xe1;
    sub_1415984e0(a1);
    a1->f0x193_8 = a1->f0x193_8 & 0xf0;
    sub_1415986c0(a1, (uint8_t)a2);
    sub_140e8d500(((struct s_14012eab0_0 *)(a1)));
    return sub_1415984d0(((struct s_14012eab0_0 *)(a1)), 1);
}

int32_t sub_1415984d0(struct s_145309ff0_0 *a1, uint32_t a2)
{
    return sub_145309ff0(a1, a2);
}

void sub_1415984e0(struct s_1415984e0_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_144db7790() == 0) {
        return;
    }
    if ((*(uint8_t *)(a1->f0x88_64 + 40) & 1) == 0) {
        return;
    }
    if (a1->f0x94_32 != 0 && (a1->f0x190_8 & 0x10) == 0) {
        sub_141598e60(a1);
        sub_141598e00(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 144)));
        a1->f0x94_32 = 0;
        v1 = a1->f0x98_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x98_64 = 0;
        a1->f0x90_32 = 0;
        a1->f0x100_32 = 0xffffffff;
        a1->f0xc4_32 = 0;
        a1->f0x120_32 = 0;
    }
    return;
}

void sub_141598580(struct s_141598580_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_141bf2130_0 *v3;

    v1 = ((char *)((void *)a1)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x14c_32;
    if (v2 != 0) {
        v3 = (struct s_141bf2130_0 *)sub_1417ebf80(*(uint32_u *)&g_14a9516a8, ((void *)(*(uint64_u *)&g_14a9516b0)), v2);
        if (v3 != NULL) {
            sub_141bf2130(v3, ((char *)((void *)a1)) + 336);
        }
    }
    sub_1415985f0(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1415985f0(struct s_1415985f0_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a1->f0x14c_64 = 0;
    a1->f0x19c_8 = 0;
    a1->f0x1a0_32 = 0xffffffff;
    a1->f0x124_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x144_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

uint64_t sub_141598650(uint32_t a1, uint8_t a2)
{
    struct s_141598650_32 *v1;
    uint64_t v2, v3;

    v1 = ((struct s_141598650_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1->f0x344_32 == 0) {
        return (uint64_t)v1;
    }
    v2 = 0;
    do {
        v3 = v1->f0x348_64 + (v2 << 3);
        if (*(uint64_u *)v3 == (a2 | ((uint64_t)a1 << 8))) {
            *(uint64_u *)v3 = 0;
            sub_1415997f0((uint32_t)v2, 0xffffffff);
            v1 = ((struct s_141598650_32 *)(*(ptr_u *)&g_14a4b9c50));
        }
        v2 = v2 + 1;
    } while (v2 < v1->f0x344_32);
    return (uint64_t)v1;
}

void sub_1415986c0(struct s_1415986c0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_1415986c0_33 *v2;
    int32_t v3;
    struct s_1415986c0_34 *v4;
    struct s_141598750_1 *v5;

    v1 = a1->f0x19a_8;
    if (v1 == 0) {
        return;
    }
    a1->f0x19a_8 = 0;
    v2 = (struct s_1415986c0_33 *)sub_140e8f2e0(*(uint32_u *)(a1->f0x88_64 + 4));
    if (v2 == NULL) {
        return;
    }
    if (v1 != 1) {
        v3 = (uint32_t)v1 - 2;
        if (v3 >= v2->f0x138_16) {
            return;
        }
        v2 = ((struct s_1415986c0_33 *)(*(ptr_u *)(v2->f0x130_64 + ((uint64_t)(uint32_t)v3 << 3))));
        if (v2 == NULL) {
            return;
        }
    }
    v4 = (struct s_1415986c0_34 *)v2->f0x180_64;
    if (v4 != NULL) {
        v5 = (struct s_141598750_1 *)v4->f0x40_64;
        if (v5 != NULL) {
            sub_141598750(a1, v5, a2); return;
        }
    }
    return;
}

void sub_141598750(struct s_141598750_0 *a1, struct s_141598750_1 *a2, uint8_t a3)
{
    sub_1415987d0(((struct class_1462f8a10 *)(a2)), 0, 0);
    sub_140e92b60(((struct s_1400095a0_32 *)(a2)));
    a2->f0x108_32 = 1;
    a2->f0x104_8 = a2->f0x104_8 & 0x9f;
    sub_140e90730(((struct s_14012eab0_32 *)(a2->f0x20_64)));
    a1->f0x192_8 = a1->f0x192_8 & 0xf3;
    if (a3 != 0) {
        a2->f0x105_8 = a2->f0x105_8 | 0x40;
        sub_1415987c0(a1);
    }
    a1->f0x19a_8 = 0;
    return;
}

void sub_1415987c0(struct s_141598fc0_0 *a1)
{
    if (*(uint64_u *)&g_14a4b9c50 != 0) {
        sub_141598fc0(a1); return;
    }
    return;
}

void sub_1415987d0(struct s_1415987d0_0 *a1, uint8_t a2, uint8_t a3)
{
    a1->f0x104_32 = (a1->f0x104_32 & 0xfffffffb) + ((uint64_t)a2 << 2);
    a1->f0x3a_8 = a2 != 0 ? (uint32_t)a3 : 255;
    return;
}

void sub_141598800(struct s_141598800_0 *a1)
{
    void *v1, *v3, *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29, *v30;
    uint64_t v2, v7, v11, v14;
    uint32_t v4, v5, v6, v9, v10, v12;
    struct s_141598800_32 *v8;
    uint8_t local_58[32];

    v1 = ((char *)((void *)a1)) + 96;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x19b_8 | ((uint64_t)*(uint32_u *)a1->f0x88_64 << 8);
    sub_141598b40(((struct s_140558c40_1 *)(local_58)), v2, 0xffffffff);
    v3 = (void *)a1->f0xd8_64;
    v4 = a1->f0xd0_32 << 4;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 144 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    } else {
        v5 = 0;
    }
    v7 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3);
    if (v7 != (uint64_t)v4 * 9) {
        v8 = ((struct s_140001550_33 *)(((char *)(v3)) + (v7 + 16)));
        do {
            v9 = v8->f0x4_32;
            if ((uint16_t)v9 != 0xffff) {
                sub_1415992e0(v9, ((struct s_140057970_32 *)(local_58)));
            }
            if (v5 == v4) {
                v10 = v4;
                goto continue_b37;
            }
            v10 = v5 + 1;
            for (;;) {
                if (v10 >= v4) {
                    if (v10 == v4) {
                        v10 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v10 >> 4) * 144 + (v10 & 0xf)))) break;
                v10 = v10 + 1;
            }
        continue_b37:
            v11 = (uint64_t)(v10 >> 4) * 144 + (uint64_t)v3 + ((uint64_t)(v10 & 0xf) << 3);
            v8 = (struct s_141598800_32 *)(v11 + 16);
            v5 = v10;
        } while (v11 != (uint64_t)(a1->f0xd0_32 & 0xfffffff) * 144 + a1->f0xd8_64);
        v2 = ((uint64_t)*(uint32_u *)a1->f0x88_64 << 8) | a1->f0x19b_8;
    }
    sub_141598b70(v2);
    v12 = a1->f0xd0_32;
    if (v12 != 0) {
        v13 = (void *)a1->f0xd8_64;
        v14 = 0;
        for (;;) {
            v15 = ((char *)(v13)) + v14;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v15)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v15)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v15)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v15)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v15)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v15)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v15)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v15)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v15)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v15)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v15)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v15)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v15)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v15)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v15)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v14 = v14 + 144;
            if (((uint64_t)v12 << 4) + ((uint64_t)v12 << 7) == v14) break;
        }
    }
    a1->f0xd4_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

struct s_141598b40_0 *sub_141598b40(struct s_141598b40_0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x8_64 = a2;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = a3;
    a1->f0x1c_32 = 0;
    return a1;
}

void sub_141598b70(uint64_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v16, v18, v20;
    bool v3, v17, v22, v26;
    void *v5, *v12;
    uint64_t v9, v14, v15;
    struct s_141598b70_32 *v10;
    int64_t v19, v21, v23, v24, v25;
    uint8_t local_70[32];
    uint8_t local_50[12];

    v1 = *(uint32_u *)&g_14a4aca90;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14a4aca90;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a4aca90 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a4acad0;
            v5 = *(ptr_u *)&g_14a4acad8;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf) * 96;
            if (v9 == (uint64_t)(v4 & 0xfffffff) * 1552) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14a4aca90)));
                return;
            }
            v10 = ((struct s_141598b70_32 *)(((char *)(v5)) + (v9 + 16)));
            do {
                v11 = v10->f0x0_32;
                v12 = ((char *)((void *)v10)) + 8;
                if ((uint8_t)sub_143127860(((struct s_1400095e0_32 *)(v12)), a1) != 0 && v10->f0xc_32 == 0 && v10->f0x58_8 == 1) {
                    *(ptr_u *)local_50 = v12;
                    *(uint32_u *)&local_50[8] = v11;
                    *(ptr_u *)local_70 = local_50;
                    *(ptr_u *)&local_70[8] = (void *)sub_14312a2c0;
                    *(ptr_u *)&local_70[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_70)));
                }
                if (v7 == v6) {
                    v13 = v6;
                    goto continue_b36;
                }
                v13 = v7 + 1;
                for (;;) {
                    if (v13 >= v6) {
                        if (v13 == v6) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v13 >> 4) * 1552 + (v13 & 0xf)))) goto continue_b36;
                    v13 = v13 + 1;
                }
                v13 = v6;
            continue_b36:
                v14 = (v13 & 0xf) * 96 + ((uint64_t)(v13 >> 4) * 1552 + (uint64_t)v5);
                v10 = (struct s_141598b70_32 *)(v14 + 16);
                v7 = v13;
            } while (v14 != (uint64_t)(*(uint32_u *)&g_14a4acad0 & 0xfffffff) * 1552 + *(uint64_u *)&g_14a4acad8);
            sub_140465670(((struct s_14002cd70_36 *)(&g_14a4aca90)));
            return;
        }
        v15 = v1;
        v16 = *(uint32_u *)&g_14a4aca90;
        v17 = v1 == v16;
        *(uint32_u *)&g_14a4aca90 = v17 ? v1 + 0x10000 : v16;
        if (v1 != v16) {
            v1 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)*(uint64_u *)&g_14a4acaa0 >> 7) & 0xffffff;
        v19 = *(uint64_u *)&g_14a4acaa0;
        v20 = v18;
        while (v20 != 0) {
            if (v19 < 4294967296) {
                pause();
                v19 = *(uint64_u *)&g_14a4acaa0;
            } else {
                v21 = *(uint64_u *)&g_14a4acaa0;
                v22 = v19 == v21;
                *(uint64_u *)&g_14a4acaa0 = v22 ? v19 + -4294967296 : v21;
                v23 = v22 ? v19 : v21;
                if (v19 == v23) goto L_b16;
                v19 = v23;
            }
            v20 = v20 - 1;
        }
        v24 = *(uint64_u *)&g_14a4acaa0;
        do {
            *(uint64_u *)local_70 = v24;
            for (; v24 <= 4294967295; v24 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180(&g_14a4acaa0, 1, local_70) != 0) goto L_b16;
            }
            v25 = *(uint64_u *)&g_14a4acaa0;
            v26 = v24 == v25;
            *(uint64_u *)&g_14a4acaa0 = v26 ? v24 + -4294967296 : v25;
            v24 = v26 ? v24 : v25;
        } while (*(uint64_u *)local_70 != (uint64_t)v24);
    L_b16:
        v1 = v15;
    }
}

void sub_141598e00(struct s_141598e00_0 *a1)
{
    struct s_14284dfe0_0 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = ((struct s_1416b4ca0_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144db7790() != 0) {
        if (a1->f0x4_32 != 0) {
            v2 = 0;
            do {
                v3 = *(uint8_t *)(a1->f0x8_64 + v2);
                v4 = (uint64_t)v1 + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 572;
                *(uint32_u *)v4 = *(uint32_u *)v4 & rol32(0xfffffffe, v3 & 0x1f);
                sub_14284dfe0(v1);
                v2 = v2 + 1;
            } while (v2 < a1->f0x4_32);
        }
    }
    return;
}

void sub_141598e60(struct s_141598e60_0 *a1)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    if ((uint8_t)sub_144db7790() == 0) {
        return;
    }
    if ((*(uint8_t *)(a1->f0x88_64 + 40) & 1) == 0 || (a1->f0x190_8 & 0x10) != 0) {
        return;
    }
    *(uint32_u *)&local_38[4] = 0;
    v1 = a1->f0x94_32;
    __chkstk();
    *(ptr_u *)&local_38[8] = ((char *)((void *)local_38)) - ((((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
    *(uint32_u *)local_38 = v1;
    sub_141598f40(v1, ((void *)(a1->f0x98_64)), ((struct s_140003fc0_0 *)(local_38)));
    a1->f0x193_8 = a1->f0x193_8 & 0xfe;
    v2 = *(uint32_u *)&local_38[4];
    if (v2 != 0) {
        v3 = *(ptr_u *)&local_38[8];
        v4 = 0;
        do {
            sub_14094fe60(((struct s_14006eb50_1 *)(*(uint64_u *)(((char *)(v3)) + (v4 << 3)))));
            v4 = v4 + 1;
        } while (v2 != v4);
    }
    sub_141599470(*(uint32_u *)a1->f0x88_64, a1->f0x19b_8);
    return;
}

void sub_141598f40(uint32_t a1, void *a2, struct s_141598f40_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2, v3, v5;
    uint8_t v6;
    void *v7;

    if ((uint8_t)sub_144db7790() == 0) {
        return;
    }
    v1 = *(uint64_u *)&g_14a4b9c50;
    if (v1 == 0) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    v2 = a3->f0x0_32;
    if (a3->f0x4_32 == v2) {
        return;
    }
    v3 = v2;
    v4 = 0;
    do {
        v5 = a3->f0x4_32;
        if (v5 == v3) goto continue_b8;
        v6 = *(uint8_t *)(((char *)(a2)) + v4);
        if (v6 <= 63) {
            v7 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v5 + 1;
            *(uint64_u *)(((char *)(v7)) + ((uint64_t)v5 << 3)) = v1 + 316 + ((uint64_t)v6 << 2);
            v3 = a3->f0x0_32;
        }
    continue_b8:
        v4 = v4 + 1;
    } while (a1 != v4);
    return;
}

int32_t sub_141598fc0(struct s_141598fc0_0 *a1)
{
    struct s_141598fc0_32 *v1;
    uint32_t v2, v3, v4, v8, v10, v13, v14, v17, v19, v20, v21, v22, v23, v27, v30, v31, v34, v35, v36,
        v39, v45, v47, v50, v51, v52, v53, v54, v55;
    uint64_t v5, v6, v7, v18, v24, v25, v26, v37, v41, v43;
    void *v9, *v15, *v28, *v32, *v38, *v40, *v42, *v44, *v46, *v48;
    uint128_t v11, v12, v16, v29, v33, v49;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b11d8)));
    v1 = ((struct s_140e05ef0_33 *)(*(ptr_u *)&g_14a4b9c50));
    v2 = v1->f0x330_32;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b11d8)));
        return v3;
    }
    v4 = *(uint32_u *)a1->f0x88_64;
    v5 = a1->f0x19b_8 | ((uint64_t)v4 << 8);
    v6 = ((v4 >> 25) ^ v5) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ v7;
    v9 = (void *)v1->f0x338_64;
    v10 = v8 >> 7;
    v11 = (uint8_t)v8 & 0x7f;
    v12 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v13 = v10;
    for (;;) {
        v14 = v13 & (v2 - 1);
        v15 = ((char *)(v9)) + (uint64_t)v14 * 272;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v12));
        if (v17 != 0) {
            v18 = (uint64_t)v15 + 16;
            v19 = (uint16_t)v17;
            do {
                v20 = ctz32(v19);
                if (*(uint64_u *)(v18 + (v20 << 4)) != v5) goto continue_1415990af;
                v21 = (v14 << 4) | v20;
                if (v21 == -1) {
                    v3 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b11d8)));
                    return v3;
                }
                v22 = v1->f0x320_32;
                if (v22 == 0) {
                    v23 = v2;
                } else {
                    v24 = *(uint64_u *)(((char *)(v9)) + (uint64_t)(v21 >> 4) * 272 + ((v20 & 0xf) << 4) + 24);
                    v25 = ((v24 >> 33) ^ v24) * 0xff51afd7ed558ccd;
                    v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
                    v27 = (v26 >> 33) ^ v26;
                    v28 = (void *)v1->f0x328_64;
                    v29 = (uint8_t)v27 & 0x7f;
                    v30 = v27 >> 7;
                    for (;;) {
                        v31 = v30 & (v22 - 1);
                        v32 = ((char *)(v28)) + (uint64_t)v31 * 400;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v34 != 0) {
                            v18 = (uint16_t)v34;
                            for (;;) {
                                v35 = ctz32((uint32_t)v18);
                                if (*(uint64_u *)(((char *)(v32)) + 16 + (uint64_t)v35 * 24) == v24) {
                                    v36 = (v31 << 4) | v35;
                                    if (v36 == -1) {
                                        v23 = v2;
                                        goto break_b26;
                                    }
                                    v37 = (uint64_t)v28 + (uint64_t)(v36 >> 4) * 400 + (uint64_t)(v35 & 0xf) * 24;
                                    v38 = (void *)(v37 + 28);
                                    v39 = *(uint32_u *)v38;
                                    if (v39 == 0) {
                                        v23 = v2;
                                        goto break_b26;
                                    }
                                    v18 = v37 + 24;
                                    v40 = *(ptr_u *)(v37 + 32);
                                    v41 = (uint64_t)v39 << 3;
                                    v42 = v40;
                                    v43 = v41;
                                    for (;;) {
                                        v44 = ((char *)(v42)) + 8;
                                        if (*(uint64_u *)v42 == v5) break;
                                        if (v43 == 8) {
                                            v23 = v2;
                                            goto break_b26;
                                        }
                                        v42 = v44;
                                        v43 = v43 - 8;
                                    }
                                    memmove(v42, v44, ((uint64_t)(((char *)(v40)) + v41 - (uint64_t)v44)));
                                    *(uint32_u *)v38 = *(uint32_u *)v38 - 1;
                                    v23 = v1->f0x330_32;
                                    goto break_b26;
                                }
                                v45 = ((uint32_t)v18 - 1) & (uint32_t)v18;
                                if (v45 == 0) {
                                    v18 = v45;
                                    break;
                                }
                                v18 = v45;
                            }
                        }
                        if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                            v23 = v2;
                            break;
                        }
                        v30 = v31 + 1;
                    }
                }
            break_b26:
                v3 = (v18 & 0xffffffffffffff00) | 1;
                if (v23 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b11d8)));
                    return v3;
                }
                v46 = (void *)v1->f0x338_64;
                for (;;) {
                    v47 = v10 & (v23 - 1);
                    v48 = ((char *)(v46)) + (uint64_t)v47 * 272;
                    v49 = *(uint128_t *)v48;
                    v50 = movemask8x16(v_eq8x16(v49, v12));
                    if (v50 != 0) {
                        v51 = (uint16_t)v50;
                        do {
                            v52 = ctz32(v51);
                            if (*(uint64_u *)(((char *)(v48)) + 16 + (v52 << 4)) != v5) goto continue_14159924f;
                            v53 = v52 | (v47 << 4);
                            if (v53 != -1) {
                                sub_145eb75e0(((struct s_140005570_0 *)(((char *)((void *)v1)) + 816)), v53);
                            }
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b11d8)));
                            return v3;
                        continue_14159924f:
                            v54 = (v51 - 1) & v51;
                            v51 = v54;
                        } while (v51 != 0);
                    }
                    if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b11d8)));
                        return v3;
                    }
                    v10 = v47 + 1;
                }
            continue_1415990af:
                v55 = (v19 - 1) & v19;
                v19 = v55;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
        v13 = v14 + 1;
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b11d8)));
    return v3;
}

struct class_1465f6400 *class_1465f6400::class_1462f8b00__deleting_dtor(uint32_t a2)
{
    ((struct class_1462f8b00 *)((struct class_1462f8b00 *)this))->ctor_2();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1415992e0(uint32_t a1, struct s_1415992e0_1 *a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_1415992e0_32 *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint8_t local_68[32];
    uint8_t local_48[12];

    v1 = *(uint32_u *)&g_14a4aca90;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14a4aca90;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a4aca90 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_1415992e0_32 *)sub_143128990(a1);
            if (v4 == NULL) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14a4aca90)));
                return;
            }
            if ((uint8_t)sub_145d2e0f0(v4, a2->f0x0_32, a2->f0x8_64) != 0) {
                if (v4->f0x4_32 == 0 && v4->f0x50_8 == 1) {
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_68[8] = (void *)sub_14312a2c0;
                    *(ptr_u *)local_48 = v4;
                    *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
                    *(uint32_u *)&local_48[8] = a1;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
                }
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14a4aca90)));
            return;
        }
        v5 = v1;
        v6 = *(uint32_u *)&g_14a4aca90;
        v7 = v1 == v6;
        *(uint32_u *)&g_14a4aca90 = v7 ? v1 + 0x10000 : v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_14a4acaa0 >> 7) & 0xffffff;
        v9 = *(uint64_u *)&g_14a4acaa0;
        v10 = v8;
        while (v10 != 0) {
            if (v9 < 4294967296) {
                pause();
                v9 = *(uint64_u *)&g_14a4acaa0;
            } else {
                v11 = *(uint64_u *)&g_14a4acaa0;
                v12 = v9 == v11;
                *(uint64_u *)&g_14a4acaa0 = v12 ? v9 + -4294967296 : v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = *(uint64_u *)&g_14a4acaa0;
        do {
            *(uint64_u *)local_68 = v14;
            for (; v14 <= 4294967295; v14 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(&g_14a4acaa0, 1, local_68) != 0) goto L_b16;
            }
            v15 = *(uint64_u *)&g_14a4acaa0;
            v16 = v14 == v15;
            *(uint64_u *)&g_14a4acaa0 = v16 ? v14 + -4294967296 : v15;
            v14 = v16 ? v14 : v15;
        } while (*(uint64_u *)local_68 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

void sub_141599470(uint32_t a1, uint8_t a2)
{
    struct s_141599470_32 *v1;
    uint32_t v2, v3, v7, v9, v12, v13, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28, v34, v35,
        v41, v47, v48, v52, v53, v54;
    uint64_t v4, v5, v6, v29, v30, v31, v36, v38, v39, v40, v42, v43, v45, v49;
    void *v8, *v14, *v20, *v32, *v37, *v44, *v50, *v51;
    uint128_t v10, v11, v15, v21, v33, v46;
    uint8_t local_68[8];

    v1 = ((struct s_140e900a0_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x300_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    v4 = a2 | ((uint64_t)a1 << 8);
    v5 = ((a1 >> 25) ^ v4) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (void *)v1->f0x308_64;
    v9 = v7 >> 7;
    v10 = (uint8_t)v7 & 0x7f;
    v11 = v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v12 = v9;
    for (;;) {
        v13 = v12 & v3;
        v14 = ((char *)(v8)) + (uint64_t)v13 * 784;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v11));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint64_u *)(((char *)(v14)) + 16 + v18 * 48) != v4) goto continue_141599543;
                if ((v18 | (v13 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v19 = v9 & v3;
                    v20 = ((char *)(v8)) + (uint64_t)v19 * 784;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v11));
                    if (v22 != 0) {
                        v23 = (uint16_t)v22;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint64_u *)(((char *)(v20)) + 16 + v24 * 48) != v4) goto continue_1415995b1;
                            v25 = (v19 << 4) | v24;
                            if (v25 == -1) {
                                return;
                            }
                            v26 = v25 >> 4;
                            v27 = v26;
                            v28 = v24 & 0xf;
                            v29 = v2;
                            for (;;) {
                                v30 = v26;
                                v31 = v30 * 784;
                                v32 = ((char *)(v8)) + v31;
                                v33 = *(uint128_t *)v32;
                                v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                                v35 = v34 == 0 ? 16 : ctz32(v34);
                                if (v26 != v27) {
                                    if (v35 == 0) break;
                                    v36 = 0;
                                    v37 = ((char *)(v32)) + 16;
                                    for (;;) {
                                        v38 = *(uint64_u *)v37;
                                        v39 = ((v38 >> 33) ^ v38) * 0xff51afd7ed558ccd;
                                        v40 = ((v39 >> 33) ^ v39) * 0xc4ceb9fe1a85ec53;
                                        v41 = (((uint32_t)(v40 >> 33) ^ (uint32_t)v40) >> 7) & (uint32_t)(v29 - 1);
                                        *(uint64_u *)local_68 = v27 - v41;
                                        *(uint32_u *)local_68 = (v27 < v41 ? (uint32_t)v29 : 0) + (uint32_t)*(uint64_u *)local_68;
                                        if (*(uint32_u *)local_68 <= (v26 < v41 ? (uint32_t)v29 : 0) + (v26 - v41)) break;
                                        v36 = v36 + 1;
                                        if (v35 == v36) {
                                            v42 = v35;
                                            goto L_b24;
                                        }
                                        v37 = ((char *)(v37)) + 48;
                                    }
                                    v43 = v28;
                                    v44 = ((char *)(v8)) + (uint64_t)v27 * 784;
                                    *(uint8_t *)(((char *)(v44)) + v43) = *(uint8_t *)(((char *)(v32)) + v36);
                                    v45 = v43 * 48 + (uint64_t)v44;
                                    *(uint64_u *)(v45 + 16) = *(uint64_u *)v37;
                                    *(uint128_t *)(v45 + 32) = *(uint128_t *)(((char *)(v37)) + 16);
                                    *(uint128_t *)(v45 + 48) = *(uint128_t *)(((char *)(v37)) + 32);
                                    v8 = (void *)v1->f0x308_64;
                                    v32 = ((char *)(v8)) + v31;
                                    v46 = *(uint128_t *)v32;
                                    v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                                    v42 = v47 == 0 ? 16 : ctz32(v47);
                                } else {
                                    v42 = v35;
                                    v36 = v28;
                                }
                                v48 = v42 - 1;
                                if (v48 != (uint32_t)v36) {
                                    v49 = (uint32_t)v36;
                                    *(uint8_t *)(((char *)(v32)) + v49) = *(uint8_t *)(((char *)(v32)) + v48);
                                    v50 = ((char *)(v32)) + (uint64_t)v48 * 48;
                                    v51 = ((char *)(v32)) + v49 * 48;
                                    *(uint64_u *)(((char *)(v51)) + 16) = *(uint64_u *)(((char *)(v50)) + 16);
                                    *(uint128_t *)(((char *)(v51)) + 32) = *(uint128_t *)(((char *)(v50)) + 32);
                                    *(uint128_t *)(((char *)(v51)) + 48) = *(uint128_t *)(((char *)(v50)) + 48);
                                    v8 = (void *)v1->f0x308_64;
                                    v27 = v30;
                                    v28 = v48;
                                } else {
                                    v27 = v30;
                                    v28 = v36;
                                }
                            L_b24:
                                if ((uint32_t)v42 != 16) break;
                                v52 = v1->f0x300_32;
                                v26 = (v26 + 1) & (v52 - 1);
                                v29 = v52;
                            }
                            *(uint8_t *)(((char *)(v8)) + (uint64_t)v27 * 784 + v28) = 128;
                            v1->f0x304_32 = v1->f0x304_32 - 1;
                            return;
                        continue_1415995b1:
                            v53 = (v23 - 1) & v23;
                            v23 = v53;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                        return;
                    }
                    v9 = v19 + 1;
                }
            continue_141599543:
                v54 = (v17 - 1) & v17;
                v17 = v54;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}

uint64_t sub_1415997f0(uint32_t a1, uint32_t a2)
{
    struct s_1415997f0_32 *v1;

    v1 = ((struct s_1415997f0_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 != NULL) {
        if (v1->f0x354_32 > a1) {
            v1 = (struct s_1415997f0_32 *)v1->f0x358_64;
            *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)a1 << 2)) = a2;
        }
    }
    return (uint64_t)v1;
}

void class_1462f8b00::ctor_2()
{
    void *v1;
    struct s_141598750_1 *v2;
    uint64_t v3, v4, v5, v6, v7;

    this->vt = ((struct class_1462f8b00_vtbl *)((void *)&g_1462f8b00));
    v1 = (void *)this->f0xe8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0xe8_64 = 0;
    v2 = (struct s_141598750_1 *)sub_140e8f270(((struct s_140e69ee0_32 *)(this->f0x88_64)), this->f0x19a_8, 0);
    if (v2 != NULL) {
        sub_141598750(((struct s_1406d1780_3 *)(this)), v2, 1);
    }
    sub_140c68af0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 208)));
    v3 = this->f0xd8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xd8_64 = 0;
    this->f0xc4_32 = 0;
    v4 = this->f0xc8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xb4_32 = 0;
    v5 = this->f0xb8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xa4_32 = 0;
    v6 = this->f0xa8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0x94_32 = 0;
    v7 = this->f0x98_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    return;
}
