#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141601e80.h"
#include "unsorted/140004380.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140dd7ef0.h"
#include "unsorted/14148f720.h"
#include "unsorted/141502b90.h"
#include "unsorted/14159b2f0.h"
#include "unsorted/14159b6c0.h"
#include "unsorted/141601940.h"
#include "unsorted/141702c10.h"
#include "unsorted/141d51c70.h"
#include "unsorted/142307410.h"
#include "unsorted/1423077a0.h"
#include "unsorted/142307850.h"
#include "unsorted/142307920.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fab520.h"

void sub_141601e80(struct s_141601e80_0 *a1, struct s_141502c50_0 *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint64_t v1, v11, v14, v21, v22, v23, v29;
    uint32_t v2, v3, v4, v6, v7, v8, v10;
    void *v5, *v19, *v28;
    struct s_141601e80_34 *v9;
    struct class_1461af030 *v12;
    struct s_141601c10_0 *v13;
    struct s_141601e80_32 *v15, *v16, *v17, *v24, *v25, *v26;
    uint128_t v18, v27;
    struct s_141601e80_33 *v20, *v30;
    uint8_t local_7c[12];
    uint8_t local_70[17];

    v1 = sub_14159b6c0(*(uint64_u *)&g_1474fa590, a3);
    sub_141502c50(a2);
    if (v1 == 0) {
        return;
    }
    *(ptr_u *)&local_7c[4] = a2;
    v2 = a5;
    v3 = a1->f0x788_32 + 1;
    a1->f0x788_32 = v3;
    v4 = a1->f0x778_32;
    v5 = (void *)a1->f0x780_64;
    v6 = v3;
    v7 = 0xfffffffe;
    for (;;) {
        if (v6 != 0) {
            if ((uint8_t)sub_1423077a0(v4, v5, v6) == 0) break;
        }
        v8 = a1->f0x788_32 + 1;
        a1->f0x788_32 = v8;
        if (v7 == 1) {
            v6 = v8;
            break;
        }
        v6 = v8;
        v7 = v7 - 1;
    }
    *(uint32_u *)local_7c = v6;
    if (a1->f0x790_8 != 1) {
        v9 = (struct s_141601e80_34 *)sub_141702c10(v1, a4, v2);
        v9->f0x238_32 = v6;
        sub_141d51c70((void *)a1 + 1912, local_70, local_7c);
        if (*(uint8_t *)&local_70[16] == 1) {
            v10 = *(uint32_u *)&local_70[12];
            v11 = (uint64_t)(v10 >> 4) * 400 + *(uint64_u *)local_70 + (uint64_t)(v10 & 0xf) * 24;
            *(uint32_u *)(v11 + 16) = v6;
            *(ptr_u *)(v11 + 24) = v9;
            v12 = (struct class_1461af030 *)sub_144f97130(24);
            if (v12 != NULL) {
                v12->f0x8_64 = 0x100000001;
                v12->vt = (void *)&g_1461af030;
                v12->f0x10_64 = (uint64_t)v9;
            }
            *(ptr_u *)(v11 + 32) = v12;
        }
        v13 = *(ptr_u *)&local_7c[4];
        if (a1->f0x770_8 != 1) goto L_b29;
        v14 = a1->f0x768_64;
        if (v14 <= 15) {
            v15 = (struct s_141601e80_32 *)a1->f0x748_64;
            if ((void *)&a1->f0x748_64 != v15) {
                v16 = (struct s_141601e80_32 *)v15->f0x0_64;
                v17 = (struct s_141601e80_32 *)v15->f0x8_64;
                v16->f0x8_64 = (uint64_t)v17;
                v17->f0x0_64 = (uint64_t)v16;
                v15->f0x8_64 = (uint64_t)v15;
                v15->f0x0_64 = (uint64_t)a1 + 1880;
                v15->f0x8_64 = a1->f0x760_64;
                a1->f0x760_64 = (uint64_t)v15;
                *(ptr_u *)v15->f0x8_64 = v15;
                a1->f0x768_64 = v14 + 1;
                *(uint128_u *)((void *)v15 + 64) = 0;
                v15->f0x50_64 = 0;
                v15->f0x58_32 = 0xffffffff;
                v15->f0x5c_8 = 1;
                v18 = 0;
                v19 = (void *)v15 + 96;
                v20 = (void *)v15 + 16;
                goto L_b21;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 401, 0xfa7f0d6e, 3, 16);
        }
        v20 = (struct s_141601e80_33 *)sub_144fac3c0(a1->f0x28_64, 96, 16);
        if (v20 == NULL) goto L_b29;
        v20->f0x40_64 = 0;
        *(uint128_u *)&v20->f0x30_64 = 0;
        v20->f0x48_32 = 0xffffffff;
        v20->f0x4c_8 = 0;
        v18 = 0;
        v19 = (void *)v20 + 80;
    L_b21:
        *(uint128_u *)v19 = v18;
        v21 = ((uint64_t)v20 + 15) & 0xfffffffffffffff0;
        if (v21 != 0) {
            *(ptr_u *)v21 = a1;
            *(uint32_u *)(v21 + 8) = v6;
        }
        v20->f0x30_64 = (uint64_t)sub_142307920;
        v20->f0x38_64 = (uint64_t)sub_1408d04c0;
        v22 = (uint64_t)sub_140004380;
    } else {
        v13 = *(ptr_u *)&local_7c[4];
        if (a1->f0x770_8 != 1) goto L_b29;
        v23 = a1->f0x768_64;
        if (v23 <= 15) {
            v24 = (struct s_141601e80_32 *)a1->f0x748_64;
            if ((void *)&a1->f0x748_64 != v24) {
                v25 = (struct s_141601e80_32 *)v24->f0x0_64;
                v26 = (struct s_141601e80_32 *)v24->f0x8_64;
                v25->f0x8_64 = (uint64_t)v26;
                v26->f0x0_64 = (uint64_t)v25;
                v24->f0x8_64 = (uint64_t)v24;
                v24->f0x0_64 = (uint64_t)a1 + 1880;
                v24->f0x8_64 = a1->f0x760_64;
                a1->f0x760_64 = (uint64_t)v24;
                *(ptr_u *)v24->f0x8_64 = v24;
                a1->f0x768_64 = v23 + 1;
                *(uint128_u *)((void *)v24 + 64) = 0;
                v24->f0x50_64 = 0;
                v24->f0x58_32 = 0xffffffff;
                v24->f0x5c_8 = 1;
                v27 = 0;
                v28 = (void *)v24 + 96;
                v20 = (void *)v24 + 16;
                goto L_b10;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 401, 0xfa7f0d6e, 3, 16);
        }
        v20 = (struct s_141601e80_33 *)sub_144fac3c0(a1->f0x28_64, 96, 16);
        if (v20 == NULL) goto L_b29;
        v20->f0x40_64 = 0;
        *(uint128_u *)&v20->f0x30_64 = 0;
        v20->f0x48_32 = 0xffffffff;
        v20->f0x4c_8 = 0;
        v27 = 0;
        v28 = (void *)v20 + 80;
    L_b10:
        *(uint128_u *)v28 = v27;
        v29 = ((uint64_t)v20 + 15) & 0xfffffffffffffff0;
        if (v29 != 0) {
            *(ptr_u *)v29 = a1;
            *(ptr_u *)(v29 + 8) = a4;
            *(uint64_u *)(v29 + 16) = v1;
            *(uint32_u *)(v29 + 24) = v6;
            *(uint32_u *)(v29 + 28) = v2;
        }
        v20->f0x30_64 = (uint64_t)sub_142307850;
        v20->f0x38_64 = (uint64_t)sub_1403a85f0;
        v22 = (uint64_t)sub_140004380;
    }
    v20->f0x40_64 = v22;
    v30 = (struct s_141601e80_33 *)a1->f0x38_64;
    if (v30 == NULL) {
        a1->f0x38_64 = (uint64_t)v20;
        a1->f0x30_64 = (uint64_t)v20;
    } else {
        v30->f0x50_64 = (uint64_t)v20;
        v20->f0x58_64 = a1->f0x38_64;
        a1->f0x38_64 = (uint64_t)v20;
        if (a1->f0x30_64 == 0) {
            a1->f0x30_64 = (uint64_t)v20;
        }
    }
    a1->f0x40_64 = a1->f0x40_64 + 1;
    v20->f0x48_32 = v6;
L_b29:
    sub_142307410(local_70, v6, a1);
    sub_141601c10(v13, local_70);
    return;
}
