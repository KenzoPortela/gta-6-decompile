#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436482e0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401bcf70.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402a23d0.h"
#include "unsorted/1402a3650.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c8dd0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/1406508e0.h"
#include "unsorted/140a0d650.h"
#include "unsorted/140b9df60.h"
#include "unsorted/143648280.h"
#include "unsorted/144f96a30.h"
#include "unsorted/1453de320.h"

void class_14647d600::vf1(struct s_14002dec0_36 *a2, struct s_1406508e0_33 *a3, struct s_1402018a0_1 *a4)
{
    struct s_1436482e0_32 *v1;
    struct s_1436482e0_33 *v2;
    struct s_1436482e0_34 *v3;
    int32_t v4;
    uint64_t v5, v6, v11, v12;
    void *v7;
    struct s_1403854c0_0 *v8;
    struct s_1436482e0_35 *v9;
    struct s_140210950_0 *v10;
    uint32_t v13;
    struct s_1453de340_3 *v14;
    uint128_t v15;
    uint64_t local_30;

    if (this->f0xc_32 == 0) {
        return;
    }
    v1 = (struct s_1436482e0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1436482e0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v2, 0)(v2, 0xa2e57123)   == 0) {
        return;
    }
    v3 = (struct s_1436482e0_34 *)sub_1401bcff0(v2);
    v4 = v3->f0x194_32;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = ((char *)((void *)v3)) + v5;
        if (*(uint32_u *)(((char *)(v7)) + 360) == 0xe4df46d5) {
            v6 = *(uint32_u *)(((char *)(v7)) + 356);
        }
        v5 = v5 + 12;
    } while ((uint64_t)(((int64_t)v4 << 2) + ((int64_t)v4 << 3)) != v5);
    if ((uint32_t)v6 == 0) {
        return;
    }
    local_30 = 0;
    sub_140212360(&local_30, v6);
    v8 = (struct s_1403854c0_0 *)local_30;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1436482e0_35 *)sub_1403854c0(v8, ((char *)((void *)this)) + 12);
    if (v9 == NULL) {
        return;
    }
    if (this->f0x8_8 != 1) {
        v10 = (struct s_140210950_0 *)a4->f0x50_64;
        v11 = a3->f0x1c_32;
        v12 = 0xced0d645;
    } else {
        v13 = this->f0x14_32;
        if (v13 != 0) {
            v14 = (struct s_1453de340_3 *)sub_1402a23d0(v13, this->f0x18_32);
            if (v14 != NULL) {
                sub_140210950(((struct s_1400199d0_0 *)(a4->f0x50_64)), a3->f0x1c_32, 0x4dbff0f6);
                sub_140b9df60(((struct s_1400199d0_0 *)(a4->f0x50_64)), 0x9ea3c634, v9);
                sub_14042fa70(((struct s_1400199d0_0 *)(a4->f0x50_64)), 0x7e68c088, this->f0x10_32);
                sub_140a0d870(((struct s_1400199d0_0 *)(a4->f0x50_64)), 0xc6380e97, v14);
                goto L_b19;
            }
        }
        v10 = (struct s_140210950_0 *)a4->f0x50_64;
        v11 = a3->f0x1c_32;
        v12 = 0x717ed7d3;
    }
    sub_140210950(v10, v11, v12);
    sub_140b9df60(((struct s_1400199d0_0 *)(a4->f0x50_64)), 0x9ea3c634, v9);
    sub_14042fa70(((struct s_1400199d0_0 *)(a4->f0x50_64)), 0x7e68c088, this->f0x10_32);
L_b19:
    v15 = VCALL(v9, 4)(v9);
    sub_14042fa70(((struct s_1400199d0_0 *)(a4->f0x50_64)), a3->f0x0_32, insert128(v15, as_u32(as_f32((uint32_t)v15) / this->f0x10_f32), 0, 32));
    return;
}
