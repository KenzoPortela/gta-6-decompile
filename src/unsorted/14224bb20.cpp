#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14224bb20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14047e480.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/14052faa0.h"
#include "unsorted/140591410.h"
#include "unsorted/1406c5220.h"
#include "unsorted/141d737e0.h"
#include "unsorted/14224b980.h"
#include "unsorted/14224c000.h"
#include "unsorted/14224c010.h"
#include "unsorted/1422de4a0.h"
#include "unsorted/142316fd0.h"
#include "unsorted/142a49c70.h"
#include "unsorted/14530d380.h"
#include "unsorted/145b5a5d0.h"

int32_t class_14619a940::vf14(struct s_14224bb20_1 *a2)
{
    uint32_t v1, v3, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v39, v40;
    struct s_14224bb20_34 *v2;
    void *v4;
    uint64_t v5, v9, v10, v21, v38;
    int32_t v6;
    uint8_t v7, v12, v13, v14;
    struct s_14224bb20_35 *v8;
    bool v11;
    struct s_14224bb20_36 *v20;
    struct s_14224bb20_37 *v37;
    uint8_t local_a9;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_9c[8];
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_80[32];
    uint8_t local_60[4];
    uint8_t local_50[16];

    if (*(uint32_u *)(a2->f0x18_64 + 12) == 5) {
        return 2;
    }
    v1 = *(uint32_u *)(a2->f0x0_64 + 320);
    v2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_1474f8aa0));
    v3 = v2->f0x0_32;
    v4 = (void *)v2->f0x8_64;
    *(ptr_u *)&local_80[24] = v2;
    v5 = sub_1422decf0(v3, v4, v1);
    *(uint32_u *)&local_9c[4] = v1;
    v6 = (uint32_t)sub_1422dec00(v3, v4, v1);
    v7 = v6 < 1;
    if ((~(uint8_t)v5 & v7) != 0) {
        return 2;
    }
    v8 = (struct s_14224bb20_35 *)a2->f0x10_64;
    v9 = (__clobbered_r9 & 0xffffffffffff0000) | 12;
    sub_14052fbe0(v8->f0x0_32, ((void *)(v8->f0x8_64)), ((struct class_14658ff50 *)(local_50)), 12);
    v10 = sub_1422dee40();
    v11 = (uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_50))) == 0;
    if (v11) {
        sub_145b5a5d0(v8, ((struct s_14052fd40_0 *)(local_50)), ((uint64_t)("pingOverlay")));
        sub_1423179d0(((struct s_140003340_34 *)(*(uint64_u *)&local_50[8])), local_60);
        sub_1405305f0(v8, 12, ((struct s_140007210_32 *)(local_50)), 0, 0, *(uint32_u *)local_60);
    }
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_50))) == 0) {
        class_1461ac380__dtor((struct class_1461ac380 *)local_50);
        return 2;
    }
    sub_14047e790(((struct s_141b714b0_0 *)(*(uint64_u *)&g_149e24db8)), &local_94, this->f0x8_32);
    sub_1422dee00(local_9c);
    sub_1422dedc0(&local_a0);
    *(uint8_t *)local_60 = 0;
    if ((int32_t)v10 < 1) {
        class_1461ac380__dtor((struct class_1461ac380 *)local_50);
        return 2;
    }
    local_a8 = v10;
    v12 = v6 > 0;
    v13 = v7 | (uint8_t)v5;
    v14 = ((uint8_t)v5 ^ 1) | v12;
    local_a9 = (uint8_t)v5 & v12;
    if (!v11) {
        v15 = *(uint32_u *)local_9c;
        local_a4 = v15;
        if (v13 == 0) {
            v16 = v15;
        } else {
            v16 = local_94;
        }
        v17 = local_a0;
        local_a9 = local_a9 ^ 1;
        v18 = 0;
        for (;;) {
            v19 = v14 != 0 ? v16 : v17;
            if (v14 != 0 && local_a9 == 0) {
                v20 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_80[24]));
                v21 = sub_1422dfe70(v20->f0x0_32, ((void *)(v20->f0x8_64)), *(uint32_u *)&local_9c[4], v18);
                v19 = (uint8_t)v21 != 0 ? local_a4 : v17;
            }
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_80))->ctor();
            *(ptr_u *)local_80 = (void *)&g_14658ff50;
            sub_14224c000(&local_90);
            sub_142a4a310(v8->f0x0_32, ((void *)(v8->f0x8_64)), ((struct class_14658ff50 *)(&local_90)), 12, local_90 + v18);
            sub_14052fcd0(((struct s_14052fd40_0 *)(local_80)), ((struct s_14052fd10_1 *)(&local_90)));
            class_1461ac380__dtor((struct class_1461ac380 *)&local_90);
            sub_1406c5220(((struct s_14052fd40_0 *)(local_80)), v19);
            class_1461ac380__dtor((struct class_1461ac380 *)local_80);
            v22 = v18 + 1;
            if (local_a8 == v22) {
                class_1461ac380__dtor((struct class_1461ac380 *)local_50);
                return 2;
            }
            v18 = v22;
        }
    }
    if (v14 == 0) {
        v23 = local_a0;
        v24 = local_a8;
        v25 = 0;
        for (;;) {
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_80))->ctor();
            *(ptr_u *)local_80 = (void *)&g_14658ff50;
            sub_14224c000(&local_90);
            v26 = local_90 + v25;
            sub_1422dee60(&local_90, v25);
            sub_14224c010(local_60, ((void *)("%s_%i")), "pingOverlay", v25);
            sub_141d737e0(v8, local_90, ((uint64_t)(local_60)), v9, ((uint64_t)(local_80)), v26, 0, 0);
            sub_1406c5220(((struct s_14052fd40_0 *)(local_80)), v23);
            class_1461ac380__dtor((struct class_1461ac380 *)local_80);
            v27 = v25 + 1;
            if (v24 == v27) {
                class_1461ac380__dtor((struct class_1461ac380 *)local_50);
                return 2;
            }
            v25 = v27;
        }
    }
    if (v13 == 0) {
        v28 = *(uint32_u *)local_9c;
        v29 = local_a8;
        v30 = 0;
        for (;;) {
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_80))->ctor();
            *(ptr_u *)local_80 = (void *)&g_14658ff50;
            sub_14224c000(&local_90);
            v31 = local_90 + v30;
            sub_1422dee60(&local_90, v30);
            sub_14224c010(local_60, ((void *)("%s_%i")), "pingOverlay", v30);
            sub_141d737e0(v8, local_90, ((uint64_t)(local_60)), v9, ((uint64_t)(local_80)), v31, 0, 0);
            sub_1406c5220(((struct s_14052fd40_0 *)(local_80)), v28);
            class_1461ac380__dtor((struct class_1461ac380 *)local_80);
            v32 = v30 + 1;
            if (v29 == v32) {
                class_1461ac380__dtor((struct class_1461ac380 *)local_50);
                return 2;
            }
            v30 = v32;
        }
    }
    v33 = local_a0;
    v34 = local_94;
    local_a4 = *(uint32_u *)local_9c;
    *(uint32_u *)&local_80[20] = v33;
    v35 = 0;
    do {
        if (local_a9 == 0) {
            v36 = v34;
        } else {
            v37 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_80[24]));
            v38 = sub_1422dfe70(v37->f0x0_32, ((void *)(v37->f0x8_64)), *(uint32_u *)&local_9c[4], v35);
            v36 = (uint8_t)v38 != 0 ? local_a4 : *(uint32_u *)&local_80[20];
        }
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_80))->ctor();
        *(ptr_u *)local_80 = (void *)&g_14658ff50;
        sub_14224c000(&local_90);
        v39 = local_90 + v35;
        sub_1422dee60(&local_90, v35);
        sub_14224c010(local_60, ((void *)("%s_%i")), "pingOverlay", v35);
        sub_141d737e0(v8, local_90, ((uint64_t)(local_60)), v9, ((uint64_t)(local_80)), v39, 0, 0);
        sub_1406c5220(((struct s_14052fd40_0 *)(local_80)), v36);
        class_1461ac380__dtor((struct class_1461ac380 *)local_80);
        v40 = v35 + 1;
        v35 = v40;
    } while (local_a8 != v35);
    class_1461ac380__dtor((struct class_1461ac380 *)local_50);
    return 2;
}
