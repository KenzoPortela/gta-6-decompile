#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456dcf50.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a980.h"
#include "unsorted/140155e40.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140350170.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1407926a0.h"
#include "unsorted/14087ab90.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141259440.h"
#include "unsorted/14130ca10.h"
#include "unsorted/1413214e0.h"
#include "unsorted/14139f6b0.h"
#include "unsorted/1414c57d0.h"
#include "unsorted/141980e20.h"
#include "unsorted/141a5f680.h"
#include "unsorted/141c02ba0.h"
#include "unsorted/1431c7fd0.h"
#include "unsorted/1444d2180.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14526e340.h"
#include "unsorted/145800c80.h"

void sub_1456dcf50(struct s_1456dcf50_0 *a1, struct s_1456dcf50_1 *a2)
{
    int32_t v1;
    uint32_t v2, v3, v4, v5, v15, v23;
    uint64_t v6, v16, v17, v25, v26;
    float v7, v9, v11, v24, v28, v30;
    uint128_t v8, v10, v12, v13, v19;
    struct s_1456dcf50_32 *v14;
    struct s_145224ba0_1 *v18;
    v256_t v20, v21, v22, v29;
    struct s_145224ba0_1 *v27;
    struct s_1456dcf50_33 *v31;
    uint16_t v32;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v34;
    uint8_t local_728[16];
    uint8_t local_718[12];
    uint128_t local_708;
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint8_t local_6d8[20];
    uint8_t local_6b8[164];
    uint8_t local_608[20];
    uint8_t local_5e8[224];
    uint8_t local_508[308];
    uint8_t local_3c8[196];
    uint8_t local_2f8[380];
    uint64_t local_158;
    uint8_t local_150[175];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x20_32;
    if (v1 < -1) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x0_32;
    v3 = a1->f0x4_32;
    v4 = a1->f0x8_32;
    v5 = a1->f0xc_32;
    if ((v2 | v3 | v4) != 0 || v5 != 0) {
        v6 = ((uint64_t)v3 << 32) | v2;
        *(uint64_u *)local_508 = v6;
        *(uint32_u *)&local_508[8] = v4;
        *(uint32_u *)&local_508[12] = v5;
        if (v6 == 0) {
            return;
        }
        if (sub_14526e340(((struct s_1404372d0_0 *)(local_508))) == 0) {
            return;
        }
    }
    v7 = a2->f0x2c_f32;
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 8);
    if (v7 != 40000.0f) {
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v10 = fmodf(v9 + v7, 6.2831855f);
        v11 = as_f32((uint32_t)v10) - v9;
        v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + 3.1415927f), (uint128_t)as_u32(v7), v12), v12);
    } else {
        v13 = 0x471c4000;
    }
    *(uint64_u *)local_728 = 0x3f00000000000000;
    *(uint64_u *)&local_728[8] = 0;
    sub_1409c7a60(((struct s_140341340_1 *)(local_728)), a2->f0x18_32);
    v14 = (struct s_1456dcf50_32 *)a2->f0x70_64;
    if (v14 != NULL && (int32_t)v14->f0xc_32 > 0) {
        *(uint64_u *)local_718 = v14->f0x8_64;
        *(uint32_u *)&local_718[8] = v14->f0x10_32;
        sub_1431c7fd0(((struct s_140341340_1 *)(local_508)), ((struct s_1403bc1c0_2 *)(local_718)));
        *(uint128_u *)local_728 = *(uint128_u *)local_508;
    }
    local_6e8 = v8;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_508))->ctor(((struct s_140007b80_0 *)(local_728)), &local_6e8);
    v15 = a2->f0x24_32;
    *(uint32_u *)&local_2f8[228] = v15;
    *(uint32_u *)&local_2f8[372] = a2->f0x20_32;
    *(uint32_u *)&local_2f8[336] = v15;
    sub_140401e00(((struct s_140401e00_0 *)(local_508)), a2->f0x1c_32);
    *(uint8_t *)&local_150[24] = *(uint8_t *)&local_150[24] | 8;
    ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_608))->ctor();
    v16 = a2->f0x34_64;
    v17 = a2->f0x3c_64;
    *(uint64_u *)local_6d8 = v16;
    *(uint64_u *)&local_6d8[8] = v17;
    if (v16 != 0) {
        v18 = (struct s_145224ba0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_6d8)));
        if (v18 != NULL) {
            sub_141980e20(((struct class_1466e16d8 *)(local_608)), v18);
            goto L_1456dd10b;
        }
    }
    v19 = *(uint128_t *)(((char *)((void *)a2)) + 72);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) != 0) {
        local_708 = v19;
        sub_14125bef0(((struct class_1466e16d8 *)(local_608)), &local_708);
    } else {
        sub_1411f2b40(((struct class_1466e16d8 *)(local_608)), v13);
    }
L_1456dd10b:
    *(uint32_u *)&local_3c8[192] = *(uint32_u *)&local_608[16];
    sub_140792d60(((struct class_1464029b0 *)(local_2f8)), ((struct s_140792d60_1 *)(local_5e8)));
    v20 = *(v256_u *)&local_5e8[112];
    v21 = *(v256_u *)&local_5e8[176];
    v22 = *(v256_u *)&local_5e8[192];
    *(v256_u *)&local_2f8[132] = *(v256_u *)&local_5e8[132];
    *(v256_u *)&local_2f8[112] = v20;
    *(v256_u *)&local_2f8[176] = v21;
    *(v256_u *)&local_2f8[192] = v22;
    v23 = a2->f0x28_32;
    *(uint32_u *)&local_2f8[376] = v23;
    if (((uint8_t)v23 & 0x40) != 0) {
        v24 = a2->f0x30_f32;
        *(uint8_t *)&local_150[174] = f32_to_i32_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v24 < 0.0f) & insert128(0x437f0000, as_u32(f32_min_x86(255.0f, v24)), 0, 32))));
    }
    v25 = a2->f0x5c_64;
    v26 = a2->f0x64_64;
    *(uint64_u *)local_6d8 = v25;
    *(uint64_u *)&local_6d8[8] = v26;
    if (v25 != 0) {
        v27 = (struct s_145224ba0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_6d8)));
        if (v27 != NULL) {
            ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_6d8))->ctor_4(v27, 1);
            goto L_1456dd42a;
        }
    }
    v28 = a2->f0x58_f32;
    if (v28 != 40000.0f) {
        ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_6d8))->ctor(v28, 1);
    L_1456dd42a:
        *(uint32_u *)&local_508[304] = *(uint32_u *)&local_6d8[16];
        sub_140792d60(((struct class_1464029b0 *)(local_3c8)), ((struct s_140792d60_1 *)(local_6b8)));
        v29 = *(v256_u *)&local_6b8[132];
        *(v256_u *)&local_3c8[112] = *(v256_u *)&local_6b8[112];
        *(v256_u *)&local_3c8[132] = v29;
    }
    v30 = (float)(int32_t)a2->f0x20_32 * 0.001f;
    v31 = (struct s_1456dcf50_33 *)sub_14130ca10();
    ((struct class_146414ec0 *)((struct class_146414ec0 *)v31))->ctor_21(((struct s_145800d60_1 *)(local_508)));
    v31->f0x1f0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v30), insert128(__clobbered_xmm4, as_u32(v30 + 2.0f), 0, 32), insert128(__clobbered_xmm4, as_u32(v30), 0, 32));
    local_6f8 = *(uint128_u *)a1;
    sub_141a5f680(((struct s_141322e40_0 *)(&local_6f8)), ((struct s_1400016d0_33 *)(v31)), 64, 0.0, 0, 0, 0, 0, 0);
    *(ptr_u *)local_508 = (void *)&g_1466e1680;
    v32 = *(uint16_u *)&local_150[18];
    if (v32 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_150[8])), v32);
    }
    v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_150));
    if (v33 != NULL) {
        sub_1450cb0e0(v33, local_150);
    }
    *(uint64_u *)local_150 = 0;
    v34 = (struct s_1450cb0e0_0 *)local_158;
    if (v34 != NULL) {
        sub_1450cb0e0(v34, &local_158);
    }
    return;
}
