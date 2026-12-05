#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a54390.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/141484d20.h"
#include "unsorted/141484fb0.h"
#include "unsorted/141855c70.h"
#include "unsorted/141af35b0.h"
#include "unsorted/141cf2c60.h"
#include "unsorted/141cf2d90.h"
#include "unsorted/141cf2e10.h"
#include "unsorted/1420bb0f0.h"
#include "unsorted/14426e050.h"
#include "unsorted/145109ec0.h"
#include "unsorted/145a54630.h"

void class_1465bf530::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_145a543d0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_145a543d0(struct class_1465bf530 *a1)
{
    struct class_1466478f0 *v1;
    struct s_145a543d0_33 *v2, *v5;
    void *v3;
    bool v4;
    uint64_t local_18;

    v1 = (struct class_1466478f0 *)a1->f0x48_64;
    if (sub_1418560d0(v1) == 0) {
        return;
    }
    if (v1->f0xc_32 != 1) {
        return;
    }
    if (a1->f0x30_32 == 1) {
        v2 = (struct s_145a543d0_33 *)a1->f0x58_64;
        sub_141484fb0(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), &local_18, 5);
        v3 = (void *)local_18;
        if (v3 != NULL) {
            VCALL(v3, 4)(v3, ((char *)((void *)a1)) + 208);
        }
        sub_141484dd0(((struct s_140007f80_0 *)(a1)));
        v1 = (struct class_1466478f0 *)a1->f0x48_64;
    }
    a1->f0x30_32 = 0;
    a1->f0x1e0_64 = ((uint64_t)(sub_141cf2c60(a1, ((char *)((void *)v1)) + 16)));
    a1->f0x2a0_8 = a1->f0x2a0_8 & 0xe6;
    v4 = *(uint64_u *)(sub_14510c5f0() + 40) != 0;
    sub_145a544c0(a1, v4);
    v5 = (struct s_145a543d0_33 *)a1->f0x58_64;
    sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 5, ((char *)((void *)a1)) + 208, a1->f0x1e0_64);
    return;
}

int8_t sub_145a544c0(struct class_1465bf530 *a1, uint8_t a2)
{
    struct class_1466478f0 *v1;
    uint64_t v2;
    uint8_t v3;
    void *v4;
    struct s_145a544c0_32 *v5;

    sub_141cf2e10(a1, a2);
    v1 = (struct class_1466478f0 *)a1->f0x48_64;
    if (a1->f0x30_32 != 0) {
        v2 = ((uint64_t)(sub_1420bb0f0(a1)));
        if (v2 == 0) {
            v3 = (a1->f0x2a0_8 & 0xfb) | (uint8_t)(a1->f0x30_32 != 0 ? (uint32_t)(uint8_t)((a2 ^ 1) << 2) : 4);
            a1->f0x2a0_8 = v3;
            return v3;
        }
    } else {
        a1->f0x148_64 = v1->f0x18_64;
        sub_145a54630(((struct s_140123730_33 *)(((char *)((void *)a1)) + 336)), ((struct s_140040120_33 *)(((char *)((void *)v1)) + 32)));
        sub_141af35b0(((struct s_140123730_33 *)(((char *)((void *)a1)) + 352)), ((struct s_140040120_33 *)(((char *)((void *)v1)) + 48)));
        v4 = ((char *)((void *)a1)) + 368;
        *(uint128_u *)v4 = *(uint128_u *)(((char *)((void *)v1)) + 64);
        a1->f0x190_32 = v1->f0x60_32;
        a1->f0x188_64 = v1->f0x58_64;
        *(v256_u *)(((char *)((void *)a1)) + 408) = *(v256_u *)(((char *)((void *)v1)) + 104);
        sub_141cf2d90(((char *)((void *)a1)) + 448, ((void *)(v1->f0x90_64)));
        sub_141cf2d90(((char *)((void *)a1)) + 464, ((void *)(v1->f0xa0_64)));
        a1->f0x1d8_8 = v1->f0xa8_8;
        a1->f0x148_32 = 0x4be60f10;
        a1->f0x19c_32 = 0;
        a1->f0x1ac_32 = *(uint32_u *)(a1->f0x48_64 + 176);
        a1->f0x158_16 = 0;
        *(uint128_t *)v4 = 0;
        v2 = ((uint64_t)(sub_141cf2c60(a1, ((char *)((void *)a1)) + 320)));
    }
    v5 = (struct s_145a544c0_32 *)a1->f0x58_64;
    sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 5, ((char *)((void *)a1)) + 96, v2);
    v3 = (a1->f0x2a0_8 & 0xfb) | (uint8_t)(a1->f0x30_32 != 0 ? (uint32_t)(uint8_t)((a2 ^ 1) << 2) : 4);
    a1->f0x2a0_8 = v3;
    return v3;
}
