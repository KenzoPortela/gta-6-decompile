#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14380a9d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080cb0.h"
#include "unsorted/14013b010.h"
#include "unsorted/14040ae40.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140ef6420.h"
#include "unsorted/141254790.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/14176bba0.h"
#include "unsorted/141773b30.h"
#include "unsorted/142dbbd40.h"
#include "unsorted/14332e730.h"
#include "unsorted/14384aa10.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451ed0d0.h"
#include "unsorted/1455db8cc.h"

void sub_14380a9d0(struct s_14380a9d0_0 *a1)
{
    struct s_14380a9d0_33 *v1;
    uint32_t v2, v5, v7, v10;
    uint8_t v3;
    struct s_14380a9d0_34 *v4;
    float v6;
    struct s_14380a9d0_35 *v8;
    bool v9;
    struct class_1466652d0 *v11;
    struct class_146216120 *v12;
    uint128_t v13;
    uint64_t v14, v15;
    uint8_t local_2cc[20];
    uint8_t local_2b8[60];
    uint8_t local_278[188];

    *(uint32_u *)local_2cc = 0x7f7fffff;
    v1 = (struct s_14380a9d0_33 *)sub_144eb3780(a1->f0x9c_32);
    *(ptr_u *)&local_2cc[4] = a1;
    v2 = 0;
    v3 = 0;
    for (;;) {
        if (v2 >= (uint32_t)sub_144db6280(v1->f0x8_64)) break;
        v4 = (struct s_14380a9d0_34 *)sub_144db6390(((char *)((void *)v1)) + 64, v2);
        if (v4 == NULL) goto continue_b20;
        v5 = v4->f0x9c_32;
        if ((uint8_t)sub_144e3fa30(v5) != 0) goto continue_b20;
        v6 = *(float_u *)local_2cc;
        if (v6 != 3.4028235e38f) {
            v7 = v5;
        } else {
            v3 = (uint8_t)sub_14384ebf0(v4, a1, 10.0f, local_2cc);
            v7 = v4->f0x9c_32;
        }
        v8 = (struct s_14380a9d0_35 *)sub_144dd7540(v7);
        v9 = v8 == NULL;
        if (((~v3 | v9) & 1) != 0) {
            if (!v9 && (v8->f0x12_8 & 0x20) != 0) goto continue_b20;
            if ((uint8_t)sub_14506d5a0(v7) == 0) goto continue_b20;
            ((struct class_14666b770 *)((struct class_14666b770 *)local_278))->ctor();
            v10 = *(uint32_u *)&local_278[184];
            if (((uint8_t)v10 & 0x10) == 0) {
                *(uint32_u *)&local_278[184] = v10 | 0x10;
            }
            v11 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(local_278)));
            v12 = (struct class_146216120 *)sub_140871a00();
            if (v12 == NULL) {
                if (v11 == NULL) goto continue_b20;
                v11->vt->vf0_deleting_dtor(v11, 1);
                goto continue_b20;
            }
            *(ptr_u *)&local_2cc[12] = v11;
            if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v13 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_2b8[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_2b8[32] = v13;
            *(ptr_u *)local_2b8 = local_2b8;
            *(uint32_u *)&local_2b8[8] = 0;
            *(uint32_u *)&local_2b8[24] = 0;
            *(uint8_t *)&local_2b8[28] = 0;
            *(uint64_u *)&local_2b8[16] = 0xffffffff00000000;
            *(uint32_u *)&local_2b8[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_2b8)));
            ((struct class_146216120 *)(v12))->ctor(1, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_2cc[12])), 0, 405, ((uint64_t)(local_2b8)), 0, 0, 0);
            sub_140871790(v4->f0x9c_32, v12);
            a1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2cc[4]));
        } else {
            v14 = sub_144e6ea40(v7);
            if (v14 != 0) {
                v15 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v14))))), 0xb6cbb687);
                v3 = 1;
                if ((uint8_t)v15 != 0) goto continue_b20;
            }
            sub_142dbc480(v8->f0x8_64, 1, 0.0, 1000);
            v3 = 1;
        }
        sub_14380acc0(((struct s_140080cb0_32 *)(a1)), v4);
    continue_b20:
        v2 = v2 + 1;
    }
    return;
}

void sub_14380acc0(struct s_14380acc0_0 *a1, void *a2)
{
    if (a1->f0xfa_8 == 8) {
        sub_143331640(a1, a2); return;
    }
    return;
}
