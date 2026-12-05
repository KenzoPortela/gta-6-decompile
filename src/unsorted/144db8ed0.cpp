#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007b80.h"
#include "unsorted/140008d40.h"
#include "unsorted/1400091a0.h"
#include "unsorted/1400091b0.h"
#include "unsorted/1400092e0.h"
#include "unsorted/1400093e0.h"
#include "unsorted/140009550.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002d460.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140057810.h"
#include "unsorted/140075a70.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400f6230.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/1401feed0.h"
#include "unsorted/14023cb90.h"
#include "unsorted/14025ef10.h"
#include "unsorted/1403113e0.h"
#include "unsorted/14031f560.h"
#include "unsorted/140327e00.h"
#include "unsorted/1403283c0.h"
#include "unsorted/140343b00.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/1404e2cb0.h"
#include "unsorted/14056e730.h"
#include "unsorted/1409f56d0.h"
#include "unsorted/142115900.h"
#include "unsorted/1447a8bf0.h"
#include "unsorted/1447ac370.h"
#include "unsorted/1448a5100.h"
#include "unsorted/1448a5940.h"
#include "unsorted/1448a5ac0.h"
#include "unsorted/144a79b30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144e29e80.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e4ef50.h"
#include "unsorted/144e4ef70.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f6ad10.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/14503ae80.h"
#include "unsorted/14503f490.h"
#include "unsorted/145121fe0.h"
#include "unsorted/1451cd970.h"
#include "unsorted/14521d2a0.h"
#include "unsorted/1452fa330.h"
#include "unsorted/145647140.h"
#include "unsorted/145f2c900.h"

void sub_144db8ed0(struct s_144db8ed0_0 *a1, struct s_1448a5940_1 *a2)
{
    if (a1->f0x8_8 != 1) {
        sub_144dbaa70(a1, a2); return;
    }
    sub_1448a5940(a1, a2); return;
}

struct class_14668b1c0 *class_14668b1c0::ctor()
{
    this->vt = ((struct class_14668b1c0_vtbl *)((void *)&g_14668b1c0));
    this->f0x8_8 = 0;
    return this;
}

struct class_14667a880 *class_14667a880::ctor(void *a2, uint64_t a3, void *a4)
{
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)this))->ctor_6(1, a3, a4);
    this->vt = ((struct class_14667a880_vtbl *)((void *)&g_14667a880));
    this->f0x30_64 = (uint64_t)a2;
    return this;
}

void sub_144db8f30(struct s_144db8f30_0 *a1, struct s_144db8f30_1 *a2)
{
    uint64_t v1, v2, v6, v7;
    uint8_t v3;
    void *v4;
    uint32_t v5;

    a1->f0x8_64 = (uint64_t)a2;
    v1 = *(uint64_u *)(a1->f0x0_64 + 8);
    if (v1 != (uint64_t)sub_1451cd970) {
        if (v1 != (uint64_t)class_14667a880__vf1) {
            if (v1 != (uint64_t)class_14667a940__vf1) {
                v2 = ((fn_t)v1)(a1);
            } else {
                v2 = class_14667a940__vf1((struct class_14667a940 *)a1);
            }
        } else {
            v2 = class_14667a880__vf1((struct class_14667a880 *)a1);
        }
    } else {
        v2 = sub_1451cd970(((struct class_1465be180 *)(a1)));
    }
    v3 = a1->f0x28_8;
    if ((uint32_t)v2 == 0) {
        if (v3 == 0) {
            a1->f0x8_64 = 0;
            return;
        }
        sub_14521d2a0(((struct s_140b0ad20_0 *)(a1->f0x8_64)));
        v4 = NULL;
    } else {
        if (v3 != 0) {
            v5 = 0;
        } else {
            v5 = a2->f0x30_32;
        }
        v4 = (void *)sub_144db97c0(((struct s_140075a70_38 *)(a1->f0x8_64)), v5 + (uint32_t)v2, v3);
        v6 = *(uint64_u *)(a1->f0x0_64 + 16);
        if (v6 != (uint64_t)class_146727740__vf2) {
            if (v6 == (uint64_t)class_14667a880__vf2) {
                class_14667a880__vf2((struct class_14667a880 *)a1);
                goto L_b16;
            }
            if (v6 != (uint64_t)class_14667a940__vf2) {
                v7 = ((fn_t)v6)(a1);
            } else {
                v7 = class_14667a940__vf2((struct class_14667a940 *)a1);
            }
        } else {
            v7 = class_146727740__vf2((struct class_146727740 *)a1);
        }
        if ((uint8_t)v7 != 0) {
        L_b16:
            if (a1->f0x28_8 != 0) goto L_b9;
        }
        sub_144db9ca0(((struct s_140075a70_38 *)(a1->f0x8_64)));
    L_b9:
        sub_144db9100(((struct s_140075a70_38 *)(a1->f0x8_64)));
    }
    sub_144db96e0(((struct s_140075a70_38 *)(a1->f0x8_64)));
    sub_144db90a0(((struct s_140075a70_38 *)(a1->f0x8_64)), v4);
    a1->f0x8_64 = 0;
    return;
}

int32_t class_14667a880__vf1(struct class_14667a880 *self)
{
    return *(uint32_u *)(self->f0x30_64 + 48);
}

void class_14667a880__vf2(struct class_14667a880 *self)
{
    ((struct class_1461ae0e0 *)(self))->sub_144dbb6a0(((struct s_1400092e0_2 *)(self->f0x30_64)), 0);
    return;
}

void sub_144db90a0(struct s_144db90a0_0 *a1, void *a2)
{
    struct s_144db90a0_32 *v1;
    void *v2;

    if (a1->f0x46_8 != 1) {
        return;
    }
    v1 = (struct s_144db90a0_32 *)a1->f0x18_64;
    for (;;) {
        if (v1 == NULL) break;
        sub_144db9b70(((struct s_144db9b70_0 *)(v1)), a2);
        v1 = (struct s_144db90a0_32 *)v1->f0x20_64;
    }
    sub_140370630(a2);
    v2 = (void *)a1->f0x0_64;
    if (v2 != NULL && a1->f0x47_8 == 1) {
        sub_144db9dc0(a1, v2, a1->f0x28_64); return;
    }
    return;
}

void sub_144db9100(struct s_144db9100_0 *a1)
{
    uint32_t v1;
    struct s_144db9100_32 *v2;
    uint64_t v3, v4, v5;

    a1->f0x44_16 = 0;
    a1->f0x3c_64 = 0;
    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = (struct s_144db9100_32 *)a1->f0x0_64;
        v3 = 1;
        v4 = v1;
        for (;;) {
            v5 = (uint64_t)&a1->f0x3c_64 + ((uint64_t)v2->f0x8_8 << 1);
            *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
            v3 = sub_144db9170(((struct s_140008d40_0 *)(v2)), v3);
            if (v4 == 1) {
                a1->f0x28_64 = v3;
                return;
            }
            v2 = ((struct s_144a79b30_36 *)(((char *)((void *)v2)) + 12));
            v4 = v4 - 1;
        }
    }
    v3 = 1;
    a1->f0x28_64 = v3;
    return;
}

uint64_t sub_144db9170(struct s_144db9200_0 *a1, uint64_t a2)
{
    return sub_144db9180(a1, 9, a2);
}

uint64_t sub_144db9180(struct s_144db9200_0 *a1, uint64_t a2, uint64_t a3)
{
    return sub_144db9190(a1, a2, a3);
}

uint64_t sub_144db9190(struct s_144db9200_0 *a1, uint64_t a2, uint64_t a3)
{
    return sub_144db91a0(a1, a2, a3);
}

uint64_t sub_144db91a0(struct s_144db9200_0 *a1, uint64_t a2, uint64_t a3)
{
    return sub_144db91d0(sub_144db9200(a1, a2) + 0x651e95c4d06fbfb1, a3);
}

uint64_t sub_144db91d0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = (a1 ^ a2) * 0x9ddfea08eb382d69;
    v2 = ((v1 >> 47) ^ (a2 ^ v1)) * 0x9ddfea08eb382d69;
    return ((v2 >> 47) ^ v2) * 0x9ddfea08eb382d69;
}

uint64_t sub_144db9200(struct s_144db9200_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_144db9200_32 *v9;
    uint64_t local_90;
    uint8_t local_88[40];
    uint8_t local_60[16];
    uint8_t local_50[16];

    if (a2 <= 32) {
        if (a2 > 16) {
            return sub_144db9640(a1, a2);
        }
        return sub_144db9450(a1, a2);
    }
    if (a2 <= 64) {
        return sub_144db9950(a1, a2);
    }
    v1 = ((char *)((void *)a1)) + a2;
    v2 = *(uint64_u *)(((char *)(v1)) - 56) + *(uint64_u *)(((char *)(v1)) - 16);
    v3 = *(uint64_u *)(((char *)(v1)) - 40);
    v4 = sub_144db91d0(*(uint64_u *)(((char *)(v1)) - 48) + a2, *(uint64_u *)(((char *)(v1)) - 24));
    sub_144db9580(((struct s_140007b80_0 *)(local_50)), ((struct s_1400548c0_2 *)(((char *)(v1)) - 64)), a2, v4);
    sub_144db9580(((struct s_140007b80_0 *)(local_60)), ((struct s_1400548c0_2 *)(((char *)(v1)) - 32)), v2 + 0xb492b66fbe98f273, v3);
    v5 = v3 * 0xb492b66fbe98f273 + a1->f0x0_64;
    v6 = *(uint64_u *)&local_50[8];
    v7 = *(uint64_u *)local_60;
    v8 = *(uint64_u *)&local_60[8];
    local_90 = *(uint64_u *)local_50;
    v9 = ((struct s_1400548c0_2 *)(((char *)((void *)a1)) + 32));
    v10 = -((a2 - 1) & 0xffffffffffffffc0);
    do {
        *(uint64_u *)&local_88[32] = v10;
        *(uint64_u *)&local_88[16] = v4;
        *(ptr_u *)&local_88[24] = ((char *)((void *)v9)) - 32;
        v11 = local_90;
        v12 = sub_144db9540(v5 + v2 + v11 + *(uint64_u *)(((char *)((void *)v9)) - 24), 37) * 0xb492b66fbe98f273;
        v13 = sub_144db9540(v2 + v6 + v9->f0x10_64, 42);
        v4 = v12 ^ v8;
        v2 = v13 * 0xb492b66fbe98f273 + v11 + v9->f0x8_64;
        v5 = sub_144db9540(*(uint64_u *)&local_88[16] + v7, 33) * 0xb492b66fbe98f273;
        sub_144db9580(((struct s_140007b80_0 *)(local_88)), ((struct s_1400548c0_2 *)(*(uint64_u *)&local_88[24])), v6 * 0xb492b66fbe98f273, v7 + v4);
        v14 = *(uint64_u *)local_88;
        v6 = *(uint64_u *)&local_88[8];
        *(uint64_u *)local_50 = v14;
        local_90 = v14;
        sub_144db9580(((struct s_140007b80_0 *)(local_88)), v9, v8 + v5, *(uint64_u *)(((char *)((void *)v9)) - 16) + v2);
        v15 = *(uint64_u *)&local_88[32];
        v7 = *(uint64_u *)local_88;
        v8 = *(uint64_u *)&local_88[8];
        *(uint64_u *)local_60 = v7;
        v9 = ((struct s_1400548c0_2 *)(((char *)((void *)v9)) + 64));
        v10 = v15 + 64;
    } while (v15 != -64);
    v16 = v5 + sub_144db91d0(v6, v8);
    v17 = sub_144db91d0(local_90, v7);
    return sub_144db91d0(v17 + v4 + sub_144db9a70(v2) * 0xb492b66fbe98f273, v16);
}

uint64_t sub_144db9450(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if (a2 < 8) {
        if (a2 < 4) {
            if (a2 == 0) {
                v1 = 0x9ae16a3b2f90404f;
            } else {
                v1 = sub_144db9a70(((((uint32_t)*(uint8_t *)(((char *)(a1)) + a2 - 1) << 2) | a2) * 0xc3a5c85c97cb3127) ^ ((((uint32_t)*(uint8_t *)(((char *)(a1)) + (a2 >> 1)) << 8) | (uint64_t)*(uint8_t *)a1) * 0x9ae16a3b2f90404f)) * 0x9ae16a3b2f90404f;
            }
            return v1;
        }
        v2 = a2 + ((uint64_t)*(uint32_u *)a1 << 3);
        v3 = *(uint32_u *)(((char *)(a1)) + a2 - 4);
        v4 = (a2 << 1) + 0x9ae16a3b2f90404f;
    } else {
        v5 = *(uint64_u *)(((char *)(a1)) + a2 - 8);
        v4 = (a2 << 1) + 0x9ae16a3b2f90404f;
        v6 = *(uint64_u *)a1 + 0x9ae16a3b2f90404f;
        v2 = sub_144db9540(v5, 37) * v4 + v6;
        v3 = (v5 + sub_144db9540(v6, 25)) * v4;
    }
    return sub_144db9550(v2, v3, v4);
}

uint64_t sub_144db9540(uint64_t a1, uint8_t a2)
{
    return ror64(a1, a2 & 0x3f);
}

uint64_t sub_144db9550(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = (a1 ^ a2) * a3;
    v2 = ((v1 >> 47) ^ (a2 ^ v1)) * a3;
    return ((v2 >> 47) ^ v2) * a3;
}

void sub_144db9580(struct s_144db95c0_0 *a1, struct s_144db9580_1 *a2, uint64_t a3, uint64_t a4)
{
    sub_144db95c0(a1, a2->f0x0_64, a2->f0x8_64, a2->f0x10_64, a2->f0x18_64, a3, a4);
    return;
}

void sub_144db95c0(struct s_144db95c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = a5;
    v2 = a2 + a6;
    v3 = sub_144db9540(a7 + v1 + v2, 21);
    v4 = a3 + a4 + v2;
    v5 = v3 + v2 + sub_144db9540(v4, 44);
    a1->f0x0_64 = v4 + v1;
    a1->f0x8_64 = v5;
    return;
}

uint64_t sub_144db9640(struct s_144db9640_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8;
    void *v3;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_64 * 0xb492b66fbe98f273;
    v3 = ((char *)((void *)a1)) + a2;
    v4 = (a2 << 1) + 0x9ae16a3b2f90404f;
    v5 = *(uint64_u *)(((char *)(v3)) - 16) * 0x9ae16a3b2f90404f;
    v6 = *(uint64_u *)(((char *)(v3)) - 8) * v4;
    v7 = sub_144db9540(v1 + 0x9ae16a3b2f90404f, 18) + v2 + v6;
    v8 = sub_144db9540(v2 + v1, 43);
    return sub_144db9550(v8 + v5 + sub_144db9540(v6, 30), v7, v4);
}

void sub_144db96e0(struct s_144db96e0_0 *a1)
{
    void *v1, *v4;
    uint32_t v2, v7;
    uint64_t v3, v5, v6;
    uint8_t local_58[32];
    uint8_t local_38[24];

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x30_32;
    sub_144db9750(a1, ((struct s_14013b5a0_40 *)(local_38)));
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            v5 = (uint32_t)*(uint8_t *)(((char *)(v4)) + 8) << 2;
            v6 = (uint64_t)local_58 + v5 + 32;
            v7 = *(uint32_u *)v6;
            *(uint16_u *)(((char *)(v4)) + 10) = v7;
            v3 = v3 + 12;
            *(uint32_u *)v6 = v7 + *(uint32_u *)(g_14667a2c0 + v5);
        } while (((uint64_t)v2 << 2) + ((uint64_t)v2 << 3) != v3);
    }
    a1->f0x34_32 = ((uint64_t)*(uint32_u *)&local_38[20] << 2) + 32;
    return;
}

void sub_144db9750(struct s_144db9750_0 *a1, struct s_144db9750_1 *a2)
{
    uint32_t v1, v2, v3, v4;

    a2->f0x0_32 = 0;
    v1 = (uint32_t)(((uint64_t)a1->f0x3c_16 << 2) + 12) & 0xfffffff0;
    a2->f0x4_32 = v1;
    v2 = ((uint32_t)(((uint64_t)a1->f0x3e_16 << 2) + 12) & 0xfffffff0) + v1;
    a2->f0x8_32 = v2;
    v3 = ((uint32_t)(((uint64_t)a1->f0x40_16 << 2) + 12) & 0xfffffff0) + v2;
    a2->f0xc_32 = v3;
    v4 = ((uint32_t)(((uint64_t)a1->f0x42_16 << 1) + 6) & 0xfffffff8) + v3;
    a2->f0x10_32 = v4;
    a2->f0x14_32 = (((uint32_t)a1->f0x44_16 + 3) & 0xfffffffc) + v4;
    return;
}

void *sub_144db97c0(struct s_144db97c0_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6;

    if (a3 != 0) {
        a1->f0x30_32 = 0;
    }
    v1 = (void *)a1->f0x0_64;
    if (a1->f0x46_8 != 1) {
        return v1;
    }
    v2 = a2 * 12;
    sub_14521d2f0(a1, v1);
    if (v2 == 0) {
        v3 = NULL;
        v4 = 0;
    } else {
        v3 = (void *)sub_144db9850(a1, v2, a1->f0x47_8, 0);
        v5 = a1->f0x30_32;
        v6 = a2 < v5 ? a2 : v5;
        if (v6 != 0) {
            memcpy(v3, v1, ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3));
            v4 = v2;
        } else {
            v4 = v2;
        }
    }
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x38_32 = v4;
    return v1;
}

void *sub_144db9850(void *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    void *v1;
    struct s_144db9850_32 *v2;
    uint64_t v3;
    uint64_t local_30;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e4e9b8)));
    if (a3 == 0) {
        if (a4 != 0) {
            v1 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8)));
            return v1;
        }
        sub_144fc9930(&local_30, 0);
        v2 = (struct s_144db9850_32 *)sub_144d9c140(16, a2 + 32);
        sub_144fd9d80(local_30);
    } else {
        v2 = (struct s_144db9850_32 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(&g_149e4e9d8)), a2 + 32, 16, 0);
        if (v2 == NULL) {
            if (a4 != 0) {
                v1 = NULL;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8)));
                return v1;
            }
            sub_144fc9930(&local_30, 0);
            v3 = a2 + 96;
            v2 = (struct s_144db9850_32 *)sub_140009550(((struct s_140009550_0 *)(sub_144d9c140(16, v3))), v3);
            *(uint64_u *)&g_149e4ea60 = *(uint64_u *)&g_149e4ea60 + v3;
            sub_144fd9d80(local_30);
        }
    }
    v2->f0x0_64 = (uint64_t)a1;
    v2->f0x8_64 = 0;
    v2->f0x10_32 = ((uint32_t)a3 << 28) + (uint64_t)(v2->f0x10_32 & 0xe0000000) + 1;
    v1 = ((char *)((void *)v2)) + 32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8)));
    return v1;
}

uint64_t sub_144db9950(struct s_144db9950_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)((void *)a1)) + a2;
    v2 = *(uint64_u *)(((char *)(v1)) - 24);
    v3 = *(uint64_u *)(((char *)(v1)) - 8);
    v4 = *(uint64_u *)(((char *)(v1)) - 32);
    v5 = a1->f0x8_64;
    v6 = *(uint64_u *)(((char *)(v1)) - 16);
    v7 = (a2 << 1) + 0x9ae16a3b2f90404f;
    v8 = a1->f0x0_64 * 0x9ae16a3b2f90404f;
    v9 = a1->f0x10_64 * 0x9ae16a3b2f90404f;
    local_58 = v2;
    v10 = a1->f0x18_64;
    local_50 = v4;
    local_48 = v5;
    v11 = v6 * v7;
    v12 = v8 + v3;
    v13 = v10 * 9;
    local_60 = v13;
    v14 = sub_144db9540(v12, 43);
    v15 = sub_144db9540(v5, 30);
    v16 = (v12 ^ v4) + v13;
    v17 = v9 + v13;
    v18 = bswap64((v14 + v16 + 1 + (v15 + v2) * 9) * v7);
    v19 = sub_144db9540(v17, 42);
    v20 = v17 + v2;
    v21 = v19 + v2;
    v22 = sub_144db9a70(v11 + v4 + (v20 + v5 + bswap64((v3 + v20 + v21 + bswap64((v11 + v16 + 1 + v18) * v7)) * v7)) * v7) * v7;
    return v22 + v21;
}

uint64_t sub_144db9a70(uint64_t a1)
{
    return (a1 >> 47) ^ a1;
}

int8_t class_146727740__vf2(struct class_146727740 *self)
{
    uint8_t v1, v6, v7;
    uint64_t v2, v5;
    int64_t v3;
    void *v4, *v12, *v13, *v16, *v17;
    uint32_t v8, v9, v11, v15;
    struct s_144db9a80_32 *v10, *v14;
    int32_t v18;
    uint32_t local_3c;

    if ((int32_t)self->f0x30_32 < 1) {
        v1 = 1;
    } else {
        v2 = 9;
        v3 = 0;
        do {
            v4 = (void *)self->f0x10_64;
            v5 = self->f0x38_64 + v2;
            v6 = *(uint8_t *)v5;
            v7 = *(uint8_t *)(v5 - 1);
            v8 = *(uint32_u *)(v5 - 9);
            v9 = *(uint32_u *)(v5 - 5);
            if (v4 != NULL) {
                local_3c = 0x3f800000;
                if ((uint8_t)VCALL(v4, 5)(v4, v8, v9, ((char *)((void *)self)) + 24, &local_3c)   != 0) {
                    v10 = (struct s_144db9a80_32 *)self->f0x8_64;
                    v11 = v10->f0x30_32;
                    v12 = (void *)v10->f0x0_64;
                    v10->f0x30_32 = v11 + 1;
                    v13 = ((char *)(v12)) + (uint64_t)v11 * 12;
                    *(uint32_u *)(((char *)(v13)) + 4) = v8;
                    *(uint32_u *)v13 = v9;
                    *(uint8_t *)(((char *)(v13)) + 8) = v7;
                    *(uint8_t *)(((char *)(v13)) + 9) = v6;
                }
            } else {
                v14 = (struct s_144db9a80_32 *)self->f0x8_64;
                v15 = v14->f0x30_32;
                v16 = (void *)v14->f0x0_64;
                v14->f0x30_32 = v15 + 1;
                v17 = ((char *)(v16)) + (uint64_t)v15 * 12;
                *(uint32_u *)(((char *)(v17)) + 4) = v8;
                *(uint32_u *)v17 = v9;
                *(uint8_t *)(((char *)(v17)) + 8) = v7;
                *(uint8_t *)(((char *)(v17)) + 9) = v6;
            }
            v18 = self->f0x30_32;
            v3 = v3 + 1;
            v2 = v2 + 12;
        } while (v3 < v18);
        v1 = v18 < 2;
    }
    return v1;
}

void sub_144db9b70(struct s_144db9b70_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    void *v2, *v6, *v9, *v14;
    struct s_144db9b70_32 *v3, *v17;
    uint64_t v7, v8, v10, v12, v13, v15;
    struct s_144db9b70_33 *v11;
    uint8_t v16;

    v1 = *(uint32_u *)(a1->f0x8_64 + 52);
    v2 = (void *)sub_144db9850(a1, v1, a1->f0x3d_8, 0);
    memset(v2, (__clobbered_rdx & 0xffffffffffffff00) | 255, v1);
    v3 = (struct s_144db9b70_32 *)a1->f0x8_64;
    v4 = v3->f0x30_32;
    if (v4 != 0) {
        v5 = a1->f0x34_32;
        if (v5 != 0) {
            v6 = (void *)v3->f0x0_64;
            v7 = 0;
            v8 = 0;
            do {
                if ((uint32_t)v7 >= v4) goto continue_b4;
                v7 = (uint32_t)v7;
                v9 = ((char *)(a2)) + v8 * 12;
                v10 = *(uint64_u *)v9;
                v11 = ((struct s_14056f5c0_33 *)(((char *)(v6)) + v7 * 12));
                for (;;) {
                    v12 = v11->f0x0_64;
                    if (v12 == v10) {
                        v13 = *(uint16_u *)(((char *)(v9)) + 10);
                        v14 = (void *)a1->f0x0_64;
                        v15 = v11->f0xa_16;
                        v16 = *(uint8_t *)(((char *)(v9)) + 8);
                        if (v16 == 4) {
                            *(uint32_u *)(((char *)(v2)) + (v15 << 2)) = *(uint32_u *)(((char *)(v14)) + (v13 << 2));
                            v7 = (uint32_t)v7 + 1;
                            break;
                        }
                        if (v16 == 3) {
                            *(uint64_u *)(((char *)(v2)) + (v15 << 2)) = *(uint64_u *)(((char *)(v14)) + (v13 << 2));
                            v7 = (uint32_t)v7 + 1;
                            break;
                        }
                        *(uint128_t *)(((char *)(v2)) + (v15 << 2)) = *(uint128_t *)(((char *)(v14)) + (v13 << 2));
                        v7 = (uint32_t)v7 + 1;
                        break;
                    }
                    if (v12 > v10) break;
                    v7 = v7 + 1;
                    if (v4 == v7) {
                        v7 = v4;
                        break;
                    }
                    v11 = ((struct s_14056f5c0_33 *)(((char *)((void *)v11)) + 12));
                }
            continue_b4:
                v8 = v8 + 1;
            } while (v8 != v5);
        }
    }
    sub_140370630(((void *)(a1->f0x0_64)));
    a1->f0x0_64 = (uint64_t)v2;
    v17 = (struct s_144db9b70_32 *)a1->f0x8_64;
    a1->f0x34_32 = v17->f0x30_32;
    a1->f0x28_64 = v17->f0x28_64;
    a1->f0x38_32 = v1;
    return;
}

void sub_144db9ca0(struct s_144db9ca0_0 *a1)
{
    uint32_t v1, v10, v13, v15;
    struct s_144dba020_0 *v2, *v5, *v16;
    uint64_t v3, v7, v9, v14;
    int32_t v4, v12, v20;
    void *v6, *v8, *v11, *v17, *v18, *v19, *v21;

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = (struct s_144dba020_0 *)a1->f0x0_64;
        if (v1 > 255) {
            sub_144dbb9a0(v2, v1);
        } else {
            sub_144dba020(v2, ((struct s_144a79b30_36 *)(((char *)((void *)v2)) + (uint64_t)v1 * 12)), v1);
        }
        v3 = 0;
        for (;;) {
            v4 = v3 + 1;
            if ((uint32_t)v4 == v1) break;
            v5 = (struct s_144dba020_0 *)a1->f0x0_64;
            v6 = ((char *)((void *)v5)) + (int64_t)v4 * 12;
            v7 = *(uint64_u *)v6;
            v8 = ((char *)((void *)v5)) + (int64_t)(int32_t)v3 * 12;
            v9 = *(uint64_u *)v8;
            if (v7 != v9) {
                v10 = v4;
                goto continue_b6;
            }
            v11 = ((char *)(v8)) + 9;
            *(uint8_t *)v11 = *(uint8_t *)v11 | *(uint8_t *)(((char *)(v6)) + 9);
            v12 = v3 + 2;
            if ((uint32_t)v12 == v1) {
                v13 = v4;
            } else {
                v14 = ((int64_t)v12 << 2) + ((int64_t)v12 << 3);
                v15 = v1 - 2 - (uint32_t)v3;
                do {
                    v16 = (struct s_144dba020_0 *)a1->f0x0_64;
                    v17 = ((char *)((void *)v16)) + v14;
                    v18 = ((char *)((void *)v16)) + (int64_t)(int32_t)v3 * 12;
                    if (*(uint64_u *)v17 == *(uint64_u *)v18) {
                        v19 = ((char *)(v18)) + 9;
                        *(uint8_t *)v19 = *(uint8_t *)v19 | *(uint8_t *)(((char *)(v17)) + 9);
                    } else {
                        v20 = (uint32_t)v3 + 1;
                        v21 = ((char *)((void *)v16)) + (int64_t)v20 * 12;
                        *(uint32_u *)(((char *)(v21)) + 8) = *(uint32_u *)(((char *)(v17)) + 8);
                        *(uint64_u *)v21 = *(uint64_u *)v17;
                        v3 = (uint32_t)v20;
                    }
                    v14 = v14 + 12;
                    v15 = v15 - 1;
                } while (v15 != 0);
                v13 = (uint32_t)v3 + 1;
            }
            a1->f0x30_32 = v13;
            v10 = v1;
        continue_b6:
            if (v7 == v9) break;
            v3 = v10;
        }
    }
    a1->f0x28_64 = 0;
    a1->f0x34_32 = 0;
    return;
}

void sub_144db9dc0(struct s_144db9dc0_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1, v6, v9, v12;
    struct s_144db9dc0_33 *v2, *v7;
    uint32_t v3, v4, v8, v10, v19;
    struct s_144db9dc0_32 *v5;
    void *v11, *v14, *v18;
    uint64_t v13, v15, v20, v23;
    struct s_144db9dc0_34 *v16, *v17;
    struct s_144db9dc0_35 *v21;
    struct s_144db9dc0_36 *v22;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e4e9b8)));
    v1 = *(uint32_u *)&g_149e4ea30;
    if (v1 == 0) {
        if (*(int32_u *)&g_149e4ea38 >= v1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8))); return;
        }
        v2 = ((struct s_144db9dc0_33 *)(((char *)(a2)) - 32));
        a1->f0x10_64 = 0;
        a1->f0x8_64 = (uint64_t)v2;
        *(uint64_u *)(((char *)(a2)) - 24) = a3;
        sub_1400f6230(10, 1);
        v3 = *(uint32_u *)&g_149e4ea38;
        v4 = *(uint32_u *)&g_149e4ea30;
    } else {
        v5 = ((struct s_144db9dc0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149e4ea28 + ((a3 % (uint32_t)v1) << 3))));
        if (v5 == NULL) {
            v6 = *(uint32_u *)&g_149e4ea38;
            if (v6 >= v1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8))); return;
            }
            v2 = ((struct s_144db9dc0_33 *)(((char *)(a2)) - 32));
            a1->f0x10_64 = 0;
            a1->f0x8_64 = (uint64_t)v2;
            *(uint64_u *)(((char *)(a2)) - 24) = a3;
            v3 = v6;
            v4 = v1;
        } else {
            do {
                if (v5->f0x0_64 == a3) {
                    sub_140370630(a2);
                    v7 = (struct s_144db9dc0_33 *)v5->f0x8_64;
                    a1->f0x10_64 = v7->f0x0_64;
                    a1->f0x8_64 = (uint64_t)v7;
                    *(ptr_u *)(v7->f0x0_64 + 8) = ((char *)((void *)a1)) + 16;
                    v7->f0x0_64 = (uint64_t)a1;
                    v8 = v7->f0x10_32;
                    v7->f0x10_32 = (v8 & 0xf0000000) | ((v8 + 1) & 0xfffffff);
                    a1->f0x0_64 = (uint64_t)v7 + 32;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8))); return;
                }
                v5 = (struct s_144db9dc0_32 *)v5->f0x10_64;
            } while (v5 != NULL);
            v9 = *(uint32_u *)&g_149e4ea38;
            if (v9 >= v1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8))); return;
            }
            v2 = ((struct s_144db9dc0_33 *)(((char *)(a2)) - 32));
            a1->f0x10_64 = 0;
            a1->f0x8_64 = (uint64_t)v2;
            *(uint64_u *)(((char *)(a2)) - 24) = a3;
            if (v1 != 0) {
                v3 = v9;
                v4 = v1;
            } else {
                sub_1400f6230(10, 1);
                v3 = *(uint32_u *)&g_149e4ea38;
                v4 = *(uint32_u *)&g_149e4ea30;
            }
        }
    }
    v10 = v3 + 1;
    *(uint32_u *)&g_149e4ea38 = v10;
    if (v10 != v4 || *(uint8_t *)&g_149e4ea48 == 0) {
        v11 = *(ptr_u *)&g_149e4ea28;
    } else {
        v12 = (uint32_t)sub_1400f6200(v4);
        v13 = (uint64_t)(uint32_t)v12 << 3;
        v11 = (void *)sub_144f97130(v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = *(ptr_u *)&g_149e4ea28;
        if (v4 != 0) {
            v15 = 0;
            do {
                v16 = ((struct s_144db9dc0_34 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3))));
                if (v16 == NULL) goto continue_144db9ef0;
                do {
                    v17 = (struct s_144db9dc0_34 *)v16->f0x10_64;
                    v18 = ((char *)(v11)) + ((v16->f0x0_64 % (uint32_t)v12) << 3);
                    v16->f0x10_64 = *(uint64_u *)v18;
                    *(ptr_u *)v18 = v16;
                    v16 = v17;
                } while (v16 != NULL);
            continue_144db9ef0:
                v15 = v15 + 1;
            } while (v15 != v4);
        }
        *(uint32_u *)&g_149e4ea30 = v12;
        if (v14 == NULL) {
            v19 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v14)));
            v19 = *(uint32_u *)&g_149e4ea30;
        }
        *(ptr_u *)&g_149e4ea28 = v11;
        v4 = v19;
    }
    v20 = a3 % v4;
    v21 = ((struct s_144db9dc0_35 *)(*(ptr_u *)&g_149e4ea40));
    if (v21 == NULL) {
        v22 = NULL;
    } else {
        v22 = (struct s_144db9dc0_36 *)v21->f0x10_64;
        if (v22 == NULL) {
            __trap("bp");
        }
        v23 = *(uint64_u *)(((char *)(v11)) + (v20 << 3));
        v21->f0x10_64 = v22->f0x0_64;
        v21->f0x8_32 = v21->f0x8_32 + 1;
        v22->f0x0_64 = a3;
        v22->f0x8_64 = (uint64_t)v2;
        v22->f0x10_64 = v23;
    }
    *(ptr_u *)(((char *)(v11)) + (v20 << 3)) = v22;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8))); return;
}

void sub_144dba020(struct s_144dba020_0 *a1, struct s_144dba020_0 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v11, v15, v16, v23, v27, v32, v38, v45, v46, v48, v52, v54, v55, v56, v58,
        v61, v65, v68, v69, v70, v73, v78, v80, v83, v84, v88, v92, v95, v97, v99, v103, v105, v111, v113,
        v117, v121, v123, v126, v130, v133, v135, v136, v138, v144, v152;
    struct s_144dba020_0 *v2, *v24, *v44, *v49, *v107, *v108, *v109, *v110, *v112, *v114, *v119, *v139,
        *v140, *v145, *v146, *v147, *v148, *v153, *v154;
    int64_t v3, v6, v13, v14, v19, v26, v28, v29, v30, v31, v33, v39;
    void *v7, *v8, *v10, *v17, *v18, *v20, *v21, *v22, *v34, *v35, *v36, *v37, *v40, *v41, *v42, *v43,
        *v50, *v57, *v59, *v62, *v63, *v66, *v71, *v74, *v75, *v76, *v81, *v82, *v85, *v86, *v89, *v90,
        *v93, *v96, *v100, *v101, *v106, *v115, *v118, *v124, *v127, *v128, *v131, *v134;
    uint32_t v12, v25, v47, v51, v53, v60, v64, v67, v72, v77, v79, v87, v91, v94, v98, v102, v104, v116,
        v120, v122, v125, v129, v132, v137, v141, v142, v143, v149, v150, v151;
    uint64_t local_58;
    uint32_t local_50;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 395) {
        v2 = a2;
        for (;;) {
            v3 = v1 / 24;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 12;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 12;
                v8 = ((char *)((void *)a1)) + ((v6 + (v5 & 0xfffffffffffffffe)) << 2);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 12;
                    v11 = *(uint64_u *)(((char *)(v10)) + 4);
                    v12 = *(uint32_u *)v10;
                    if (v3 > v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v16 = v15 + 2;
                            v13 = v15 + 1;
                            if (*(uint64_u *)(((char *)((void *)a1)) + v16 * 12) >= *(uint64_u *)(((char *)((void *)a1)) + v13 * 12)) {
                                v13 = v16;
                            }
                            v17 = ((char *)((void *)a1)) + v13 * 12;
                            v18 = ((char *)((void *)a1)) + v14 * 12;
                            *(uint32_u *)(((char *)(v18)) + 8) = *(uint32_u *)(((char *)(v17)) + 8);
                            *(uint64_u *)v18 = *(uint64_u *)v17;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v13 == v6) {
                        *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)(((char *)(v7)) + 8);
                        *(uint64_u *)v8 = *(uint64_u *)v7;
                        v13 = v5;
                    }
                    if (v13 >= v3) {
                        for (;;) {
                            v19 = (v13 - 1) >> 1;
                            v20 = ((char *)((void *)a1)) + v19 * 12;
                            if (*(uint64_u *)v20 >= (((uint64_t)(uint32_t)v11 << 32) | v12)) break;
                            v21 = ((char *)((void *)a1)) + v13 * 12;
                            *(uint32_u *)(((char *)(v21)) + 8) = *(uint32_u *)(((char *)(v20)) + 8);
                            *(uint64_u *)v21 = *(uint64_u *)v20;
                            if (v19 < v3) {
                                v13 = v19;
                                goto continue_b99;
                            }
                            v13 = v19;
                        }
                    }
                continue_b99:
                    v22 = ((char *)((void *)a1)) + v13 * 12;
                    *(uint32_u *)v22 = v12;
                    *(uint64_u *)(((char *)(v22)) + 4) = v11;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
                    return;
                }
                do {
                    v23 = *(uint64_u *)(((char *)((void *)a2)) - 8);
                    v24 = ((struct s_144a79b30_36 *)(((char *)((void *)a2)) - 12));
                    v25 = v24->f0x0_32;
                    *(uint32_u *)(((char *)((void *)a2)) - 4) = a1->f0x8_32;
                    v24->f0x0_64 = a1->f0x0_64;
                    v26 = (uint64_t)v24 - (uint64_t)a1;
                    v27 = (v26 >> 2) * -6148914691236517205;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = v31 << 1;
                            v33 = v32 + 2;
                            v30 = v32 + 1;
                            if (*(uint64_u *)(((char *)((void *)a1)) + v33 * 12) >= *(uint64_u *)(((char *)((void *)a1)) + v30 * 12)) {
                                v30 = v33;
                            }
                            v34 = ((char *)((void *)a1)) + v30 * 12;
                            v35 = ((char *)((void *)a1)) + v31 * 12;
                            *(uint32_u *)(((char *)(v35)) + 8) = *(uint32_u *)(((char *)(v34)) + 8);
                            *(uint64_u *)v35 = *(uint64_u *)v34;
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v27 & 1) == 0 && v30 == v29) {
                        v36 = ((char *)((void *)a1)) + v28 * 12;
                        v37 = ((char *)((void *)a1)) + v29 * 12;
                        *(uint32_u *)(((char *)(v37)) + 8) = *(uint32_u *)(((char *)(v36)) + 8);
                        *(uint64_u *)v37 = *(uint64_u *)v36;
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b118;
                    for (;;) {
                        v38 = v30 - 1;
                        v39 = v38 >> 1;
                        v40 = ((char *)((void *)a1)) + ((v39 + (v38 & 0xfffffffffffffffe)) << 2);
                        if (*(uint64_u *)v40 >= (((uint64_t)(uint32_t)v23 << 32) | v25)) break;
                        v41 = ((char *)((void *)a1)) + v30 * 12;
                        *(uint32_u *)(((char *)(v41)) + 8) = *(uint32_u *)(((char *)(v40)) + 8);
                        *(uint64_u *)v41 = *(uint64_u *)v40;
                        if (v38 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v39;
                    }
                continue_b118:
                    v42 = ((char *)((void *)a1)) + v30 * 12;
                    *(uint32_u *)v42 = v25;
                    *(uint64_u *)(((char *)(v42)) + 4) = v23;
                    a2 = v24;
                } while (v26 > 12);
                return;
            }
            v43 = ((char *)((void *)a2)) - 12;
            v44 = ((struct s_144a79b30_36 *)(((char *)((void *)a1)) + v3 * 12));
            v45 = (uint64_t)v43 - (uint64_t)a1;
            if ((int64_t)v45 < 481) {
                v46 = v44->f0x0_64;
                if (v46 < a1->f0x0_64) {
                    v47 = v44->f0x8_32;
                    local_50 = v47;
                    v48 = v44->f0x0_64;
                    local_58 = v48;
                    v44->f0x8_32 = a1->f0x8_32;
                    v44->f0x0_64 = a1->f0x0_64;
                    a1->f0x8_32 = v47;
                    a1->f0x0_64 = v48;
                    v46 = v44->f0x0_64;
                }
                if (*(uint64_u *)v43 >= v46) {
                    v49 = v44;
                } else {
                    v50 = ((char *)((void *)a2)) - 4;
                    v51 = *(uint32_u *)v50;
                    local_50 = v51;
                    v52 = *(uint64_u *)v43;
                    local_58 = v52;
                    *(uint32_u *)v50 = v44->f0x8_32;
                    *(uint64_u *)v43 = v44->f0x0_64;
                    v44->f0x8_32 = v51;
                    v44->f0x0_64 = v52;
                    if (v44->f0x0_64 >= a1->f0x0_64) {
                        v49 = v44;
                    } else {
                        v53 = v44->f0x8_32;
                        local_50 = v53;
                        v54 = v44->f0x0_64;
                        local_58 = v54;
                        v44->f0x8_32 = a1->f0x8_32;
                        v44->f0x0_64 = a1->f0x0_64;
                        a1->f0x8_32 = v53;
                        a1->f0x0_64 = v54;
                        v49 = v44;
                    }
                }
            } else {
                v55 = ((v45 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v56 = v55 * 12;
                v57 = ((char *)((void *)a1)) + v56;
                v58 = *(uint64_u *)v57;
                if (v58 < a1->f0x0_64) {
                    v59 = ((char *)(v57)) + 8;
                    v60 = *(uint32_u *)v59;
                    local_50 = v60;
                    v61 = *(uint64_u *)v57;
                    local_58 = v61;
                    *(uint32_u *)v59 = a1->f0x8_32;
                    *(uint64_u *)v57 = a1->f0x0_64;
                    a1->f0x8_32 = v60;
                    a1->f0x0_64 = v61;
                    v58 = *(uint64_u *)v57;
                }
                v62 = ((char *)((void *)a1)) + v55 * 24;
                if (*(uint64_u *)v62 < v58) {
                    v63 = ((char *)(v62)) + 8;
                    v64 = *(uint32_u *)v63;
                    local_50 = v64;
                    v65 = *(uint64_u *)v62;
                    local_58 = v65;
                    v66 = ((char *)(v57)) + 8;
                    *(uint32_u *)v63 = *(uint32_u *)v66;
                    *(uint64_u *)v62 = *(uint64_u *)v57;
                    *(uint32_u *)v66 = v64;
                    *(uint64_u *)v57 = v65;
                    if (*(uint64_u *)v57 < a1->f0x0_64) {
                        v67 = *(uint32_u *)v66;
                        local_50 = v67;
                        v68 = *(uint64_u *)v57;
                        local_58 = v68;
                        *(uint32_u *)v66 = a1->f0x8_32;
                        *(uint64_u *)v57 = a1->f0x0_64;
                        a1->f0x8_32 = v67;
                        a1->f0x0_64 = v68;
                    }
                }
                v69 = v44->f0x0_64;
                v70 = ((-v55 << 1) - v55) << 2;
                v71 = ((char *)((void *)v44)) + v70;
                if (v69 < *(uint64_u *)v71) {
                    v72 = v44->f0x8_32;
                    local_50 = v72;
                    v73 = v44->f0x0_64;
                    local_58 = v73;
                    v74 = ((char *)(v71)) + 8;
                    v44->f0x8_32 = *(uint32_u *)v74;
                    v44->f0x0_64 = *(uint64_u *)v71;
                    *(uint32_u *)v74 = v72;
                    *(uint64_u *)v71 = v73;
                    v69 = v44->f0x0_64;
                }
                v75 = ((char *)((void *)v44)) + v56;
                if (*(uint64_u *)v75 < v69) {
                    v76 = ((char *)(v75)) + 8;
                    v77 = *(uint32_u *)v76;
                    local_50 = v77;
                    v78 = *(uint64_u *)v75;
                    local_58 = v78;
                    *(uint32_u *)v76 = v44->f0x8_32;
                    *(uint64_u *)v75 = v44->f0x0_64;
                    v44->f0x8_32 = v77;
                    v44->f0x0_64 = v78;
                    if (v44->f0x0_64 < *(uint64_u *)v71) {
                        v79 = v44->f0x8_32;
                        local_50 = v79;
                        v80 = v44->f0x0_64;
                        local_58 = v80;
                        v81 = ((char *)(v71)) + 8;
                        v44->f0x8_32 = *(uint32_u *)v81;
                        v44->f0x0_64 = *(uint64_u *)v71;
                        *(uint32_u *)v81 = v79;
                        *(uint64_u *)v71 = v80;
                    }
                }
                v82 = ((char *)(v43)) + v70;
                v83 = v55 << 1;
                v84 = *(uint64_u *)v82;
                v85 = ((char *)(v43)) + (((-v83 << 1) - v83) << 2);
                if (v84 < *(uint64_u *)v85) {
                    v86 = ((char *)(v82)) + 8;
                    v87 = *(uint32_u *)v86;
                    local_50 = v87;
                    v88 = *(uint64_u *)v82;
                    local_58 = v88;
                    v89 = ((char *)(v85)) + 8;
                    *(uint32_u *)v86 = *(uint32_u *)v89;
                    *(uint64_u *)v82 = *(uint64_u *)v85;
                    *(uint32_u *)v89 = v87;
                    *(uint64_u *)v85 = v88;
                    v84 = *(uint64_u *)v82;
                }
                if (*(uint64_u *)v43 < v84) {
                    v90 = ((char *)((void *)a2)) - 4;
                    v91 = *(uint32_u *)v90;
                    local_50 = v91;
                    v92 = *(uint64_u *)v43;
                    local_58 = v92;
                    v93 = ((char *)(v82)) + 8;
                    *(uint32_u *)v90 = *(uint32_u *)v93;
                    *(uint64_u *)v43 = *(uint64_u *)v82;
                    *(uint32_u *)v93 = v91;
                    *(uint64_u *)v82 = v92;
                    if (*(uint64_u *)v82 < *(uint64_u *)v85) {
                        v94 = *(uint32_u *)v93;
                        local_50 = v94;
                        v95 = *(uint64_u *)v82;
                        local_58 = v95;
                        v96 = ((char *)(v85)) + 8;
                        *(uint32_u *)v93 = *(uint32_u *)v96;
                        *(uint64_u *)v82 = *(uint64_u *)v85;
                        *(uint32_u *)v96 = v94;
                        *(uint64_u *)v85 = v95;
                    }
                }
                v97 = v44->f0x0_64;
                if (v97 < *(uint64_u *)v57) {
                    v98 = v44->f0x8_32;
                    local_50 = v98;
                    v99 = v44->f0x0_64;
                    local_58 = v99;
                    v100 = ((char *)(v57)) + 8;
                    v44->f0x8_32 = *(uint32_u *)v100;
                    v44->f0x0_64 = *(uint64_u *)v57;
                    *(uint32_u *)v100 = v98;
                    *(uint64_u *)v57 = v99;
                    v97 = v44->f0x0_64;
                }
                if (*(uint64_u *)v82 < v97) {
                    v101 = ((char *)(v82)) + 8;
                    v102 = *(uint32_u *)v101;
                    local_50 = v102;
                    v103 = *(uint64_u *)v82;
                    local_58 = v103;
                    *(uint32_u *)v101 = v44->f0x8_32;
                    *(uint64_u *)v82 = v44->f0x0_64;
                    v44->f0x8_32 = v102;
                    v44->f0x0_64 = v103;
                    if (v44->f0x0_64 >= *(uint64_u *)v57) {
                        v49 = v44;
                    } else {
                        v104 = v44->f0x8_32;
                        local_50 = v104;
                        v105 = v44->f0x0_64;
                        local_58 = v105;
                        v106 = ((char *)(v57)) + 8;
                        v44->f0x8_32 = *(uint32_u *)v106;
                        v44->f0x0_64 = *(uint64_u *)v57;
                        *(uint32_u *)v106 = v104;
                        *(uint64_u *)v57 = v105;
                        v49 = v44;
                    }
                } else {
                    v49 = v44;
                }
            }
            while ((uint64_t)v49 > (uint64_t)a1) {
                v107 = ((struct s_144a79b30_36 *)(((char *)((void *)v49)) - 12));
                if (v49->f0x0_64 != v107->f0x0_64) break;
                v49 = v107;
            }
            v108 = ((struct s_144a79b30_36 *)(((char *)((void *)v44)) + 12));
            while ((uint64_t)v108 < (uint64_t)a2) {
                if (v49->f0x0_64 != v108->f0x0_64) break;
                v108 = ((struct s_144a79b30_36 *)(((char *)((void *)v108)) + 12));
            }
            v109 = v49;
            v110 = v108;
            for (;;) {
            continue_b35:
                if ((uint64_t)v108 >= (uint64_t)a2) {
                    for (;;) {
                    L_b38:
                        if ((uint64_t)v109 > (uint64_t)a1) {
                            for (;;) {
                                v111 = v49->f0x0_64;
                                v112 = ((struct s_144a79b30_36 *)(((char *)((void *)v109)) - 12));
                                v113 = v112->f0x0_64;
                                if (v113 >= v111) {
                                    if (v113 > v111) break;
                                    v114 = ((struct s_144a79b30_36 *)(((char *)((void *)v49)) - 12));
                                    if (v109 == v49) {
                                        v49 = v114;
                                    } else {
                                        v115 = ((char *)((void *)v49)) - 4;
                                        v116 = *(uint32_u *)v115;
                                        local_50 = v116;
                                        v117 = v114->f0x0_64;
                                        local_58 = v117;
                                        v118 = ((char *)((void *)v109)) - 4;
                                        *(uint32_u *)v115 = *(uint32_u *)v118;
                                        v114->f0x0_64 = v112->f0x0_64;
                                        *(uint32_u *)v118 = v116;
                                        v112->f0x0_64 = v117;
                                        v49 = v114;
                                    }
                                }
                                if ((uint64_t)v112 <= (uint64_t)a1) {
                                    v119 = v49;
                                    goto L_b46;
                                }
                                v109 = v112;
                            }
                        }
                        v112 = v109;
                        v119 = v49;
                    L_b46:
                        if (v108 == a2 && v112 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if ((int64_t)((uint64_t)v119 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v110)) {
                                sub_144dba020(a1, v119, a3);
                                v2 = a2;
                                a1 = v110;
                            } else {
                                sub_144dba020(v110, a2, a3);
                                v2 = v119;
                                a2 = v119;
                                v110 = a1;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 396) goto break_144dba539;
                            a1 = v110;
                            goto break_b1;
                        }
                        if (v112 == a1) {
                            if (v110 != v108) {
                                v120 = v119->f0x8_32;
                                v121 = v119->f0x0_64;
                                v119->f0x8_32 = v110->f0x8_32;
                                v119->f0x0_64 = v110->f0x0_64;
                                v110->f0x8_32 = v120;
                                v110->f0x0_64 = v121;
                            }
                            v122 = v119->f0x8_32;
                            local_50 = v122;
                            v123 = v119->f0x0_64;
                            local_58 = v123;
                            v119->f0x8_32 = v108->f0x8_32;
                            v119->f0x0_64 = v108->f0x0_64;
                            v108->f0x8_32 = v122;
                            v108->f0x0_64 = v123;
                            if ((uint64_t)&v108->f0xc_32 < (uint64_t)a2) {
                                v49 = ((struct s_144a79b30_36 *)(((char *)((void *)v119)) + 12));
                                v108 = ((struct s_144a79b30_36 *)(((char *)((void *)v108)) + 12));
                                v109 = a1;
                                v110 = ((struct s_144a79b30_36 *)(((char *)((void *)v110)) + 12));
                                break;
                            }
                            v109 = a1;
                            v49 = ((struct s_144a79b30_36 *)(((char *)((void *)v119)) + 12));
                            v108 = ((struct s_144a79b30_36 *)(((char *)((void *)v108)) + 12));
                            v110 = ((struct s_144a79b30_36 *)(((char *)((void *)v110)) + 12));
                        } else {
                            v109 = ((struct s_144a79b30_36 *)(((char *)((void *)v112)) - 12));
                            if (v108 == a2) {
                                v49 = ((struct s_144a79b30_36 *)(((char *)((void *)v119)) - 12));
                                if (v112 != v119) {
                                    v124 = ((char *)((void *)v112)) - 4;
                                    v125 = *(uint32_u *)v124;
                                    v126 = v109->f0x0_64;
                                    v127 = ((char *)((void *)v119)) - 4;
                                    *(uint32_u *)v124 = *(uint32_u *)v127;
                                    v109->f0x0_64 = v49->f0x0_64;
                                    *(uint32_u *)v127 = v125;
                                    v49->f0x0_64 = v126;
                                }
                                v128 = ((char *)((void *)v119)) - 4;
                                v129 = *(uint32_u *)v128;
                                local_50 = v129;
                                v130 = v49->f0x0_64;
                                local_58 = v130;
                                v131 = ((char *)((void *)v110)) - 4;
                                *(uint32_u *)v128 = *(uint32_u *)v131;
                                v110 = ((struct s_144a79b30_36 *)(((char *)((void *)v110)) - 12));
                                v49->f0x0_64 = v110->f0x0_64;
                                *(uint32_u *)v131 = v129;
                                v110->f0x0_64 = v130;
                                goto continue_b35;
                            }
                            v132 = v108->f0x8_32;
                            local_50 = v132;
                            v133 = v108->f0x0_64;
                            local_58 = v133;
                            v134 = ((char *)((void *)v112)) - 4;
                            v108->f0x8_32 = *(uint32_u *)v134;
                            v108->f0x0_64 = v109->f0x0_64;
                            *(uint32_u *)v134 = v132;
                            v109->f0x0_64 = v133;
                            if ((uint64_t)&v108->f0xc_32 < (uint64_t)a2) {
                                v49 = v119;
                                v108 = ((struct s_144a79b30_36 *)(((char *)((void *)v108)) + 12));
                                break;
                            }
                            v49 = v119;
                            v108 = ((struct s_144a79b30_36 *)(((char *)((void *)v108)) + 12));
                        }
                    }
                }
                v135 = v49->f0x0_64;
                v136 = v108->f0x0_64;
                if (v135 >= v136) {
                    if (v135 > v136) goto L_b38;
                    if (v108 != v110) {
                        v137 = v110->f0x8_32;
                        local_50 = v137;
                        v138 = v110->f0x0_64;
                        local_58 = v138;
                        v110->f0x8_32 = v108->f0x8_32;
                        v110->f0x0_64 = v108->f0x0_64;
                        v108->f0x8_32 = v137;
                        v108->f0x0_64 = v138;
                    }
                    v110 = ((struct s_144a79b30_36 *)(((char *)((void *)v110)) + 12));
                }
                v108 = ((struct s_144a79b30_36 *)(((char *)((void *)v108)) + 12));
            }
        break_144dba539:;
        }
    }
break_b1:
    if (a1 != a2 && (void *)&a1->f0xc_32 != a2) {
        v139 = a1;
        v140 = ((struct s_144a79b30_36 *)(((char *)((void *)a1)) + 12));
        for (;;) {
            v141 = v139->f0x10_32;
            v142 = v139->f0xc_32;
            v143 = v139->f0x14_32;
            v144 = ((uint64_t)v141 << 32) | v142;
            if (v144 < a1->f0x0_64) {
                sub_14503ae80(a1, v140, ((char *)((void *)v139)) + 24);
                v145 = a1;
            } else if (v144 >= *(uint64_u *)(((char *)((void *)v140)) - 12)) {
                v145 = v140;
            } else {
                v146 = v140;
                for (;;) {
                    v145 = ((struct s_144a79b30_36 *)(((char *)((void *)v146)) - 12));
                    v146->f0x8_32 = *(uint32_u *)(((char *)((void *)v146)) - 4);
                    v146->f0x0_64 = v145->f0x0_64;
                    if (v144 < *(uint64_u *)(((char *)((void *)v146)) - 24)) {
                        v146 = v145;
                    } else {
                        break;
                    }
                }
            }
            v145->f0x0_32 = v142;
            v145->f0x4_32 = v141;
            v145->f0x8_32 = v143;
            if ((void *)&v140->f0xc_32 != a2) {
                v139 = v140;
                v140 = ((struct s_144a79b30_36 *)(((char *)((void *)v140)) + 12));
            } else {
                break;
            }
        }
        return;
    }
    if (((a1 != a2) & ((void *)&a1->f0xc_32 != a2)) != 1) {
        return;
    }
    v147 = a1;
    v148 = ((struct s_144a79b30_36 *)(((char *)((void *)a1)) + 12));
    for (;;) {
        v149 = v147->f0x10_32;
        v150 = v147->f0xc_32;
        v151 = v147->f0x14_32;
        v152 = ((uint64_t)v149 << 32) | v150;
        if (v152 < a1->f0x0_64) {
            sub_14503ae80(a1, v148, ((char *)((void *)v147)) + 24);
            v153 = a1;
        } else {
            if (v152 >= *(uint64_u *)(((char *)((void *)v148)) - 12)) {
                v153 = v148;
                goto continue_b85;
            }
            v154 = v148;
            for (;;) {
                v153 = ((struct s_144a79b30_36 *)(((char *)((void *)v154)) - 12));
                v154->f0x8_32 = *(uint32_u *)(((char *)((void *)v154)) - 4);
                v154->f0x0_64 = v153->f0x0_64;
                if (v152 < *(uint64_u *)(((char *)((void *)v154)) - 24)) {
                    v154 = v153;
                } else {
                    break;
                }
            }
        }
    continue_b85:
        v153->f0x0_32 = v150;
        v153->f0x4_32 = v149;
        v153->f0x8_32 = v151;
        if ((void *)&v148->f0xc_32 != a2) {
            v147 = v148;
            v148 = ((struct s_144a79b30_36 *)(((char *)((void *)v148)) + 12));
        } else {
            break;
        }
    }
    return;
}

void sub_144dbaa70(void *a1, void *a2)
{
    uint64_t v1, v4, v6, v7, v8, v9, v12, v13, v14, v15, v16;
    uint32_t v2;
    int64_t v3;
    int32_t v5, v11;
    struct s_144dbaa70_33 *v10;
    uint8_t local_468[40];

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 32);
    if (v1 != (uint64_t)sub_144e89130) {
        ((fn_t)v1)(a1);
    }
    *(ptr_u *)&local_468[32] = a2;
    v2 = 0;
    do {
        v3 = v2;
        v4 = (uint64_t)local_468 + (v3 << 3);
        v5 = *(uint32_u *)(*(uint64_u *)(v4 + 32) + 24);
        v6 = (uint64_t)(uint32_t)v5 & 0x7fffffff;
        if (v6 != 0) {
            v7 = v6 + *(uint64_u *)(v5 < 0 ? (uint64_t)&g_149fe64f0 : (uint64_t)&g_149fe5f78);
            if (v2 <= 126) {
                *(uint64_u *)(v4 + 40) = v7;
                v2 = v2 + 1;
                v8 = *(uint64_u *)(*(uint64_u *)a1 + 32);
                if (v8 == (uint64_t)sub_144e89130) continue;
                ((fn_t)v8)(a1, v7);
                continue;
            }
            sub_144dbaa70(a1, ((void *)(v7)));
        }
        for (;;) {
            v9 = (uint64_t)local_468 + (v3 << 3) + 32;
            v10 = ((struct s_1409f5800_32 *)(*(ptr_u *)v9));
            v11 = v10->f0x1c_32;
            v12 = (uint64_t)(uint32_t)v11 & 0x7fffffff;
            if (v12 != 0) {
                if (v11 < 0) {
                    v13 = v12 + *(uint64_u *)&g_149fe64f0;
                } else {
                    v13 = v12 + *(uint64_u *)&g_149fe5f78;
                }
            } else {
                v13 = 0;
            }
            v14 = *(uint64_u *)(*(uint64_u *)a1 + 40);
            if (v14 != (uint64_t)class_14668c120__vf5) {
                ((fn_t)v14)(a1, v10);
            } else {
                v15 = *(uint64_u *)(v10->f0x0_64 + 104);
                if (v15 != (uint64_t)sub_144e89130) {
                    ((fn_t)v15)(v10);
                    if (v13 == 0) goto continue_b13;
                    break;
                }
            }
            if (v13 != 0) break;
        continue_b13:
            if (v3 <= 0) {
                return;
            }
            v3 = v3 - 1;
        }
        *(uint64_u *)v9 = v13;
        v16 = *(uint64_u *)(*(uint64_u *)a1 + 32);
        if (v16 != (uint64_t)sub_144e89130) {
            ((fn_t)v16)(a1, v13);
        }
        v2 = v3;
    } while ((int32_t)v2 >= 0);
    return;
}

void class_14668b6e0::vf13()
{
    sub_144dbac00(((struct s_140311890_0 *)(((char *)((void *)this)) + 64))); return;
}

void sub_144dbac00(struct s_144dbac00_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x88_8;
    if (v1 <= 1) {
        sub_144dbac30(a1, ((struct s_1448a5100_0 *)(a1->f0x0_64))); return;
    }
    if (v1 != 2) {
        return;
    }
    sub_1448a5100(((struct s_1448a5100_0 *)(a1->f0x0_64)), ((struct s_140002c80_32 *)(a1->f0x20_64))); return;
}

void sub_144dbac30(struct s_144dbac30_0 *a1, struct s_144dbac30_1 *a2)
{
    struct class_14667a960 *v1;
    struct s_144dbac30_33 *v2;
    struct s_144e2ac90_0 *v3;
    struct s_1400092e0_2 *v4;
    uint8_t v5;
    uint8_t local_38[16];

    v1 = (struct class_14667a960 *)a1->f0x18_64;
    if (v1 == NULL) {
        sub_144e2aa90(((char *)((void *)a1)) + 8);
        sub_144e2aa90(((char *)((void *)a1)) + 16); return;
    }
    v2 = ((struct s_14002dec0_34 *)(*(ptr_u *)(a1->f0x0_64 + 152)));
    sub_144e4ef50(((struct s_1400076c0_35 *)(v2->f0x80_64)), v2->f0xa8_64, ((struct s_140007b80_0 *)(local_38)));
    v3 = ((struct s_140034e90_1 *)(*(ptr_u *)(a2->f0x98_64 + 168)));
    v4 = (struct s_1400092e0_2 *)class_146354540__vf1((struct class_146354540 *)a2);
    sub_144dbad40(v3, ((char *)((void *)a1)) + 8, v4, v1, ((uint64_t)(local_38)));
    v5 = a1->f0x89_8;
    if ((uint8_t)(v5 - 3) > 1) {
        if ((uint8_t)sub_1400092e0(v3, ((char *)((void *)a1)) + 16, v4, ((struct class_14667a960 *)(a1->f0x18_64)), ((uint64_t)(local_38)), a1->f0x8_64 + 32, *(uint32_u *)(g_14668b180 + ((uint64_t)v5 << 2))) != 0) {
            return;
        }
    }
    sub_144e2aa90(((char *)((void *)a1)) + 16);
    return;
}

void sub_144dbad40(struct s_144e2ac90_0 *a1, void *a2, struct s_144dbad40_2 *a3, struct class_14667a960 *a4, uint64_t a5)
{
    void *v1, *v3;
    uint64_t v2, v4;
    uint8_t local_40[24];

    v1 = (void *)a5;
    v2 = sub_144e4ef70(a3->f0x28_64, a4, v1);
    v3 = *(ptr_u *)a2;
    if (v3 != NULL) {
        v4 = *(uint64_u *)v3;
    } else {
        v4 = 0;
    }
    if (v4 != v2) {
        *(ptr_u *)local_40 = a3;
        *(ptr_u *)&local_40[8] = a4;
        *(ptr_u *)&local_40[16] = v1;
        sub_144e2ac90(a1, v2, 0, ((uint64_t)(sub_142115900)), ((uint64_t)(sub_140343b00)), ((uint64_t)(local_40)), ((uint64_t)(a2)));
    }
    return;
}

int32_t sub_144dbadd0(struct s_144dbadd0_0 *a1)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3, v5, v6;
    struct s_144dbadd0_32 *v4;

    v1 = a1->f0xc_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = ((struct class_14667aad0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v3 << 3) + 16)));
            v5 = *(uint64_u *)(v4->f0x0_64 + 40);
            if (v5 == (uint64_t)sub_14503f490) {
                v6 = 0;
                goto continue_b3;
            }
            if (v5 == (uint64_t)class_14667ab40__vf5) {
                v6 = class_14667ab40__vf5((struct class_14667ab40 *)v4);
            } else if (v5 != (uint64_t)class_14667aad0__vf5) {
                v6 = ((fn_t)v5)(v4);
            } else {
                v6 = class_14667aad0__vf5((struct class_14667aad0 *)v4);
            }
        continue_b3:
            v2 = v2 + (uint32_t)v6;
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    return v2;
}

int32_t class_14667aad0__vf5(struct class_14667aad0 *self)
{
    struct s_144dbae60_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_144dbae60_33 *v5;

    v1 = (struct s_144dbae60_32 *)self->f0x60_64;
    v2 = v1->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_140328660_32 *)(*(ptr_u *)(((char *)((void *)v1)) + (v3 << 3) + 24)));
            v4 = v4 + (uint32_t)sub_144dbb310(((void *)(v5->f0x28_64)), v5->f0x6c_16);
            v3 = v3 + 1;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0;
}

int8_t class_14667a940__vf2(struct class_14667a940 *self)
{
    uint64_t rbx;
    uint32_t v1, v2, v6;
    struct s_144dbaeb0_32 *v3, *v5;
    uint64_t v4;

    v1 = *(uint32_u *)(self->f0x30_64 + 12);
    if (v1 == 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v2 = 0;
        do {
            v3 = (struct s_144dbaeb0_32 *)sub_144dbaf50(((void *)(self->f0x30_64)), v2);
            rbx = (rbx & 0xffffffffffffff00) | 1;
            v4 = *(uint64_u *)(v3->f0x0_64 + 48);
            if (v4 == (uint64_t)sub_144f6f700) goto continue_b3;
            if (v4 == (uint64_t)class_14667ab40__vf6) {
                class_14667ab40__vf6((struct class_14667ab40 *)v3, self);
            } else {
                if (v4 != (uint64_t)class_14667aad0__vf6) {
                    v5 = (struct s_144dbaeb0_32 *)((fn_t)v4)(v3, self);
                } else {
                    v5 = (struct s_144dbaeb0_32 *)class_14667aad0__vf6((struct class_14667aad0 *)v3, self);
                }
                rbx = (uint32_t)(uint64_t)v5;
            }
        continue_b3:
            v6 = v2 + 1;
            v2 = v6;
        } while (v1 != v2);
    }
    return (v1 < 2) & (uint8_t)rbx;
}

void *sub_144dbaf50(void *a1, uint32_t a2)
{
    return *(ptr_u *)(((char *)(a1)) + ((uint64_t)a2 << 3) + 16);
}

int32_t class_14667aad0__vf6(struct class_14667aad0 *self, struct class_14667a940 *a2)
{
    uint64_t rbx;
    struct s_144dbaf60_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4, v5;
    uint8_t local_39;

    v1 = (struct s_144dbaf60_32 *)self->f0x60_64;
    v2 = v1->f0x14_32;
    if (v2 != 0) {
        v3 = *(uint8_t *)(self->f0x8_64 + 212);
        v4 = 0;
        v5 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            local_39 = v3;
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)sub_144dbafd0(((struct class_14667a8a0 *)(a2)), ((struct s_140328660_32 *)(*(uint64_u *)(((char *)((void *)v1)) + (v4 << 3) + 24))), &local_39));
            v4 = v4 + 1;
            if (v2 == v4) {
                return v5;
            }
        }
    }
    return (rbx & 0xffffffffffffff00) | 1;
}

int8_t sub_144dbafd0(struct s_144dbafd0_0 *a1, struct s_144dbafd0_1 *a2, void *a3)
{
    uint16_t v1;
    void *v2, *v10, *v14, *v15, *v18, *v19, *v24, *v28, *v29, *v32, *v33, *v38, *v42, *v43, *v46, *v47;
    uint64_t v3, v4, v5, v7, v20, v21, v34, v35;
    uint8_t v6, v11, v25, v39;
    uint32_t v8, v9, v13, v17, v22, v23, v27, v31, v36, v37, v41, v45;
    struct s_144dbafd0_34 *v12;
    struct s_144dbafd0_32 *v16, *v30, *v40, *v44;
    struct s_144dbafd0_36 *v26;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = a2->f0x6c_16;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 24;
        v3 = (uint32_t)v1 << 4;
        v4 = v3 * 5;
        v5 = 0;
        v6 = 1;
        do {
            v7 = a2->f0x28_64 + v5;
            v8 = *(uint32_u *)(v7 + 64);
            if (((uint8_t)v8 & 0x70) == 0) goto continue_b4;
            if ((*(uint32_u *)(g_14667a8c0 + ((uint64_t)*(uint8_t *)a3 << 2)) & v8) == 0) goto continue_b4;
            v9 = *(uint32_u *)(v7 + 28);
            v10 = (void *)a1->f0x10_64;
            v11 = (v8 >> 14) & 0x1f;
            if (v10 != NULL) {
                local_60 = (uint64_t)a1;
                local_50 = (uint64_t)a2;
                local_58 = (uint64_t)a3;
                local_44 = 0x3f800000;
                if ((uint8_t)VCALL(v10, 5)(v10, 0xf791a95f, v9, v2, &local_44)   != 0) {
                    v12 = ((struct s_140006000_32 *)(*(ptr_u *)(local_60 + 8)));
                    v13 = v12->f0x30_32;
                    v14 = (void *)v12->f0x0_64;
                    v12->f0x30_32 = v13 + 1;
                    v15 = ((char *)(v14)) + (uint64_t)v13 * 12;
                    *(uint32_u *)(((char *)(v15)) + 4) = 0xf791a95f;
                    *(uint32_u *)v15 = v9;
                    *(uint8_t *)(((char *)(v15)) + 8) = 2;
                    *(uint8_t *)(((char *)(v15)) + 9) = v11;
                }
                a2 = (struct s_144dbafd0_1 *)local_50;
                a3 = (void *)local_58;
                a1 = (struct s_144dbafd0_0 *)local_60;
                v6 = 0;
            } else {
                v16 = (struct s_144dbafd0_32 *)a1->f0x8_64;
                v17 = v16->f0x30_32;
                v18 = (void *)v16->f0x0_64;
                v16->f0x30_32 = v17 + 1;
                v19 = ((char *)(v18)) + (uint64_t)v17 * 12;
                *(uint32_u *)(((char *)(v19)) + 4) = 0xf791a95f;
                *(uint32_u *)v19 = v9;
                *(uint8_t *)(((char *)(v19)) + 8) = 2;
                *(uint8_t *)(((char *)(v19)) + 9) = v11;
                v6 = 0;
            }
        continue_b4:
            v5 = v5 + 80;
        } while (v4 != v5);
        v20 = 0;
        do {
            v21 = a2->f0x28_64 + v20;
            v22 = *(uint32_u *)(v21 + 64);
            if (((uint8_t)v22 & 7) == 0 || (*(uint32_u *)(g_14667a8c0 + ((uint64_t)*(uint8_t *)a3 << 2)) & v22) == 0) goto continue_b13;
            v23 = *(uint32_u *)(v21 + 28);
            v24 = (void *)a1->f0x10_64;
            v25 = (v22 >> 14) & 0x1f;
            if (v24 != NULL) {
                local_60 = (uint64_t)a1;
                local_50 = (uint64_t)a2;
                local_58 = (uint64_t)a3;
                local_44 = 0x3f800000;
                if ((uint8_t)VCALL(v24, 5)(v24, 0x98e1750c, v23, v2, &local_44)   != 0) {
                    v26 = ((struct s_140006000_32 *)(*(ptr_u *)(local_60 + 8)));
                    v27 = v26->f0x30_32;
                    v28 = (void *)v26->f0x0_64;
                    v26->f0x30_32 = v27 + 1;
                    v29 = ((char *)(v28)) + (uint64_t)v27 * 12;
                    *(uint32_u *)(((char *)(v29)) + 4) = 0x98e1750c;
                    *(uint32_u *)v29 = v23;
                    *(uint8_t *)(((char *)(v29)) + 8) = 0;
                    *(uint8_t *)(((char *)(v29)) + 9) = v25;
                }
                a2 = (struct s_144dbafd0_1 *)local_50;
                a3 = (void *)local_58;
                a1 = (struct s_144dbafd0_0 *)local_60;
                v6 = 0;
            } else {
                v30 = (struct s_144dbafd0_32 *)a1->f0x8_64;
                v31 = v30->f0x30_32;
                v32 = (void *)v30->f0x0_64;
                v30->f0x30_32 = v31 + 1;
                v33 = ((char *)(v32)) + (uint64_t)v31 * 12;
                *(uint32_u *)(((char *)(v33)) + 4) = 0x98e1750c;
                *(uint32_u *)v33 = v23;
                *(uint8_t *)(((char *)(v33)) + 8) = 0;
                *(uint8_t *)(((char *)(v33)) + 9) = v25;
                v6 = 0;
            }
        continue_b13:
            v20 = v20 + 80;
        } while (v4 != v20);
        v34 = 0;
        for (;;) {
            v35 = a2->f0x28_64 + v34;
            v36 = *(uint32_u *)(v35 + 64);
            if ((v36 & 0x700) == 0) goto continue_b22;
            if ((*(uint32_u *)(g_14667a8c0 + ((uint64_t)*(uint8_t *)a3 << 2)) & v36) == 0) goto continue_b22;
            v37 = *(uint32_u *)(v35 + 28);
            v38 = (void *)a1->f0x10_64;
            v39 = (v36 >> 14) & 0x1f;
            if (v38 != NULL) {
                local_50 = (uint64_t)a2;
                local_58 = (uint64_t)a3;
                local_44 = 0x3f800000;
                if ((uint8_t)VCALL(v38, 5)(v38, 0x7aaa9f60, v37, v2, &local_44)   != 0) {
                    v40 = (struct s_144dbafd0_32 *)a1->f0x8_64;
                    v41 = v40->f0x30_32;
                    v42 = (void *)v40->f0x0_64;
                    v40->f0x30_32 = v41 + 1;
                    v43 = ((char *)(v42)) + (uint64_t)v41 * 12;
                    *(uint32_u *)(((char *)(v43)) + 4) = 0x7aaa9f60;
                    *(uint32_u *)v43 = v37;
                    *(uint8_t *)(((char *)(v43)) + 8) = 2;
                    *(uint8_t *)(((char *)(v43)) + 9) = v39;
                }
                a2 = (struct s_144dbafd0_1 *)local_50;
                a3 = (void *)local_58;
                v6 = 0;
            } else {
                v44 = (struct s_144dbafd0_32 *)a1->f0x8_64;
                v45 = v44->f0x30_32;
                v46 = (void *)v44->f0x0_64;
                v44->f0x30_32 = v45 + 1;
                v47 = ((char *)(v46)) + (uint64_t)v45 * 12;
                *(uint32_u *)(((char *)(v47)) + 4) = 0x7aaa9f60;
                *(uint32_u *)v47 = v37;
                *(uint8_t *)(((char *)(v47)) + 8) = 2;
                *(uint8_t *)(((char *)(v47)) + 9) = v39;
                v6 = 0;
            }
        continue_b22:
            v34 = v34 + 80;
            if (v4 == v34) {
                return v6 & 1;
            }
        }
    }
    return 1 & 1;
}

int32_t sub_144dbb310(void *a1, uint16_t a2)
{
    uint64_t v1, v5, v27;
    uint32_t v2, v3, v4, v28;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v24, v25;
    void *v14, *v26;
    v256_t v15, v16, v17, v18, v19, v20, v21, v22, v23;

    if (a2 != 0) {
        if (a2 < 32) {
            v1 = 0;
            v2 = 0;
        } else {
            v3 = a2;
            v4 = v3 & 0xffffffe0;
            v5 = 0;
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 0;
            v11 = 0;
            v12 = 0;
            v13 = 0;
            do {
                v14 = ((char *)(a1)) + v5;
                v15 = concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v14)) + 1024), *(uint32_u *)(((char *)(v14)) + 1104), 32, 32), *(uint32_u *)(((char *)(v14)) + 1184), 64, 32), *(uint32_u *)(((char *)(v14)) + 1264), 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v14)) + 704), *(uint32_u *)(((char *)(v14)) + 784), 32, 32), *(uint32_u *)(((char *)(v14)) + 864), 64, 32), *(uint32_u *)(((char *)(v14)) + 944), 96, 32));
                v16 = concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v14)) + 1664), *(uint32_u *)(((char *)(v14)) + 1744), 32, 32), *(uint32_u *)(((char *)(v14)) + 1824), 64, 32), *(uint32_u *)(((char *)(v14)) + 1904), 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v14)) + 1344), *(uint32_u *)(((char *)(v14)) + 1424), 32, 32), *(uint32_u *)(((char *)(v14)) + 1504), 64, 32), *(uint32_u *)(((char *)(v14)) + 1584), 96, 32));
                v5 = v5 + 2560;
                v17 = concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v14)) + 384), *(uint32_u *)(((char *)(v14)) + 464), 32, 32), *(uint32_u *)(((char *)(v14)) + 544), 64, 32), *(uint32_u *)(((char *)(v14)) + 624), 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v14)) + 64), *(uint32_u *)(((char *)(v14)) + 144), 32, 32), *(uint32_u *)(((char *)(v14)) + 224), 64, 32), *(uint32_u *)(((char *)(v14)) + 304), 96, 32));
                v18 = concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v14)) + 2304), *(uint32_u *)(((char *)(v14)) + 2384), 32, 32), *(uint32_u *)(((char *)(v14)) + 2464), 64, 32), *(uint32_u *)(((char *)(v14)) + 2544), 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v14)) + 1984), *(uint32_u *)(((char *)(v14)) + 2064), 32, 32), *(uint32_u *)(((char *)(v14)) + 2144), 64, 32), *(uint32_u *)(((char *)(v14)) + 2224), 96, 32));
                v19 = v_sub32x8(v_sub32x8(v_sub32x8(concat256_128(v7, v6), v_sgt32x8(and256(v17, v256(0x7000000070, 0x7000000070, 0x7000000070, 0x7000000070)), v256(0, 0, 0, 0))), v_sgt32x8(and256(v17, v256(0x700000007, 0x700000007, 0x700000007, 0x700000007)), v256(0, 0, 0, 0))), v_sgt32x8(and256(v17, v256(0x70000000700, 0x70000000700, 0x70000000700, 0x70000000700)), v256(0, 0, 0, 0)));
                v20 = v_sub32x8(v_sub32x8(v_sub32x8(concat256_128(v11, v10), v_sgt32x8(and256(v16, v256(0x7000000070, 0x7000000070, 0x7000000070, 0x7000000070)), v256(0, 0, 0, 0))), v_sgt32x8(and256(v16, v256(0x700000007, 0x700000007, 0x700000007, 0x700000007)), v256(0, 0, 0, 0))), v_sgt32x8(and256(v16, v256(0x70000000700, 0x70000000700, 0x70000000700, 0x70000000700)), v256(0, 0, 0, 0)));
                v21 = v_sub32x8(v_sub32x8(v_sub32x8(concat256_128(v9, v8), v_sgt32x8(and256(v15, v256(0x7000000070, 0x7000000070, 0x7000000070, 0x7000000070)), v256(0, 0, 0, 0))), v_sgt32x8(and256(v15, v256(0x700000007, 0x700000007, 0x700000007, 0x700000007)), v256(0, 0, 0, 0))), v_sgt32x8(and256(v15, v256(0x70000000700, 0x70000000700, 0x70000000700, 0x70000000700)), v256(0, 0, 0, 0)));
                v22 = v_sub32x8(v_sub32x8(v_sub32x8(concat256_128(v13, v12), v_sgt32x8(and256(v18, v256(0x7000000070, 0x7000000070, 0x7000000070, 0x7000000070)), v256(0, 0, 0, 0))), v_sgt32x8(and256(v18, v256(0x700000007, 0x700000007, 0x700000007, 0x700000007)), v256(0, 0, 0, 0))), v_sgt32x8(and256(v18, v256(0x70000000700, 0x70000000700, 0x70000000700, 0x70000000700)), v256(0, 0, 0, 0)));
                v6 = trunc128_256(v19);
                v7 = extract128_256(v19, 128);
                v8 = trunc128_256(v21);
                v9 = extract128_256(v21, 128);
                v10 = trunc128_256(v20);
                v11 = extract128_256(v20, 128);
                v12 = trunc128_256(v22);
                v13 = extract128_256(v22, 128);
            } while ((uint64_t)(v3 >> 5 << 9) * 5 != v5);
            v23 = v_add32x8(v_add32x8(v22, v20), v_add32x8(v21, v19));
            v24 = v_add32x4(v_shuffle32x4(extract128_256(v23, 128), trunc128_256(v23), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v23, 128), trunc128_256(v23), 1, 3, 5, 7));
            v25 = v_add32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v2 = v_add32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if (v4 == v3) {
                return v2;
            }
            v1 = v4;
        }
        v26 = ((char *)(a1)) + ((uint32_t)(v1 * 5) << 4) + 64;
        v27 = a2 - v1;
        for (;;) {
            v28 = *(uint32_u *)v26;
            v2 = v2 + 1 - ((v28 & 0x70) == 0) + 1 - ((v28 & 7) == 0) + 1 - ((v28 & 0x700) == 0);
            if (v27 == 1) {
                return v2;
            }
            v26 = ((char *)(v26)) + 80;
            v27 = v27 - 1;
        }
    }
    return 0;
}

void class_1461ae0e0::sub_144dbb6a0(struct s_1400092e0_2 *a2, void *a3)
{
    bool v1;
    uint8_t v2, v11, v16, v23, v27, v50, v52, v54;
    struct class_14667a960 *v3, *v4, *v37, *v51;
    struct s_144e2ac90_0 *v5;
    struct s_144dbb6a0_33 *v6;
    uint32_t v7, v18, v30, v33, v43, v56;
    uint64_t v8, v9, v10, v12, v17, v21, v22, v24, v29, v35, v42, v46, v55;
    uint16_t v13, v25, v41;
    float v14, v26;
    struct s_144dbb6a0_32 *v15, *v28, *v39, *v53;
    void *v19, *v20, *v31, *v32, *v34, *v36, *v38, *v40, *v44, *v45, *v47, *v48, *v49, *v57, *v58;
    uint8_t local_88[52];
    uint32_t local_54;
    uint64_t local_48;

    v1 = a3 != NULL;
    if (v1) {
        v2 = *(uint8_t *)a3;
    } else {
        v2 = 0;
    }
    v3 = (struct class_14667a960 *)this->f0x10_64;
    if (v3 != NULL) {
        if (this->f0x20_64 != 0) {
            if ((uint32_t)v3->vt->vf6(v3)   == 1) {
                v4 = (struct class_14667a960 *)this->f0x10_64;
                if (v4->f0xc_32 != 0) {
                    v5 = (struct s_144e2ac90_0 *)this->f0x20_64;
                    local_48 = 0;
                    sub_144dbad40(v5, &local_48, a2, v4, ((uint64_t)(((char *)((void *)this)) + 24)));
                    v6 = (struct s_144dbb6a0_33 *)local_48;
                    sub_1452fa330(a2, ((struct s_14005f8f0_1 *)(&local_54)));
                    v7 = a2->f0x30_32;
                    if (v7 == 0) {
                        sub_144e2aa90(&local_48);
                        return;
                    }
                    v8 = ((uint64_t)v6 + ((uint64_t)v6->f0x20_32 << 3) + 51) & 0xfffffffffffffff0;
                    if (!v1) {
                        v9 = 0;
                        for (;;) {
                            v10 = a2->f0x0_64 + v9;
                            v11 = *(uint8_t *)(v10 + 8);
                            v12 = (uint64_t)local_88 + ((uint64_t)v11 << 1) + 52;
                            v13 = *(uint16_u *)v12;
                            v14 = *(float_u *)(v8 + ((uint64_t)v13 << 2));
                            if (v14 != 0.0f) {
                                v15 = (struct s_144dbb6a0_32 *)this->f0x8_64;
                                v16 = *(uint8_t *)(v10 + 9);
                                v17 = *(uint64_u *)v10;
                                v18 = v15->f0x30_32;
                                v19 = (void *)v15->f0x0_64;
                                v15->f0x30_32 = v18 + 1;
                                v20 = ((char *)(v19)) + (uint64_t)v18 * 12;
                                *(uint64_u *)v20 = v17;
                                *(uint8_t *)(((char *)(v20)) + 8) = v11;
                                *(uint8_t *)(((char *)(v20)) + 9) = v16;
                            }
                            v9 = v9 + 12;
                            *(uint16_u *)v12 = v13 + 1;
                            if (((uint64_t)v7 << 2) + ((uint64_t)v7 << 3) == v9) {
                                sub_144e2aa90(&local_48);
                                return;
                            }
                        }
                    }
                    v21 = 0;
                    do {
                        v22 = a2->f0x0_64 + v21;
                        v23 = *(uint8_t *)(v22 + 8);
                        v24 = (uint64_t)local_88 + ((uint64_t)v23 << 1) + 52;
                        v25 = *(uint16_u *)v24;
                        v26 = *(float_u *)(v8 + ((uint64_t)v25 << 2));
                        if (v26 == 0.0f) goto continue_144dbb938;
                        v27 = *(uint8_t *)(v22 + 9);
                        if ((((uint32_t)1 << (v2 & 0x1f)) & v27) != 0) {
                            v28 = (struct s_144dbb6a0_32 *)this->f0x8_64;
                            v29 = *(uint64_u *)v22;
                            v30 = v28->f0x30_32;
                            v31 = (void *)v28->f0x0_64;
                            v28->f0x30_32 = v30 + 1;
                            v32 = ((char *)(v31)) + (uint64_t)v30 * 12;
                            *(uint64_u *)v32 = v29;
                            *(uint8_t *)(((char *)(v32)) + 8) = v23;
                            *(uint8_t *)(((char *)(v32)) + 9) = v27;
                        }
                    continue_144dbb938:
                        v21 = v21 + 12;
                        *(uint16_u *)v24 = v25 + 1;
                    } while (((uint64_t)v7 << 2) + ((uint64_t)v7 << 3) != v21);
                    sub_144e2aa90(&local_48);
                    return;
                }
            }
        }
    }
    v33 = a2->f0x30_32;
    if (v33 == 0) {
        return;
    }
    v34 = ((char *)((void *)this)) + 24;
    if (!v1) {
        v35 = 0;
        for (;;) {
            v36 = (void *)a2->f0x0_64;
            local_54 = 0x3f800000;
            v37 = (struct class_14667a960 *)this->f0x10_64;
            if (v37 != NULL) {
                v38 = ((char *)(v36)) + v35;
                if ((uint8_t)v37->vt->vf5(v37, *(uint32_u *)(((char *)(v38)) + 4), *(uint32_u *)v38, v34, &local_54)   == 0) goto continue_b7;
            }
            v39 = (struct s_144dbb6a0_32 *)this->f0x8_64;
            v40 = ((char *)(v36)) + v35;
            v41 = *(uint16_u *)(((char *)(v40)) + 8);
            v42 = *(uint64_u *)v40;
            v43 = v39->f0x30_32;
            v44 = (void *)v39->f0x0_64;
            v39->f0x30_32 = v43 + 1;
            v45 = ((char *)(v44)) + (uint64_t)v43 * 12;
            *(uint64_u *)v45 = v42;
            *(uint16_u *)(((char *)(v45)) + 8) = v41;
        continue_b7:
            v35 = v35 + 12;
            if (((uint64_t)v33 << 2) + ((uint64_t)v33 << 3) == v35) {
                return;
            }
        }
    }
    v46 = 0;
    for (;;) {
        v47 = (void *)a2->f0x0_64;
        local_54 = 0x3f800000;
        v48 = ((char *)(v47)) + v46;
        v49 = ((char *)(v48)) + 9;
        v50 = *(uint8_t *)v49;
        if ((((uint32_t)1 << (v2 & 0x1f)) & v50) == 0) goto continue_b23;
        v51 = (struct class_14667a960 *)this->f0x10_64;
        if (v51 == NULL) {
            v52 = v50;
        } else {
            if ((uint8_t)v51->vt->vf5(v51, *(uint32_u *)(((char *)(v48)) + 4), *(uint32_u *)v48, v34, &local_54)   == 0) goto continue_b23;
            v52 = *(uint8_t *)v49;
        }
        v53 = (struct s_144dbb6a0_32 *)this->f0x8_64;
        v54 = *(uint8_t *)(((char *)(v48)) + 8);
        v55 = *(uint64_u *)v48;
        v56 = v53->f0x30_32;
        v57 = (void *)v53->f0x0_64;
        v53->f0x30_32 = v56 + 1;
        v58 = ((char *)(v57)) + (uint64_t)v56 * 12;
        *(uint64_u *)v58 = v55;
        *(uint8_t *)(((char *)(v58)) + 8) = v54;
        *(uint8_t *)(((char *)(v58)) + 9) = v52;
    continue_b23:
        v46 = v46 + 12;
        if (((uint64_t)v33 << 2) + ((uint64_t)v33 << 3) == v46) {
            return;
        }
    }
}

void sub_144dbb9a0(void *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v8, v10, v11, v14, v15, v18, v19;
    void *v2, *v3, *v5, *v17;
    uint8_t v7;
    uint32_t v9, v12, v16;
    struct s_144dbb9a0_32 *v13;
    uint8_t local_458[1032];
    uint8_t local_50[16];

    sub_144fd9dd0(local_50, sub_14023cb90());
    v1 = a2;
    v2 = (void *)sub_144f97130((v1 << 2) + (v1 << 3));
    if (v2 != NULL) {
        v3 = v2;
        do {
            *(uint64_u *)v3 = 0;
            v3 = ((char *)(v3)) + 12;
        } while ((uint64_t)v3 != (uint64_t)v2 + v1 * 12);
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    __chkstk();
    *(ptr_u *)&local_50[8] = v2;
    v4 = 0;
    do {
        memset(local_458, 0, 1024);
        v5 = a1;
        v6 = v1;
        do {
            v7 = (uint8_t)(v4 << 3) & 0x3f;
            v8 = (uint64_t)local_458 + ((uint64_t)(uint8_t)lshr64(*(uint64_u *)v5, v7) << 2);
            *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
            v5 = ((char *)(v5)) + 12;
            v6 = v6 - 1;
        } while (v6 != 0);
        v9 = 0;
        v10 = 0;
        do {
            v11 = (uint64_t)local_458 + (v10 << 2);
            v12 = v9 + *(uint32_u *)v11;
            *(uint32_u *)v11 = v12;
            v9 = v12;
            v10 = v10 + 1;
        } while (v10 != 256);
        v13 = ((struct s_14001b020_1 *)(((char *)(a1)) + (v1 * 12 - 12)));
        v14 = v1;
        do {
            v15 = (uint64_t)local_458 + ((uint64_t)(uint8_t)lshr64(v13->f0x0_64, v7) << 2);
            v16 = *(uint32_u *)v15 - 1;
            *(uint32_u *)v15 = v16;
            v17 = ((char *)(v2)) + (uint64_t)v16 * 12;
            *(uint32_u *)(((char *)(v17)) + 8) = v13->f0x8_32;
            *(uint64_u *)v17 = v13->f0x0_64;
            v13 = ((struct s_14001b020_1 *)(((char *)((void *)v13)) - 12));
            v14 = v14 - 1;
        } while (v14 != 0);
        v4 = v4 + 1;
        v18 = (uint64_t)v2;
        v2 = a1;
        a1 = (void *)v18;
    } while (v4 != 8);
    v19 = *(uint64_u *)&local_50[8];
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    return;
}
