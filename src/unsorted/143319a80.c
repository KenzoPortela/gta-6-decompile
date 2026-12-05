#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143319a80.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140203d10.h"
#include "unsorted/140698d00.h"
#include "unsorted/140a7bec0.h"
#include "unsorted/140aa4f70.h"
#include "unsorted/140aff870.h"
#include "unsorted/140ca3740.h"
#include "unsorted/1419124e0.h"
#include "unsorted/141a7baf0.h"
#include "unsorted/141ab0690.h"
#include "unsorted/143306930.h"
#include "unsorted/14330ee30.h"
#include "unsorted/145059f80.h"
#include "unsorted/145389480.h"
#include "unsorted/145458010.h"
#include "unsorted/14583c070.h"

void sub_143319a80(struct s_143319a80_0 *a1, struct s_143319a80_1 *a2)
{
    uint8_t local_10[12];

    *(uint32_u *)&local_10[8] = a2->f0x8_32;
    *(uint64_u *)local_10 = a2->f0x0_64;
    sub_143319ac0(a1->f0x0_64, local_10, a1->f0x8_32, a1->f0x10_64);
    return;
}

uint64_t sub_143319ac0(struct s_141ab0690_0 *a1, struct s_143319ac0_1 *a2, uint32_t a3, uint64_t a4)
{
    void *v1;
    uint32_t v2, v12;
    int32_t v3, v4;
    uint128_t v5;
    float v6;
    uint8_t v7, v8;
    uint64_t v9, v10, v11, v13, v14, v15, v16;
    struct s_145458010_0 *v17;
    uint64_t local_c8;
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = (void *)a1 + 8;
    v2 = (uint32_t)(uint8_t)sub_145059f80(v1, a2) - 1;
    if (v2 > 8) {
        return v2;
    }
    switch ((uint64_t)v2) {
    case 0:
        *(uint32_u *)&local_38[8] = a2->f0x8_32;
        *(uint64_u *)local_38 = a2->f0x0_64;
        v3 = (uint32_t)sub_140ca3740(v1, local_38);
        *(uint32_u *)local_b8 = v3;
        if (a3 == 0) goto L_b19;
        v4 = v3 - a3;
        *(uint32_u *)local_b8 = v4;
        if (v4 <= v3) goto L_b19;
        *(uint32_u *)local_b8 = 0x80000000;
        goto L_b19;
    case 1:
        *(uint32_u *)&local_58[8] = a2->f0x8_32;
        *(uint64_u *)local_58 = a2->f0x0_64;
        ((void (*)(FD_ANYARGS))sub_140affa10)(v1, local_58,   &v5);
        *(uint32_u *)local_b8 = v5;
        if (a3 == 0) goto L_b19;
        v6 = as_f32((uint32_t)v5) - (float)(int64_t)(uint64_t)a3;
        *(float_u *)local_b8 = v6;
        if (!(v6 > as_f32((uint32_t)v5))) goto L_b19;
        *(uint32_u *)local_b8 = 0x800000;
        goto L_b19;
    case 2:
        return *(int32_u *)(g_146756f28 + ((uint64_t)v2 << 2)) + (uint64_t)g_146756f28;
    case 3:
        *(uint32_u *)&local_a8[8] = a2->f0x8_32;
        *(uint64_u *)local_a8 = a2->f0x0_64;
        v7 = (uint8_t)sub_1419124e0(v1, local_a8);
        *(uint8_t *)local_b8 = v7;
        if (a3 == 0) goto L_143319bbb;
        *(uint8_t *)local_b8 = v7 != a3;
        if (a3 != 1 || (v7 | (v7 == a3)) == 0) goto L_143319d96;
        goto L_143319bbb;
    case 4:
        *(uint32_u *)&local_68[8] = a2->f0x8_32;
        *(uint64_u *)local_68 = a2->f0x0_64;
        v8 = (uint8_t)sub_14583c070(v1, local_68);
        *(uint8_t *)local_b8 = v8;
        if (a3 == 0) goto L_143319bbb;
        *(uint8_t *)local_b8 = v8 - (uint8_t)a3;
        if (a3 > 255 || v8 < (uint8_t)a3) goto L_143319d96;
        goto L_143319bbb;
    case 5:
        *(uint32_u *)&local_78[8] = a2->f0x8_32;
        *(uint64_u *)local_78 = a2->f0x0_64;
        v9 = sub_143307bc0(v1, local_78);
        *(uint16_u *)local_b8 = v9;
        if (a3 != 0) {
            *(uint16_u *)local_b8 = (uint32_t)v9 - a3;
            if (a3 > 0xffff || (uint16_t)v9 < (uint16_t)a3) {
                *(uint16_u *)local_b8 = 0;
            }
        }
        local_c8 = a4;
        v10 = (uint64_t)local_b8;
        v11 = 2;
        goto L_b24;
    case 6:
        *(uint32_u *)&local_88[8] = a2->f0x8_32;
        *(uint64_u *)local_88 = a2->f0x0_64;
        v12 = (uint32_t)sub_140aa4f70(v1, local_88);
        *(uint32_u *)local_b8 = v12;
        if (a3 == 0) goto L_b19;
        *(uint32_u *)local_b8 = v12 - a3;
        if (v12 >= a3) goto L_b19;
        *(uint32_u *)local_b8 = 0;
        goto L_b19;
    case 7:
        *(uint32_u *)&local_98[8] = a2->f0x8_32;
        *(uint64_u *)local_98 = a2->f0x0_64;
        v13 = sub_140698ee0(v1, local_98);
        *(uint64_u *)local_b8 = v13;
        if (a3 != 0) {
            v14 = a3;
            *(uint64_u *)local_b8 = v13 - v14;
            if (v13 < v14) {
                *(uint64_u *)local_b8 = 0;
            }
        }
        local_c8 = a4;
        v10 = (uint64_t)local_b8;
        break;
    case 8:
        *(uint32_u *)&local_48[8] = a2->f0x8_32;
        *(uint64_u *)local_48 = a2->f0x0_64;
        v15 = sub_143307b70(v1, local_48);
        local_c8 = a4;
        *(uint64_u *)local_b8 = v15 - a3;
        v10 = (uint64_t)local_b8;
        break;
    default:
        __unreachable();
    }
    v11 = 8;
    goto L_b24;
L_143319d96:
    *(uint8_t *)local_b8 = 0;
L_143319bbb:
    local_c8 = a4;
    v10 = (uint64_t)local_b8;
    v11 = 1;
    goto L_b24;
L_b19:
    local_c8 = a4;
    v10 = (uint64_t)local_b8;
    v11 = 4;
L_b24:
    v16 = sub_145389480(a1, a2, v10, v11, local_c8);
    if ((uint8_t)v16 != 0) {
        v17 = *(ptr_u *)&g_1492e0470;
        *(uint32_u *)&local_b8[8] = a2->f0x8_32;
        *(uint64_u *)local_b8 = a2->f0x0_64;
        v16 = sub_145458010(v17, local_b8, 3, (uint64_t)a3 | 0x100000000);
    }
    return v16;
}
