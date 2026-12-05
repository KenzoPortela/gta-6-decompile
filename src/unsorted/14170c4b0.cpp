#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14170c4b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d100.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401f1590.h"
#include "unsorted/14025f410.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144f85630.h"

uint64_t sub_14170c4b0(struct s_14170c4b0_0 *a1, struct s_14170c4b0_1 *a2)
{
    uint32_t v1;
    struct s_14170c4b0_32 *v2;
    struct s_14170c4b0_33 *v3;
    int16_t v4;
    int64_t v5;
    int32_t v6;
    uint64_t v7, v9;
    struct s_14170c4b0_34 *v8;
    uint8_t local_34[4];
    uint16_t local_30;
    uint8_t local_2c[4];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_14170c6f0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_14170c4b0_32 *)sub_144f855e0(v1);
    if (v2 != NULL && v2->f0x1e0_8 != 9) {
        return 0;
    }
    v3 = (struct s_14170c4b0_33 *)sub_144f85630(v1);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(v3->f0x0_16, v3->f0x8_16) == 0) {
        return 0;
    }
    if (a1->f0x76_8 == 1) {
        VCALL(a1, 21)(a1, local_2c);
        VCALL(a1, 22)(a1, local_34);
        if (*(uint16_u *)local_2c != 0xffff && *(uint16_u *)local_34 != 0xffff) {
            v4 = v3->f0x118_16;
            if ((int32_t)v4 + 8 >= (int32_t)((uint32_t)sub_144eb6c10(v3) - 1)) {
                return 0;
            }
            v5 = (int64_t)v4 + 8;
            for (;;) {
                if (v5 >= (int32_t)((uint32_t)sub_144eb6c10(v3) - 1)) {
                    return 0;
                }
                if (*(uint32_u *)local_2c == *(uint32_u *)(((char *)((void *)v3)) + (v5 << 3))) break;
                v5 = v5 + 1;
            }
            if (*(uint32_u *)local_34 != *(uint32_u *)(((char *)((void *)v3)) + (((v5 << 32) + 4294967296) >> 29))) {
                return 0;
            }
        }
    } else {
        VCALL(a1, 21)(a1, &local_30);
        if (local_30 != 0xffff) {
            v6 = (int32_t)(int16_t)v3->f0x118_16 + 8;
            if (v6 >= (int32_t)sub_144eb6c10(v3)) {
                return 0;
            }
            v7 = sub_144eb6c10(v3);
            if ((uint8_t)sub_14170c650(v3, &local_30, (uint32_t)v6, (uint32_t)v7, 0) == 0) {
                return 0;
            }
        }
    }
    v8 = (struct s_14170c4b0_34 *)sub_144e24670(a2->f0x9c_32);
    if (v8 == NULL || (v8->f0x14_8 & 8) == 0) {
        v9 = VCALL(a1, 29)(a1, a2);
        return v9;
    }
    return 0;
}

int8_t sub_14170c650(void *a1, void *a2, int32_t a3, int32_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (void *)a5;
    if (*(uint16_u *)a2 == 0xffff) {
        return 0;
    }
    if (a4 <= a3) {
        return 0;
    }
    v2 = *(uint32_u *)a2;
    v3 = a3;
    v4 = a4 - a3;
    while (v2 != *(uint32_u *)(((char *)(a1)) + (v3 << 3))) {
        if (v4 == 1) {
            return 0;
        }
        v3 = v3 + 1;
        v4 = v4 - 1;
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = v3;
        return 1;
    }
    return 1;
}

void *class_146353400::vf21(void *a2)
{
    struct s_14170c690_32 *v1;
    uint32_t v2;

    v1 = (struct s_14170c690_32 *)this->f0x170_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x14_32;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

void *class_1463536a0::vf21(void *a2)
{
    uint32_t v1;

    if (this->f0x1d0_16 == 0xffff) {
        if (this->f0x174_32 == 0) {
            v1 = 0xffffffff;
        } else {
            v1 = *(uint32_u *)this->f0x178_64;
        }
    } else {
        v1 = this->f0x1d0_32;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

int8_t sub_14170c6f0(uint32_t a1)
{
    struct s_14170c6f0_32 *v1;
    struct s_14170c6f0_35 *v2;
    int32_t v3;
    uint64_t v4;
    struct s_14170c6f0_33 *v5;
    struct s_14170c6f0_34 *v6;

    v1 = (struct s_14170c6f0_32 *)sub_144eb3750(a1);
    if (v1 != NULL) {
        v2 = (struct s_14170c6f0_35 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 == NULL || (v2->f0x3c0_8 & 4) == 0) {
            return 1;
        }
        v3 = v2->f0x3b8_32;
        if (v3 < 1) {
            return 1;
        }
        v4 = 0;
        while ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 != 0x20000) {
            v4 = v4 + 1;
            if ((uint64_t)v3 == v4) {
                return 1;
            }
        }
        v2 = (struct s_14170c6f0_35 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v2->f0x650_64)), 2);
        if (v2 != NULL) {
            return 0;
        }
        return 1;
    }
    v5 = (struct s_14170c6f0_33 *)sub_144dc1e80(a1);
    if (v5 != NULL) {
        v6 = (struct s_14170c6f0_34 *)sub_144dc1f50(v5->f0xc4_32, ((void *)(v5->f0xc8_64)));
        if (v6 != NULL) {
            return v6->f0x50_32 != 0;
        }
    }
    return 0;
}
