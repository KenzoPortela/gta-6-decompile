#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b5dbb0.h"
#include "unsorted/140004380.h"
#include "unsorted/140053840.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1406f0740.h"
#include "unsorted/140a88df0.h"
#include "unsorted/141ae1e90.h"
#include "unsorted/141d11290.h"
#include "unsorted/143a04c10.h"
#include "unsorted/143a09220.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1454d6070.h"
#include "unsorted/1454d61c0.h"
#include "unsorted/145647140.h"

void sub_141b5dbb0(void *a1)
{
    struct s_141b5dbb0_32 *v1, *v2, *v12, *v13, *v14;
    uint8_t v3, v19;
    uint32_t v4, v7, v10, v11, v17, v18;
    uint64_t v5, v15, v20, v21, v22;
    struct s_141b5dbb0_33 *v6;
    int32_t v8;
    struct s_141b5dbb0_34 *v9;
    struct s_141d11290_2 *v16;
    uint8_t local_10f8[32];
    uint8_t local_10d8[32];
    uint64_t local_10b8;
    uint8_t local_1098[32];
    uint8_t local_1070[40];

    __chkstk();
    *(uint64_u *)&local_1070[32] = 512;
    sub_1400fd6e0(&g_14ab4e8d0);
    v1 = *(ptr_u *)&g_14ab4e8f8;
    if (v1 != NULL) {
        for (;;) {
            v2 = (struct s_141b5dbb0_32 *)v1->f0x10_64;
            if (v2 != NULL) {
                v1 = v2;
            } else {
                break;
            }
        }
        for (;;) {
            *(v256_u *)local_10d8 = *(v256_u *)a1;
            if ((uint8_t)sub_143a04c10(v1, local_10d8) != 0) {
                v3 = v1->f0x2ea_8 & 2;
                if (v3 != 0 || (int32_t)v1->f0x250_32 < 1) {
                    if (v3 != 0) {
                        v4 = *(uint32_u *)&local_1070[36];
                        if (v4 != 0) {
                            v5 = 0;
                            do {
                                if (*(uint64_u *)(local_10f8 + v5 + 176) == (uint64_t)v1) goto L_b26;
                                v5 = v5 + 8;
                            } while ((uint64_t)v4 << 3 != v5);
                        }
                    }
                    v6 = NULL;
                } else {
                    v6 = *(ptr_u *)v1->f0x240_64;
                }
                v1->f0x2eb_8 = v1->f0x2eb_8 | 2;
                sub_141ae1e90(v1);
                v7 = *(uint32_u *)&local_1070[36];
                *(uint32_u *)&local_1070[36] = v7 + 1;
                *(ptr_u *)(local_10f8 + ((uint64_t)v7 << 3) + 176) = v1;
                if (v6 != NULL) {
                    if (sub_1450fb340(v6->f0x270_32) != 0) {
                        if (!(v6->f0x2dc_f32 > 0.0f) || !(0.0f >= v6->f0x2e0_f32)) {
                            v8 = v6->f0x250_32;
                            if ((v6->f0x2ea_8 & 2) == 0) {
                                if (v8 >= 1) {
                                    v9 = *(ptr_u *)v6->f0x240_64;
                                    if (v9->f0x238_32 != 0) {
                                        v10 = v6->f0x2c0_32;
                                        if ((int32_t)v10 < v9->f0x2ba_16) {
                                            if (!((*(uint32_u *)(v9->f0x2b0_64 + ((uint64_t)(v10 >> 5) << 2)) >> (v10 & 0x1f)) & 1)) goto L_141b5dd42;
                                            goto L_b26;
                                        }
                                    }
                                }
                                if (v6->f0x238_32 != 0) goto L_b26;
                                goto L_b25;
                            }
                            if (v8 != 0) goto L_b26;
                        L_141b5dd42:
                            if (v6->f0x238_32 != 0) goto L_b26;
                        }
                    }
                L_b25:
                    v6->f0x2eb_8 = v6->f0x2eb_8 | 2;
                    sub_141ae1e90(v6);
                    v11 = *(uint32_u *)&local_1070[36];
                    *(uint32_u *)&local_1070[36] = v11 + 1;
                    *(ptr_u *)(local_10f8 + ((uint64_t)v11 << 3) + 176) = v6;
                }
            }
        L_b26:
            v12 = (struct s_141b5dbb0_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
            if (v12 != NULL) {
                v1 = v12;
                for (;;) {
                    v13 = (struct s_141b5dbb0_32 *)v1->f0x10_64;
                    if (v13 == NULL) break;
                    v1 = v13;
                }
            } else {
                v14 = v1;
                for (;;) {
                    v1 = (struct s_141b5dbb0_32 *)v14->f0x18_64;
                    if (v1 == NULL) {
                        if (*(uint32_u *)&local_1070[36] == 0) goto break_b37;
                        v15 = 0;
                        for (;;) {
                            v16 = *(ptr_u *)(local_10f8 + (v15 << 3) + 176);
                            sub_141d11290(&g_14ab4e8f8, &local_10b8, v16);
                            sub_1404fa330(&g_14ab4e8d0, 0);
                            v17 = (uint32_t)(((uint64_t)v16 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
                            v18 = *(uint32_u *)&g_14ab4e800 <= v17 ? 0xffffffff : v17;
                            v15 = v15 + 1;
                            v19 = (uint8_t)v18 & 0x1f;
                            v20 = v18 >> 5 << 2;
                            v21 = *(uint64_u *)&g_14ab4e7e8 + v20;
                            *(uint32_u *)v21 = *(uint32_u *)v21 & rol32(0xfffffffe, v19);
                            v22 = *(uint64_u *)&g_14ab4e7f0 + v20;
                            *(uint32_u *)v22 = *(uint32_u *)v22 | shl32(1, v19);
                            if (v15 >= *(uint32_u *)&local_1070[36]) goto break_b37;
                        }
                    }
                    if ((uint64_t)v14 != (v1->f0x8_64 & 0xfffffffffffffffe)) break;
                    v14 = v1;
                }
            }
        }
    }
break_b37:
    local_10b8 = (uint64_t)&g_14ab4e7d0;
    *(ptr_u *)local_1070 = &local_10b8;
    *(ptr_u *)&local_1070[8] = (void *)sub_143a0eac0;
    *(ptr_u *)&local_1070[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_1070[24] = (void *)sub_140004380;
    sub_1454d61c0(local_1070);
    *(v256_u *)local_1098 = v256(0, 0, 0, 0);
    sub_1454d6070(local_1098);
    sub_140522430(&g_14ab4e8d0);
    return;
}
