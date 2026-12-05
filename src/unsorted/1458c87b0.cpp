#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c87b0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140008a30.h"
#include "unsorted/140088fc0.h"
#include "unsorted/140094900.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140590d30.h"
#include "unsorted/1405910f0.h"
#include "unsorted/140591110.h"
#include "unsorted/140591260.h"
#include "unsorted/140591360.h"
#include "unsorted/1405c63d0.h"
#include "unsorted/1405c6460.h"
#include "unsorted/140669c40.h"
#include "unsorted/1407bca30.h"
#include "unsorted/1407cc710.h"
#include "unsorted/140b454a0.h"
#include "unsorted/14108abf0.h"
#include "unsorted/1419db1e0.h"
#include "unsorted/1419db220.h"
#include "unsorted/141b461a0.h"
#include "unsorted/141be2f20.h"
#include "unsorted/1422f2890.h"
#include "unsorted/142a270a0.h"
#include "unsorted/142a3d190.h"
#include "unsorted/144f21b90.h"
#include "unsorted/144f82050.h"
#include "unsorted/1453d1b00.h"
#include "unsorted/14585e610.h"
#include "unsorted/1458c8c50.h"

void class_146311fe0::vf39(struct s_140094bc0_1 *a2)
{
    void *v1;
    struct s_1458c87b0_32 *v2;
    uint64_t v3;
    struct s_1458c87b0_33 *v4;
    struct s_140591110_0 *v5;
    uint16_t v6;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_60[16];
    uint64_t local_50;
    uint8_t local_40[24];

    v1 = (void *)this->f0x170_64;
    v2 = (struct s_1458c87b0_32 *)sub_1405c63d0(this->f0x16c_32, v1, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = VCALL(v2, 23)(v2, v1, 0);
    if (v3 != 0 && *(uint64_u *)v3 == 0) {
        *(ptr_u *)v3 = this;
    }
    v4 = (struct s_1458c87b0_33 *)sub_1419db280(((void *)(this->f0xe8_64)));
    local_90 = v_select32x4(v_shl32x4(v_zext8to32x4((uint32_t)v4->f0x2d_16), 31), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), (uint128_t)a2->f0x0_64);
    sub_1458c8a10(((struct s_14050c330_0 *)(this)), ((struct s_140089a50_32 *)(&local_98)), ((struct s_140008a30_3 *)(a2)));
    local_78 = local_98;
    sub_144f21c60(((struct s_140007b80_0 *)(local_88)), &local_78, &local_90);
    sub_140b46740(v2, ((struct s_140070be0_0 *)(local_88)));
    if ((uint8_t)sub_1458c8b30(((struct s_14050c330_0 *)(this))) != 0) {
        sub_14066a390(v2);
        sub_140b46740(v2, ((struct s_140070be0_0 *)(local_88)));
    }
    v5 = (struct s_140591110_0 *)this->vf122();
    if (v5 != NULL) {
        sub_140591260(((struct s_14050c330_0 *)(this)), ((struct s_140007b80_0 *)(local_60)));
        ((struct class_146315380 *)((struct class_146315380 *)&local_50))->ctor(this);
        local_50 = (uint64_t)&g_1463170a0;
        sub_1458c8950(((struct s_140007b80_0 *)(local_40)), ((struct s_140007b80_0 *)(local_60)));
        *(ptr_u *)&local_40[16] = v5;
        sub_140591110(v5, ((uint64_t)(&local_50)));
    }
    for (;;) {
        v6 = this->f0x148_32;
        if ((uint8_t)sub_144f82050(v6) != 0) {
            if ((uint8_t)sub_1453d1b00(v6) != 0) break;
        }
        sub_1407bd2f0(((struct s_14050c330_0 *)(this)), ((char *)((void *)this)) + 160);
    }
    return;
}

uint64_t sub_1458c8940(uint64_t a1)
{
    return a1 + 384;
}

struct s_144f21ca0_0 *sub_1458c8950(struct s_144f21ca0_0 *a1, struct s_144f21ca0_1 *a2)
{
    sub_1407cc710(((char *)((void *)a1)) + 8);
    sub_144f21ca0(a1, a2);
    return a1;
}

void *class_146311fe0::vf122()
{
    struct s_1458c8980_32 *v1;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_1458c8980_32 *)sub_140591360(sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), 0));
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, &local_1c);
        sub_141be2f20(&local_20);
        if (local_1c == local_20) {
            v1 = (struct s_1458c8980_32 *)sub_140591360(sub_1405c63d0(v1->f0x16c_32, ((void *)(v1->f0x170_64)), 0));
        }
    }
    return (void *)v1;
}

uint64_t sub_1458c8a10(struct s_1458c8a10_0 *a1, struct s_1458c8a10_1 *a2, struct s_1458c8a10_2 *a3)
{
    uint64_t rbp;
    struct s_1458c8a10_32 *v1;
    uint32_t v2;
    uint8_t v3, v4;
    struct s_1458c8a10_33 *v5, *v7;
    struct s_1458c8a10_34 *v6;
    uint8_t local_40[8];

    a2->f0x0_64 = 0;
    v1 = (struct s_1458c8a10_32 *)sub_1419db280(((void *)(a1->f0xe8_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (v1->f0x20_32 != 0) {
        v2 = (rbp & 0xffffffffffffff00) | v1->f0x2d_8;
    } else {
        v2 = 0;
    }
    if (v1->f0x24_32 != 0) {
        v3 = v1->f0x2e_8;
    } else {
        v3 = 0;
    }
    v4 = (uint8_t)v2 | v3;
    if (v4 != 1) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v4;
    }
    sub_1407cc710(local_40);
    v5 = (struct s_1458c8a10_33 *)sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), 0);
    v6 = (struct s_1458c8a10_34 *)sub_1419db1e0(a1);
    if (v6 == NULL) {
        v1 = NULL;
        v7 = NULL;
    } else {
        v7 = (struct s_1458c8a10_33 *)v6->f0x8_64;
        if (v7 == NULL) {
            v1 = NULL;
            v7 = NULL;
        } else {
            v1 = (struct s_1458c8a10_32 *)sub_144f82050((uint16_t)v7->f0x148_32);
        }
    }
    if (v5 == NULL) {
        if ((uint8_t)(uint64_t)v1 == 0) goto L_b19;
    } else if ((uint8_t)(uint64_t)v1 == 0) {
        v1 = (struct s_1458c8a10_32 *)sub_144f82050((uint16_t)v5->f0x148_32);
        if ((uint8_t)(uint64_t)v1 == 0) goto L_b19;
        v7 = v5;
    }
    v1 = (struct s_1458c8a10_32 *)sub_1407bcd50(v7);
    *(uint64_u *)local_40 = *(uint64_u *)v1;
L_b19:
    if ((uint8_t)v2 != 0) {
        a2->f0x0_f32 = a3->f0x0_f32 - *(float_u *)local_40;
    }
    if (v3 != 0) {
        a2->f0x4_f32 = a3->f0x4_f32 - *(float_u *)&local_40[4];
    }
    return (uint64_t)v1;
}

int32_t sub_1458c8b30(struct s_1458c8b30_0 *a1)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9;
    uint64_t v2, v3;
    struct s_14585e6c0_0 *v10;
    uint32_t v11;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;

    if ((uint8_t)sub_1458c8c50(a1, ((struct s_140196350_32 *)(&local_58))) == 0) {
        return 0;
    }
    v1 = a1->f0x3b0_64;
    v2 = VCALL(a1, 108)(a1);
    v3 = VCALL(a1, 109)(a1);
    v4 = local_58;
    v5 = v_ashr32x4(v_shl32x4(insert128((uint128_t)(uint32_t)v2, (uint8_t)v3, 32, 8), 31), 31);
    v6 = ~v5 & v4;
    v7 = v_select32x4(v_fcmp_olt32x4(v1, v6), v6, v_fmin_x86_32x4(v5 & v4, v1));
    v8 = v_fsub32x4(v1, v7);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v8))) {
        v9 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
        if (1e-6f > f32_max_x86(as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v9))) {
            return 0;
        }
    }
    local_48 = v7;
    sub_1405c6460(&local_50, &local_48);
    a1->f0x3b0_64 = local_50;
    v10 = (struct s_14585e6c0_0 *)sub_14585e630(a1);
    v11 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v10 == NULL) {
        return v11;
    }
    sub_14585e610(v10);
    sub_14585e620(v10);
    return v11;
}
