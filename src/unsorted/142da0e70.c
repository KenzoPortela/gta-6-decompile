#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142da0e70.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c7b00.h"
#include "unsorted/140313280.h"
#include "unsorted/1406efeb0.h"
#include "unsorted/140ae34f0.h"
#include "unsorted/1414796c0.h"
#include "unsorted/1427fb870.h"
#include "unsorted/14286fd60.h"
#include "unsorted/144eb14c0.h"

void sub_142da0e70(struct s_142da0e70_0 *a1, struct s_142da0e70_1 *a2, uint32_t a3, struct s_142da0e70_3 *a4, uint32_t a5, uint8_t a6)
{
    uint64_t rbx;
    uint8_t v1, v13, v15;
    uint32_t v2, v3, v7, v8;
    uint64_t v4, v5, v10, v11, v12, v16;
    struct s_142da0e70_32 *v6;
    struct s_142da0e70_33 *v9;
    struct s_142da0e70_1 *v14;

    v1 = a6;
    v2 = a5;
    if ((uint8_t)sub_142800d50(a2) != 0) {
        return;
    }
    v3 = a1->f0x60_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
        }
    }
    v9 = (struct s_142da0e70_33 *)sub_1428713e0(a2->f0x9c_32);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = sub_142871450(v9->f0x4_32);
    }
    if (a4 != NULL) {
        v11 = VCALL(a4, 34)(a4);
        if ((uint8_t)VCALL(a4, 39)(a4, a2)   != 0) {
            return;
        }
        v12 = VCALL(a4, 38)(a4, a3);
        v13 = a2->f0x30_8;
        if (v13 == 3) {
            v14 = a2;
        } else {
            if (v13 != 2) goto L_b14;
            v14 = (struct s_142da0e70_1 *)sub_144eb3750(a2->f0x9c_32);
            v12 = (uint32_t)v12;
        }
        if (((v14 == NULL) | (uint8_t)v12) == 0 && a4->f0x68_32 == 9 && *(uint32_u *)&g_146d3189c != 4) {
            if ((uint8_t)sub_1427fe400(sub_1406efeb0(a1->f0x8_64), v14, 1) > 18) goto L_b15;
            sub_1414796c0(a2, v1); return;
        }
    L_b14:
        if ((uint8_t)v12 == 0) {
            sub_1414796c0(a2, v1); return;
        }
    L_b15:
        v15 = ror8((uint8_t)((uint8_t)a3 - 2), 1);
        if (v15 <= 7) {
            switch ((uint64_t)v15) {
            case 0:
                if (a2->f0x30_8 != 3) {
                    sub_1414796c0(a2, v1); return;
                }
                v16 = VCALL(a4, 44)(a4, a2);
                break;
            case 1:
                if (a2->f0x30_8 != 2) {
                    sub_1414796c0(a2, v1); return;
                }
                v16 = VCALL(a4, 43)(a4, a2);
                break;
            case 2: case 4: case 5: case 6:
                goto L_b30;
            case 3:
                v16 = VCALL(a4, 46)(a4, a2, 1);
                break;
            case 7:
                if ((a2->f0xb1_8 & 8) == 0) goto L_b30;
                sub_1414796c0(a2, v1); return;
            default:
                __unreachable();
            }
            if ((uint8_t)v16 == 0) {
                sub_1414796c0(a2, v1); return;
            }
        }
    L_b30:
        VCALL(a4, 47)(a4, a2, (uint32_t)((rbx & 0xffffffffffffff00) | v1), 0, (uint8_t)v11 ^ 1, v2);
        return;
    }
    if (((v5 == (uint64_t)a2) | (uint8_t)v10) != 0) {
        return;
    }
    sub_1414796c0(a2, v1); return;
}
