#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c7fd00.h"
#include "unsorted/140007980.h"
#include "unsorted/140047d40.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14020c490.h"
#include "unsorted/140264850.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/141095fa0.h"
#include "unsorted/1410bee90.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/141903fa0.h"
#include "unsorted/141a972f0.h"
#include "unsorted/141abcea0.h"
#include "unsorted/141acace0.h"
#include "unsorted/142128250.h"
#include "unsorted/1421bac40.h"
#include "unsorted/14304bef0.h"
#include "unsorted/14304c060.h"
#include "unsorted/144eae470.h"
#include "unsorted/144f97130.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1454d6430.h"
#include "unsorted/145b6aff0.h"

struct class_1467019a0 *sub_144c7fd00(uint64_t a1)
{
    struct class_1467019a0 *v1;

    v1 = (struct class_1467019a0 *)sub_144f97130(296);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_1467019a0_vtbl *)((void *)&g_1467019a0));
    v1->f0x98_64 = 16;
    v1->f0x120_64 = 0;
    ((struct class_1467019a0 *)(v1))->sub_144c802b0();
    return v1;
}

void class_1467019a0::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd6cb0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_1467019a0::vf40(uint64_t a2, uint32_t a3)
{
    void *v1, *v13, *v14, *v17, *v24, *v25;
    struct s_144c7fda0_32 *v2;
    uint32_t v3, v5, v15;
    uint64_t v4, v6, v8, v9, v10, v12, v16, v19, v20, v21, v23, v26;
    struct s_144c7fda0_34 *v7;
    bool v11, v22;
    struct s_144c7fda0_35 *v18;
    struct class_1463bd850 *v27;
    uint8_t local_e8[32];
    uint64_t local_c8;
    uint8_t local_c0[16];

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), local_c0);
    v2 = ((struct s_14023f840_35 *)(*(ptr_u *)local_c0));
    if (v2 == NULL) {
        return;
    }
    if (sub_144eae890(v2->f0x110_32) == 0) {
        return;
    }
    *(uint32_u *)local_c0 = 16;
    v3 = this->f0x9c_32;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = ((uint64_t)(sub_144c80150(((struct s_144c80150_0 *)(*(uint64_u *)(((char *)((void *)this)) + v4 + 160))))));
        if (v6 != 0) {
            *(uint64_u *)(local_e8 + ((uint64_t)v5 << 3) + 48) = v6;
            v5 = v5 + 1;
        }
        v4 = v4 + 8;
    } while ((uint64_t)v3 << 3 != v4);
    *(uint32_u *)&local_c0[4] = v5;
    if (v5 == 0) {
        return;
    }
    local_c8 = 0;
    if (v5 != 1 || (*(uint8_t *)(this->f0x8_64 + 56) & 2) != 0) {
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6c9b0));
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0xfffffe) break;
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = v7->f0x20_64;
            v11 = v8 == v10;
            v7->f0x20_64 = v11 ? (*(uint32_u *)(v7->f0x28_64 + v9) & 0xffffff) | (v8 & 0xffffffff00000000) : v10;
            if (v8 == v10) {
                v7->f0x10_32 = v7->f0x10_32 + 1;
                v12 = v7->f0x28_64 + v9;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v7->f0x30_32;
                v13 = (void *)v7->f0x0_64;
                if (v13 == NULL) break;
                v14 = ((char *)(v13)) + v7->f0x8_32 * (uint32_t)v8;
                if (v7->f0x18_64 != 0) {
                    sub_14004c030(v7, v14);
                }
                sub_141abcea0(((struct s_141abcea0_0 *)(v14)));
                v15 = *(uint32_u *)&local_c0[4];
                if (v15 != 0) {
                    v16 = 0;
                    do {
                        sub_145b6aff0(((struct s_145b6b010_0 *)(v14)), ((void *)(*(uint64_u *)(local_e8 + v16 + 48))), 1);
                        v16 = v16 + 8;
                    } while ((uint64_t)v15 << 3 != v16);
                }
                v17 = ((char *)(v14)) + 204;
                *(uint32_u *)v17 = (*(uint32_u *)v17 & 0xfffffffc) | ((*(uint32_u *)(this->f0x8_64 + 56) >> 1) & 1);
                v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v19 = v18->f0x20_64;
                for (;;) {
                    if ((uint32_t)v19 == 0x1fffe) break;
                    v20 = (uint64_t)(uint32_t)v19 << 2;
                    v21 = v18->f0x20_64;
                    v22 = v19 == v21;
                    v18->f0x20_64 = v22 ? (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000) : v21;
                    if (v19 == v21) {
                        v18->f0x10_32 = v18->f0x10_32 + 1;
                        v23 = v18->f0x28_64 + v20;
                        *(uint32_u *)v23 = *(uint32_u *)v23 | v18->f0x30_32;
                        v24 = (void *)v18->f0x0_64;
                        if (v24 == NULL) break;
                        v25 = ((char *)(v24)) + v18->f0x8_32 * (uint32_t)v19;
                        if (v18->f0x18_64 != 0) {
                            sub_14004c030(v18, v25);
                        }
                        ((struct class_1463bd850 *)((struct class_1463bd850 *)v25))->ctor_2(v14);
                        local_c8 = (uint64_t)v25;
                        sub_1454d6430(((char *)((void *)this)) + 288, ((struct s_1401774e0_36 *)(v25)));
                        v26 = local_c8;
                        goto L_b31;
                    }
                    v19 = v22 ? v19 : v21;
                }
                __trap("bp");
            }
            v8 = v11 ? v8 : v10;
        }
        __trap("bp");
    }
    v26 = *(uint64_u *)&local_c0[8];
    local_c8 = v26;
L_b31:
    if (v26 != 0) {
        if ((uint8_t)VCALL(v2, 75)(v2, &local_c8, *(uint8_t *)(this->f0x8_64 + 56) & 1)   == 0) {
            v27 = (struct class_1463bd850 *)local_c8;
            if (v27 != NULL) {
                v27->vt->vf0_deleting_dtor(v27, 1);
            }
        }
    }
    return;
}

void class_1467019a0::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c800f0_33 *v1;
    uint64_t v2;

    if (a3 != 0) {
        return;
    }
    if ((*(uint8_t *)(this->f0x8_64 + 56) & 2) != 0) {
        v1 = (struct s_144c800f0_33 *)this->f0x120_64;
        if (v1 != NULL) {
            sub_14304c060(v1->f0x168_64, v1->f0x170_32);
        }
    }
    v2 = this->f0x88_64;
    if (!((v2 >> 18) & 1)) {
        this->f0x88_64 = v2 | 0x2000000;
    }
    return;
}

struct class_1463b0070 *sub_144c80150(struct s_144c80150_0 *a1)
{
    uint32_t v1;
    struct s_144c80150_33 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8;
    struct class_1463b0070 *v9;
    float v10;
    uint8_t local_28[16];

    v1 = *(uint32_u *)(a1->f0x8_64 + 12);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((struct class_1463b0070 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_1463b0070 *)(v9))->ctor((((uint8_t)v1 & 0x40) == 0 ? (v1 & 1) << 8 : 512) + (uint64_t)(((v1 & 0x20) << 19) | ((v1 & 4) >> 2 << 19)) + 8, ((struct class_1463b5c60 *)(a1->f0x20_64)));
            a1->f0x20_64 = 0;
            v10 = *(float_u *)(a1->f0x8_64 + 56);
            if (v10 > 0.0f) {
                *(float_u *)local_28 = v10;
                *(uint64_u *)&local_28[8] = 0x500000000;
                sub_1409c7a60(((struct s_140341340_1 *)(local_28)), v10);
                *(uint32_u *)(((char *)((void *)v9)) + 1532) = *(uint32_u *)local_28;
                *(uint32_u *)(((char *)((void *)v9)) + 1536) = 0x3f000000;
                *(uint64_u *)(((char *)((void *)v9)) + 1540) = *(uint64_u *)&local_28[8];
            }
            return v9;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

void sub_144c80290(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 3)(v1, 1); return;
}

void class_1467019a0::sub_144c802b0()
{
    struct s_144c802b0_32 *v1;
    uint32_t v2, v7, v8;
    uint64_t v3, v4, v6;
    void *v5;

    v1 = (struct s_144c802b0_32 *)this->f0x8_64;
    if (v1->f0x44_32 != 0) {
        v2 = this->f0x9c_32;
        v3 = 0;
        v4 = 0;
        while (v2 != this->f0x98_32) {
            v5 = (void *)(v1->f0x48_64 + v3);
            v6 = VCALL(v5, 1)(v5);
            v7 = this->f0x9c_32;
            v4 = v4 + 1;
            v8 = v7 + 1;
            this->f0x9c_32 = v8;
            *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v7 << 3) + 160) = v6;
            v1 = (struct s_144c802b0_32 *)this->f0x8_64;
            if (v4 >= v1->f0x44_32) break;
            v2 = v8;
            v3 = v3 + 64;
        }
    }
    return;
}
