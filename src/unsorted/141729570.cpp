#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141729570.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140077680.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/14082e1f0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140fbcfe0.h"
#include "unsorted/14109ad40.h"
#include "unsorted/1419fd800.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/145478af0.h"

void sub_141729570(struct s_141729570_0 *a1, struct s_141729570_1 *a2, struct s_141729570_2 *a3)
{
    uint64_t v1, v4, v5, v7, v9;
    uint16_t v2;
    struct s_141729570_32 *v3;
    void *v6;
    struct s_1419fd800_0 *v8;
    uint32_t local_1fc;
    uint8_t local_1f8[228];
    uint8_t local_d8[184];

    v1 = a1->f0x8_64;
    v2 = atomic_or16((uint64_t)&a1->f0x14_16, 2);
    v3 = (struct s_141729570_32 *)sub_140871a00();
    if (v3 != NULL) {
        v4 = v1 & 0xfffffffffffffff0;
        ((struct class_14627bad0 *)((struct class_14627bad0 *)v3))->ctor(a2, a3);
        sub_14082e1f0(v3, -1.0f);
        v3->f0x28_8 = v3->f0x28_8 | 0x10;
        sub_140871790(*(uint32_u *)(v4 + 156), v3);
    }
    v5 = sub_144f3aef0(a3->f0x9c_32);
    if (v5 == 0) {
        return;
    }
    v6 = (void *)(v5 + 16);
    v7 = sub_1450e52e0(v6, 216);
    if ((uint32_t)v7 != 0) {
        if ((uint32_t)sub_144dc06c0((uint32_t)v7, 216)   <= 5000) {
            return;
        }
    }
    sub_145478af0(v6, 216, *(uint32_u *)&g_14abbef40);
    v8 = (struct s_1419fd800_0 *)sub_144dd30d0(a2->f0x9c_32, 216);
    if (v8 != NULL) {
        sub_1407d1e30(local_1f8, 216);
        local_1fc = 0x15d35a6f;
        sub_1419fd800(v8, &local_1fc, local_1f8);
        sub_1403c9020(local_d8);
        if (*(uint16_u *)&local_1f8[226] != 0) {
            v9 = *(uint64_u *)&local_1f8[216];
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        }
    }
    return;
}

struct class_14627bad0 *class_14627bad0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = (void *)&g_14627bad0;
    this->f0x10_32 = 163;
    local_48 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(this, local_38, a2, a3);
    return this;
}
