#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143149d40.h"
#include "unsorted/140005420.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14026ae90.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14042a850.h"
#include "unsorted/14042a940.h"
#include "unsorted/140c39770.h"
#include "unsorted/141ffddb0.h"
#include "unsorted/142224790.h"
#include "unsorted/142224e90.h"
#include "unsorted/143136140.h"
#include "unsorted/1448904f0.h"
#include "unsorted/144f97130.h"

void sub_143149d40(struct s_143149d40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v2, *v6, *v7;
    struct class_1466891a0 *v3;
    struct s_143149d40_32 *v4;
    struct s_143149d40_33 *v5;
    uint64_t v8;
    uint64_t local_38;

    if ((int32_t)a1->f0x43c_32 < 3) {
        return;
    }
    if (a1->f0x8_64 == 0) {
        return;
    }
    sub_1402499a0(((struct class_1463cd830 *)(a1)), &local_38, a3, 1, 0);
    v1 = (void *)local_38;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 6)(v1)   != (uint32_t)(((uint64_t)(a4 != 0) << 1) + 15)) {
            return;
        }
    }
    if (a4 == 0) {
        if (a3 == 0) goto L_143149e53;
        sub_1402499a0(((struct class_1463cd830 *)(a1)), &local_38, a3, 1, 0);
        v2 = (void *)local_38;
        if (v2 == NULL) {
            v3 = (struct class_1466891a0 *)sub_144f97130(336);
            if (v3 == NULL) goto L_143149e53;
            v3->f0x8_64 = 0;
            v3->f0x10_8 = 0;
            v3->vt = ((struct class_1466891a0_vtbl *)((void *)&g_146687200));
            *(v256_u *)(((char *)((void *)v3)) + 24) = v256(0, 0, 0, 0);
            v3->f0x38_64 = 0;
            v3->f0x48_64 = 0;
            v3->f0x50_64 = (uint64_t)&g_146300e48;
            *(v256_u *)(((char *)((void *)v3)) + 88) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v3)) + 120) = v256(0, 0, 0, 0);
            v3->f0x98_64 = 0;
            ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)v3 + 160)))->ctor();
            *(uint128_u *)(((char *)((void *)v3)) + 240) = 0;
            v3->f0x100_8 = 0;
            v3->f0x101_8 = v3->f0x101_8 & 0xc0;
            v3->f0x104_32 = 0;
            sub_14042a950(((struct class_146687200 *)(v3)));
            v3->vt = ((struct class_1466891a0_vtbl *)((void *)&g_1466891a0));
            v3->f0x114_64 = 0;
            v3->f0x108_64 = 0;
            v3->f0x110_8 = 0;
            v3->f0x128_64 = (uint64_t)v3 + 304;
            v3->f0x120_64 = 4;
            sub_14313e790(((struct s_1407d0e40_0 *)(a1)), a3, ((struct class_146687200 *)(v3)));
            if (a1->f0x8_64 != 0) {
                v3->vt->vf5(v3);
                goto L_b10;
            }
            goto L_b10;
        }
    } else {
        if (a3 == 0) goto L_143149e53;
        sub_1402499a0(((struct class_1463cd830 *)(a1)), &local_38, a3, 1, 0);
        v2 = (void *)local_38;
        if (v2 == NULL) {
            v3 = (struct class_1466891a0 *)sub_144f97130(296);
            if (v3 == NULL) goto L_143149e53;
            ((struct class_146684de0 *)((struct class_146684de0 *)v3))->ctor_2();
            sub_14313e790(((struct s_1407d0e40_0 *)(a1)), a3, ((struct class_146687200 *)(v3)));
            if (a1->f0x8_64 == 0) goto L_b10;
            v3->vt->vf5(v3);
            goto L_b10;
        }
    }
    VCALL(v2, 6)(v2);
    goto L_143149e53;
L_b10:
    if ((a1->f0x496_8 & 0x10) != 0) {
        sub_140246f10(v3, ((struct class_1463cd830 *)(a1)));
    }
L_143149e53:
    v4 = (struct s_143149d40_32 *)sub_142224e90(a1->f0xb8_32, ((void *)(a1->f0xc0_64)), a2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_143149d40_33 *)v4->f0x8_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)v5->f0x38_64;
    if (v6 != NULL) {
        v7 = *(ptr_u *)v6;
        v8 = VTCALL(v7, 5)(v6, v7, a2);
        if (v8 == *(uint64_u *)&g_146ab9148) {
            if ((uint8_t)sub_142224790(v4, a3) != 0) {
                sub_1403c1140(a1, a3, a2); return;
            }
        }
    }
    return;
}
