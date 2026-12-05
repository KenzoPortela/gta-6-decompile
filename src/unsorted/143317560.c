#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143317560.h"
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
#include "unsorted/14330f8a0.h"
#include "unsorted/145059f80.h"
#include "unsorted/145389480.h"
#include "unsorted/145458010.h"
#include "unsorted/14583c070.h"
#include "unsorted/145d22ac0.h"

void sub_143317560(struct s_143317560_0 *a1, struct s_143317560_1 *a2)
{
    uint8_t local_10[12];

    *(uint32_u *)&local_10[8] = a2->f0x8_32;
    *(uint64_u *)local_10 = a2->f0x0_64;
    sub_1433175a0(a1->f0x0_64, local_10, a1->f0x8_64, a1->f0x10_64);
    return;
}

uint64_t sub_1433175a0(struct s_141ab0690_0 *a1, struct s_1433175a0_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint32_t v2, v25;
    uint64_t v3, v6, v10, v13, v14, v17, v18, v21, v22, v23, v24, v27, v28, v29, v30, v31;
    int32_t v4;
    int64_t v5, v12, v15, v19, v26;
    uint128_t v7;
    float v8;
    uint8_t v9, v11, v16;
    uint16_t v20;
    struct s_145458010_0 *v32;
    uint64_t local_c8;
    uint8_t local_c0[8];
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
        v3 = sub_140ca3740(v1, local_38);
        *(uint32_u *)local_c0 = v3;
        if (a3 == 0) goto L_b44;
        v4 = v3 + a3;
        v5 = -a3;
        *(uint32_u *)local_c0 = v4;
        v6 = v5 < 0 ? a3 : (uint64_t)v5;
        if ((int64_t)a3 >= 0) {
            if (v6 <= 0x7fffffff && v4 >= (int32_t)v3) goto L_b44;
            *(uint32_u *)local_c0 = 0x7fffffff;
            goto L_b44;
        }
        if (v6 <= 0x7fffffff && a3 >= 0xffffffff80000000 && v4 <= (int32_t)v3) goto L_b44;
        *(uint32_u *)local_c0 = 0x80000000;
        goto L_b44;
    case 1:
        *(uint32_u *)&local_58[8] = a2->f0x8_32;
        *(uint64_u *)local_58 = a2->f0x0_64;
        ((void (*)(FD_ANYARGS))sub_140affa10)(v1, local_58,   &v7);
        *(uint32_u *)local_c0 = v7;
        if (a3 == 0) goto L_b44;
        v8 = as_f32((uint32_t)v7) + (float)(int64_t)a3;
        *(float_u *)local_c0 = v8;
        if ((int64_t)a3 < 0) {
            *(uint32_u *)local_c0 = 0x800000;
            goto L_b44;
        }
        if (!(as_f32((uint32_t)v7) > v8)) goto L_b44;
        *(uint32_u *)local_c0 = 0x7f7fffff;
        goto L_b44;
    case 2:
        return *(int32_u *)(g_146756eb0 + ((uint64_t)v2 << 2)) + (uint64_t)g_146756eb0;
    case 3:
        *(uint32_u *)&local_a8[8] = a2->f0x8_32;
        *(uint64_u *)local_a8 = a2->f0x0_64;
        v9 = (uint8_t)sub_1419124e0(v1, local_a8);
        *(uint8_t *)local_c0 = v9;
        if (a3 == 0) goto L_14331787b;
        v10 = -(uint64_t)v9;
        v11 = v10 != a3;
        *(uint8_t *)local_c0 = v11;
        v12 = -a3;
        v13 = v12 < 0 ? a3 : (uint64_t)v12;
        if ((int64_t)a3 < 0) {
            if (v13 > 1 || (v9 | (v10 == a3)) == 0) goto L_1433179bc;
            goto L_14331787b;
        }
        if (v13 <= 1 && (v11 | (v9 ^ 1)) != 0) goto L_14331787b;
        *(uint8_t *)local_c0 = 1;
        goto L_14331787b;
    case 4:
        *(uint32_u *)&local_68[8] = a2->f0x8_32;
        *(uint64_u *)local_68 = a2->f0x0_64;
        v14 = sub_14583c070(v1, local_68);
        *(uint8_t *)local_c0 = v14;
        if (a3 == 0) goto L_14331787b;
        v15 = -a3;
        v16 = v14 + a3;
        *(uint8_t *)local_c0 = v16;
        v17 = v15 < 0 ? a3 : (uint64_t)v15;
        if ((int64_t)a3 < 0) {
            if (v17 > 255 || v16 > (uint8_t)v14) goto L_1433179bc;
            goto L_14331787b;
        }
        if (v17 <= 255 && v16 >= (uint8_t)v14) goto L_14331787b;
        *(uint8_t *)local_c0 = 255;
        goto L_14331787b;
    case 5:
        *(uint32_u *)&local_78[8] = a2->f0x8_32;
        *(uint64_u *)local_78 = a2->f0x0_64;
        v18 = sub_143307bc0(v1, local_78);
        *(uint16_u *)local_c0 = v18;
        if (a3 != 0) {
            v19 = -a3;
            v20 = v18 + a3;
            *(uint16_u *)local_c0 = v20;
            v21 = v19 < 0 ? a3 : (uint64_t)v19;
            if ((int64_t)a3 < 0) {
                if (v21 > 0xffff || v20 > (uint16_t)v18) {
                    *(uint16_u *)local_c0 = 0;
                }
            } else if (v21 > 0xffff || v20 < (uint16_t)v18) {
                *(uint16_u *)local_c0 = 0xffff;
            }
        }
        local_c8 = a4;
        v22 = (uint64_t)local_c0;
        v23 = 2;
        goto L_b48;
    case 6:
        *(uint32_u *)&local_88[8] = a2->f0x8_32;
        *(uint64_u *)local_88 = a2->f0x0_64;
        v24 = sub_140aa4f70(v1, local_88);
        *(uint32_u *)local_c0 = v24;
        if (a3 == 0) goto L_b44;
        v25 = v24 + a3;
        v26 = -a3;
        *(uint32_u *)local_c0 = v25;
        v27 = v26 < 0 ? a3 : (uint64_t)v26;
        if ((int64_t)a3 < 0) {
            if (v27 >> 32 == 0 && v25 <= (uint32_t)v24) goto L_b44;
            *(uint32_u *)local_c0 = 0;
            goto L_b44;
        }
        if (v27 >> 32 == 0 && v25 >= (uint32_t)v24) goto L_b44;
        *(uint32_u *)local_c0 = 0xffffffff;
        goto L_b44;
    case 7:
        *(uint32_u *)&local_98[8] = a2->f0x8_32;
        *(uint64_u *)local_98 = a2->f0x0_64;
        v28 = sub_140698ee0(v1, local_98);
        *(uint64_u *)local_c0 = v28;
        if (a3 != 0) {
            v29 = v28 + a3;
            *(uint64_u *)local_c0 = v29;
            if ((int64_t)a3 < 0) {
                if (v29 > v28) {
                    *(uint64_u *)local_c0 = 0;
                }
            } else if (v29 < v28) {
                *(uint64_u *)local_c0 = 0xffffffffffffffff;
            }
        }
        local_c8 = a4;
        v22 = (uint64_t)local_c0;
        break;
    case 8:
        *(uint32_u *)&local_48[8] = a2->f0x8_32;
        *(uint64_u *)local_48 = a2->f0x0_64;
        v30 = sub_143307b70(v1, local_48) + a3;
        local_c8 = a4;
        *(uint64_u *)local_c0 = v30;
        v22 = (uint64_t)local_c0;
        break;
    default:
        __unreachable();
    }
    v23 = 8;
    goto L_b48;
L_1433179bc:
    *(uint8_t *)local_c0 = 0;
L_14331787b:
    local_c8 = a4;
    v22 = (uint64_t)local_c0;
    v23 = 1;
    goto L_b48;
L_b44:
    local_c8 = a4;
    v22 = (uint64_t)local_c0;
    v23 = 4;
L_b48:
    v31 = sub_145389480(a1, a2, v22, v23, local_c8);
    if ((uint8_t)v31 != 0) {
        v32 = *(ptr_u *)&g_1492e0470;
        *(uint64_u *)local_b8 = a2->f0x0_64;
        *(uint32_u *)&local_b8[8] = a2->f0x8_32;
        v31 = sub_145d22ac0(v32, local_b8, a3);
    }
    return v31;
}
