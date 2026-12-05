#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bfb400.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f8c10.h"
#include "unsorted/1402eb290.h"
#include "unsorted/140358c00.h"
#include "unsorted/14045ca60.h"
#include "unsorted/14063af30.h"
#include "unsorted/1412953c0.h"
#include "unsorted/1414f6ad0.h"
#include "unsorted/141d5e710.h"
#include "unsorted/141df4230.h"
#include "unsorted/141fc3e60.h"
#include "unsorted/142264170.h"
#include "unsorted/142aec820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145024b40.h"
#include "unsorted/1455350b0.h"
#include "unsorted/145544a50.h"
#include "unsorted/1455b42d0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145899a00.h"
#include "unsorted/145953540.h"
#include "unsorted/145ec2480.h"

int8_t sub_145bfb400(struct s_145bfb400_0 *a1, struct s_145bfb400_1 *a2, struct s_145bfb400_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint32_t v1, v4, v7, v8, v9, v14, v16, v19;
    struct s_145bfb400_33 *v2;
    uint64_t v3, v10, v11, v12, v13, v17, v20, v21, v22;
    bool v5;
    uint8_t v6;
    void *v15, *v18;
    uint32_t local_60c;
    uint8_t local_608[16];
    uint8_t local_5f8[32];
    uint8_t local_5d0[32];
    uint8_t local_5b0[32];
    uint8_t local_590[32];
    uint8_t local_570[32];
    uint8_t local_549[89];
    uint8_t local_4e1[89];
    uint8_t local_488[104];
    uint8_t local_268[112];
    uint8_t local_1e9[89];

    v1 = a3->f0x0_32;
    v2 = (struct s_145bfb400_33 *)a5;
    *(v256_u *)&local_488[25] = v256(0, 0, 0, 0);
    *(v256_u *)local_488 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = (uint32_t)a4;
    }
    v3 = *(uint64_u *)&g_14ab7740c;
    *(uint32_u *)&local_488[88] = 109;
    v4 = v1 & 2;
    *(uint128_u *)&local_488[72] = 0;
    *(uint128_u *)&local_488[60] = 0;
    *(uint32_u *)&local_488[76] = 0x20000;
    *(uint32_u *)&local_488[92] = 2;
    v5 = v2 == NULL;
    v6 = v1 & 1;
    *(uint64_u *)&local_488[96] = v3;
    if (((uint8_t)a4 | v6 | v5) == 0) {
        *(uint128_t *)local_488 = *(uint128_t *)(((char *)((void *)v2)) + 144);
        *(uint128_t *)&local_488[16] = *(uint128_t *)(((char *)((void *)v2)) + 160);
        v7 = 2;
    } else {
        v8 = a1->f0x110_32;
        *(uint128_t *)&local_488[32] = *(uint128_t *)(((char *)((void *)a1)) + 256);
        *(uint32_u *)&local_488[48] = v8;
        v7 = 1;
    }
    *(uint32_u *)&local_488[52] = v7;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = a3->f0x10_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v9 = a3->f0x10_32;
    }
    local_60c = v9;
    if (v4 != 0) {
        *(v256_u *)local_268 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_268[32] = *(uint128_t *)(((char *)((void *)a1)) + 256);
        *(uint64_u *)&local_268[48] = 0;
        *(uint8_t *)&local_268[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = *(uint64_u *)&g_14ab7740c;
        *(ptr_u *)local_590 = local_608;
        *(uint32_u *)&local_268[88] = 109;
        *(uint128_u *)&local_268[72] = 0;
        *(uint128_u *)&local_268[60] = 0;
        *(ptr_u *)&local_590[8] = (void *)sub_142aed580;
        *(uint32_u *)&local_268[76] = 0x20000;
        *(uint32_u *)&local_268[92] = 2;
        *(ptr_u *)&local_590[16] = (void *)sub_140004380;
        *(ptr_u *)&local_590[24] = (void *)sub_140004380;
        *(v256_u *)local_5f8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_268[96] = v10;
        ((struct class_1466d3e00 *)((struct class_1466d3e00 *)local_570))->ctor(((struct s_1400548c0_2 *)(local_590)), ((struct s_1400548c0_2 *)(local_5f8)));
        sub_145024b40(((struct s_140004850_16 *)(local_268)), local_570);
        v11 = *(uint64_u *)&local_570[8];
        v12 = *(uint64_u *)&local_4e1[81];
        *(ptr_u *)local_570 = (void *)&g_1466d3e00;
        if (v12 != 0) {
            ((fn_t)v12)((uint64_t)local_4e1 & 0xfffffffffffffff0);
        }
        v13 = *(uint64_u *)&local_549[81];
        if (v13 != 0) {
            ((fn_t)v13)((uint64_t)local_549 & 0xfffffffffffffff0);
        }
    } else {
        v11 = 0;
    }
    *(ptr_u *)local_5b0 = &local_60c;
    *(ptr_u *)&local_5b0[8] = (void *)sub_1414f6ad0;
    *(ptr_u *)&local_5b0[16] = (void *)sub_145899a00;
    *(ptr_u *)local_570 = v2;
    *(uint64_u *)&local_570[8] = v11;
    *(uint8_t *)&local_570[16] = ((uint8_t)v1 >> 2) & 1;
    *(uint8_t *)&local_570[17] = v6;
    *(uint8_t *)&local_570[18] = (uint8_t)(v4 >> 1);
    *(ptr_u *)&local_570[24] = local_608;
    *(uint128_t *)local_608 = 0;
    *(ptr_u *)&local_5b0[24] = (void *)sub_145955790;
    *(ptr_u *)local_5d0 = local_570;
    *(ptr_u *)&local_5d0[8] = (void *)sub_141fc3e60;
    *(ptr_u *)&local_5d0[16] = (void *)sub_145ec2480;
    *(ptr_u *)&local_5d0[24] = (void *)sub_145955790;
    ((struct class_1466dea50 *)((struct class_1466dea50 *)local_268))->ctor(((struct s_1400548c0_2 *)(local_5d0)), ((struct s_1400548c0_2 *)(local_5b0)));
    sub_145024b40(((struct s_140004850_16 *)(local_488)), local_268);
    if ((void *)local_608 != &a1->f0xc0_32) {
        a1->f0xc4_32 = 0;
        v14 = *(uint32_u *)&local_608[4];
        if (v14 != 0) {
            v15 = *(ptr_u *)&local_608[8];
            sub_140641f50(((struct s_140641050_0 *)(((char *)((void *)a1)) + 192)), v14);
            memcpy(((void *)(a1->f0xc8_64)), v15, (uint64_t)v14 << 2);
            a1->f0xc4_32 = v14;
        }
    }
    if (!v5 && a6 != 0) {
        v16 = a1->f0xc4_32;
        if (v16 != a1->f0xc0_32) {
            v17 = v16;
        } else {
            sub_1455350b0(((struct s_140641050_0 *)(((char *)((void *)a1)) + 192)), (v16 > 1 ? v16 >> 1 : 1) + v16);
            v17 = a1->f0xc4_32;
        }
        v18 = (void *)a1->f0xc8_64;
        a1->f0xc4_32 = v17 + 1;
        *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 2)) = v2->f0x14_32;
    }
    if (a1->f0xc4_32 != 0) {
        sub_141df4230(a1, a2);
    }
    v19 = a2->f0x4_32;
    *(ptr_u *)local_268 = (void *)&g_1466dea50;
    v20 = *(uint64_u *)&local_1e9[81];
    if (v20 != 0) {
        ((fn_t)v20)((uint64_t)local_1e9 & 0xfffffffffffffff0);
    }
    v21 = *(uint64_u *)&local_268[104];
    if (v21 != 0) {
        ((fn_t)v21)((uint64_t)&local_268[23] & 0xfffffffffffffff0);
    }
    *(uint32_u *)&local_608[4] = 0;
    v22 = *(uint64_u *)&local_608[8];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    return v19 != 0;
}
