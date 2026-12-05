#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c204a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/14005c700.h"
#include "unsorted/140073c90.h"
#include "unsorted/14007a980.h"
#include "unsorted/1403c95a0.h"
#include "unsorted/14047ccb0.h"
#include "unsorted/1404be590.h"
#include "unsorted/14066d030.h"
#include "unsorted/1407ba630.h"
#include "unsorted/140a54d90.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/1417896e0.h"
#include "unsorted/14333fed0.h"
#include "unsorted/143340310.h"
#include "unsorted/143344dc0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14546b690.h"

void sub_144c204a0(struct s_144c204a0_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11)
{
    uint64_t r15;
    struct s_144c204a0_32 *v1;
    uint64_t v2, v6, v12, v13, v20, v31, v32;
    uint32_t v3, v7, v14, v15, v16, v27, v29;
    void *v4, *v5, *v10, *v11, *v18, *v19, *v25, *v26;
    struct s_144c204a0_33 *v8;
    int32_t v9, v28;
    uint8_t v17;
    uint128_t v21;
    struct s_14546b690_1 *v22;
    struct s_143341ca0_0 *v23;
    struct s_144c204a0_35 *v24;
    struct s_144c204a0_36 *v30;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v34;
    uint32_t local_b4;
    uint8_t local_b0[16];
    uint8_t local_98[18];
    uint8_t local_80[9];
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14aae38b8));
    v2 = a2;
    if (((a2 == 0) | (v1 == NULL)) == 0) {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v3 = v1->f0x14_32;
            if (v3 == 0) goto L_b18;
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = 0;
            do {
                v7 = *(uint32_u *)(((char *)(v4)) + v6);
                v8 = ((struct s_144c204a0_33 *)(((char *)(v5)) + v7));
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) goto L_b15;
                v6 = v6 + 4;
            } while ((uint64_t)v3 << 2 != v6);
        } else {
            v9 = v1->f0x14_32 - 1;
            if (v9 < 0) goto L_b18;
            v10 = (void *)v1->f0x18_64;
            v11 = *(ptr_u *)&g_14ab83ec0;
            v12 = 0;
            v13 = (uint32_t)v9;
            do {
                v14 = (uint32_t)(v12 + v13) >> 1;
                v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
                v8 = ((struct s_144c204a0_33 *)(((char *)(v11)) + v15));
                v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
                if (v16 == a2) goto L_b15;
                if (v16 > a2) {
                    v13 = v14 - 1;
                } else {
                    v12 = v14 + 1;
                }
            } while ((int32_t)v12 <= (int32_t)v13);
        }
        goto L_b18;
    L_b15:
        if (v8 != NULL && v8->f0x19_8 == 1) {
            sub_1404bed70(*(uint32_u *)(v8->f0x10_64 + 16), ((struct s_140019090_34 *)(v8->f0x28_64)), &local_b4);
            v2 = local_b4;
        }
    }
L_b18:
    if (sub_1417896e0(v2) == 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v17 = a6;
    if (v17 != 0) {
        if (sub_140a54d90() != 0) {
            v18 = (void *)sub_140a54d90();
            if ((uint8_t)VCALL(v18, 29)(v18)   == 0) {
                *(uint128_u *)a1 = 0;
                return;
            }
        }
    }
    v19 = (void *)a10;
    v20 = a7;
    *(uint16_u *)&local_98[16] = 0;
    *(uint64_u *)local_80 = 0;
    *(uint8_t *)&local_80[8] = 255;
    *(uint128_t *)local_98 = 0;
    v21 = *(uint128_u *)v19;
    if (v21 != 0) {
        *(uint64_u *)local_b0 = v21;
        *(uint64_u *)&local_b0[8] = (uint64_t)(v21 >> 64);
        if ((uint64_t)v21 != 0) {
            v22 = (struct s_14546b690_1 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_b0)));
            if (v22 != NULL) {
                sub_14546b690(local_80, v22);
            }
        }
    }
    v23 = ((struct s_143341ca0_0 *)(*(ptr_u *)&g_14aad4508));
    local_58 = 0;
    local_68 = *(uint128_t *)a3;
    v24 = (struct s_144c204a0_35 *)sub_143341ca0(v23, a2, &local_68, &local_58, (int64_t)(int32_t)(a4 & 0xfffffffe), v20, ((uint64_t)(local_98)));
    if (v24 != NULL) {
        v24->f0x110_32 = a9;
        v25 = (void *)sub_140a54d90();
        v26 = ((char *)((void *)v24)) + 64;
        if ((uint8_t)VCALL(v25, 16)(v25, v26, (uint32_t)((r15 & 0xffffffffffffff00) | v17), 1, 0)   == 0) {
            sub_14333fed0(((struct s_140d668d0_0 *)(*(uint64_u *)&g_14aad4508)), v24);
        } else {
            v27 = a8;
            v28 = a5;
            if (v28 >= 0) {
                sub_143344ae0(v24, (uint16_t)v28);
            }
            v29 = a11;
            if (v27 != 0) {
                v24->f0x108_32 = v27;
            }
            if (v29 != 0) {
                sub_143344dc0(v24, v29);
            }
            v30 = (struct s_144c204a0_36 *)((struct class_1466fe010 *)((struct class_1466fe010 *)v26))->sub_140cb5fc0();
            if (v30 != NULL) {
                v30->f0x24_8 = v30->f0x24_8 | 1;
                sub_140cb5fd0(((struct s_1404b3460_1 *)(local_b0)), ((struct s_1404b3460_1 *)(((char *)(((struct class_1466fe010 *)((struct class_1466fe010 *)v26))->sub_140cb5fc0())) + 8)));
                v31 = *(uint64_u *)local_b0;
                v32 = *(uint64_u *)&local_b0[8];
                a1->f0x0_32 = v31;
                a1->f0x4_32 = (uint32_t)(v31 >> 32);
                a1->f0x8_32 = v32;
                a1->f0xc_32 = (uint32_t)(v32 >> 32);
                v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_80));
                if (v33 == NULL) {
                    return;
                }
                sub_1450cb0e0(v33, local_80);
                return;
            }
        }
    }
    v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_80));
    if (v34 != NULL) {
        sub_1450cb0e0(v34, local_80);
    }
    *(uint128_u *)a1 = 0;
    return;
}
