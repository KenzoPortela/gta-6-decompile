#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ee5830.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140100770.h"
#include "unsorted/1401035c0.h"
#include "unsorted/140103600.h"
#include "unsorted/1401036c0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/1404dd080.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/140531240.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140b44d50.h"
#include "unsorted/140bfe220.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/140cb7410.h"
#include "unsorted/140d2ff80.h"
#include "unsorted/1413f4540.h"
#include "unsorted/141fa3560.h"
#include "unsorted/141fe59d0.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/14529f910.h"
#include "unsorted/1454164a0.h"
#include "unsorted/1455db8cc.h"

void sub_142ee5830(struct s_142ee5830_0 *a1, struct s_1454164a0_2 *a2, void *a3)
{
    struct s_142ee5830_33 *v1, *v3, *v6;
    uint64_t v2, v4, v5, v8, v9, v10;
    struct class_146395130 *v7;
    struct s_142ee5830_35 *v11;
    struct s_142ee5830_36 *v12;
    uint32_t v13, v14, v15, v16, v23;
    void *v17, *v19, *v20, *v21, *v22;
    uint8_t v18;
    struct class_1462b03e0 *v24;
    uint8_t local_169;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_160[53];
    uint8_t local_128[28];
    uint8_t local_108[208];

    v1 = (struct s_142ee5830_33 *)a1->f0x8_64;
    v2 = VCALL(v1, 1)(v1);
    if ((uint8_t)sub_1413f4ab0((uint32_t)v2) != 0) {
        v3 = (struct s_142ee5830_33 *)a1->f0x8_64;
        v4 = VCALL(v3, 1)(v3);
        v5 = sub_1401036c0((uint32_t)v4);
        if ((uint8_t)sub_142ec0660((uint32_t)v5) != 0) {
            v6 = (struct s_142ee5830_33 *)a1->f0x8_64;
            v7 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
            v8 = VCALL(v6, 1)(v6);
            v9 = sub_1401036c0((uint32_t)v8);
            v10 = ((uint64_t)(sub_140b44d50(v7, (uint32_t)v9)));
            if (v10 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_164 = *(uint32_u *)a3;
                sub_142ee5830(((struct s_142ee5830_0 *)(v10 + 400)), a2, &local_164);
            }
        }
    }
    v11 = ((struct s_1404dd080_0 *)(*(ptr_u *)(a1->f0x8_64 + 16)));
    v12 = (struct s_142ee5830_36 *)sub_140c59a70(v11->f0x60_32, ((void *)(v11->f0x68_64)), a2);
    if (v12 == NULL) {
        return;
    }
    ((struct class_146396a20 *)((struct class_146396a20 *)local_128))->ctor();
    local_169 = (uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v12->f0x44_8);
    sub_141fe59d0(a1->f0x8_64, v12, ((struct class_146396a20 *)(local_128)), &local_169);
    v13 = *(uint32_u *)&local_128[24];
    v14 = *(uint32_u *)a3;
    if (v13 == v14) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v15 = v13;
        v16 = v14;
    } else {
        sub_1455db994();
        v15 = *(uint32_u *)&local_128[24];
        v16 = *(uint32_u *)a3;
    }
    local_168 = v15;
    v17 = ((char *)((void *)v12)) + 32;
    v18 = local_169;
    *(uint32_u *)&local_128[24] = v16;
    v19 = (void *)v12->f0x38_64;
    v20 = ((char *)(v19)) + 8;
    v21 = *(ptr_u *)local_128;
    v22 = v19 != NULL ? v20 : (void *)&g_14671a1d0;
    v23 = *(uint32_u *)v22;
    *(uint64_u *)&local_160[8] = 0;
    *(uint32_u *)&local_160[16] = 0x5fc0cebb;
    *(uint8_t *)&local_160[20] = 0;
    *(ptr_u *)local_160 = (void *)&g_14655d1a0;
    *(uint128_u *)&local_160[24] = *(uint128_u *)v17;
    *(uint64_u *)&local_160[40] = VTCALL(v21, 1)(local_128, v20, v22);
    *(uint32_u *)&local_160[48] = v23;
    *(uint8_t *)&local_160[52] = v18;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_140cb7410(((void *)(a1->f0x8_64)), v17) == 0) {
        sub_140d30530(((struct class_146393b60 *)(a1->f0x8_64)), local_108, ((struct class_14655d1a0 *)(local_160)), 2);
        ((struct class_146242670 *)((struct class_146242670 *)local_108))->ctor(VCALL(a1, 20)(a1), ((struct s_140007b80_0 *)(v17)), &local_168, ((uint64_t)(a3)));
        v24 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v24->vt->vf1(v24, local_108, 0, &local_168);
        class_146209880__dtor((struct class_146209880 *)local_108);
    }
    *(ptr_u *)local_160 = (void *)&g_14655d1a0;
    class_14655d1a0__vf1((struct class_14655d1a0 *)local_160);
    return;
}
