#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14430f160.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1402f0750.h"
#include "unsorted/140656c70.h"
#include "unsorted/1413124e0.h"
#include "unsorted/14203cc30.h"
#include "unsorted/14205f7b0.h"
#include "unsorted/14364b010.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

void class_1465c6250::vf4(struct s_14364b010_2 *a2, struct s_14430f160_2 *a3)
{
    uint16_t v1;
    void *v2, *v4, *v6, *v14;
    uint64_t v3, v15, v23;
    struct s_14430f160_33 *v5;
    uint32_t v7, v10, v11, v12, v16, v17, v19, v21;
    struct s_14430f160_34 *v8, *v9;
    uint128_t v13;
    struct s_14430f160_36 *v18;
    struct s_14430f160_37 *v20;
    struct s_14430f160_38 *v22;
    struct s_1400b25e0_0 *v24;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[32];

    v1 = this->f0x38_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 2)(v4);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    v5 = (struct s_14430f160_33 *)sub_144f96a30(*(uint64_u *)(a2->f0x20_64 + 136));
    if (v5 != NULL) {
        v6 = (void *)v5->f0x10_64;
        if (v6 != NULL) {
            *(ptr_u *)local_78 = &local_80;
            *(ptr_u *)&local_78[8] = (void *)sub_14203cc30;
            *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
            local_80 = (uint64_t)a2;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            VCALL(v6, 15)(v6, local_78, sub_140004380, sub_1401167b0);
        }
    }
    if (a3->f0x94_32 == 0) {
        if (a3->f0xd4_32 == 0) {
            v7 = 0;
        } else {
            v8 = (struct s_14430f160_34 *)a3->f0xd8_64;
            v7 = v8->f0x0_32;
        }
    } else {
        v9 = ((struct s_140026270_2 *)(((char *)((void *)a3)) + 100));
        v7 = v9->f0x0_32;
    }
    if (a3->f0xc8_32 == 0) {
        if (a3->f0x124_32 == 0) {
            local_84 = 0;
        } else {
            v10 = *(uint32_u *)a3->f0x128_64;
            local_84 = v10;
        }
    } else {
        v11 = a3->f0x98_32;
        local_84 = v11;
    }
    v12 = a3->f0x174_32;
    if (v12 == 0) {
        v13 = 0;
    } else {
        v14 = (void *)a3->f0x178_64;
        v15 = ((uint64_t)v12 << 2) + ((uint64_t)v12 << 3);
        while (*(uint32_u *)v14 != 0xf997622b) {
            if (v15 == 12) {
                v13 = 0;
                goto L_b24;
            }
            v14 = ((char *)(v14)) + 12;
            v15 = v15 - 12;
        }
        v13 = *(uint32_u *)(((char *)(v14)) + 4);
    }
L_b24:
    if (a3->f0x124_32 == 0) {
        v16 = 0;
    } else {
        v16 = *(uint32_u *)(a3->f0x128_64 + 8);
    }
    if (a3->f0xd4_32 == 0) {
        v17 = 0;
    } else {
        v17 = *(uint32_u *)(a3->f0xd8_64 + 8);
    }
    v18 = (struct s_14430f160_36 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if (local_84 != 0) {
        if (v16 != 0) {
            v19 = v18->f0x9c_32;
            if ((uint8_t)sub_14205f7b0(v19, 0, v13) != 0 || v7 == 0 || v17 == 0) {
                v20 = (struct s_14430f160_37 *)sub_144dd7540(v19);
                if (v20 != NULL) {
                    v21 = v20->f0x14_32;
                    if (((uint8_t)v21 & 4) == 0) {
                        v20->f0x14_32 = v21 | 4;
                        if ((v20->f0x28_64 | v20->f0x18_64) != 0) {
                            ((fn_t)v20->f0x30_64)(((char *)((void *)v20)) + 24, 34, v13);
                        }
                    }
                }
                v22 = (struct s_14430f160_38 *)sub_140656e00(((void *)(a2->f0x40_64)));
                if (v22 != NULL) {
                    sub_1402f0750(((struct s_1400199d0_0 *)(v22->f0x50_64)), 0x87059d92);
                }
                ((struct class_14647d050 *)((struct class_14647d050 *)this))->vf12(v18, a2, local_84, v16, ((uint64_t)(a3)));
                goto L_b43;
            }
        }
    }
    if (v7 != 0) {
        if (v17 != 0) {
            ((struct class_14647d050 *)((struct class_14647d050 *)this))->vf13(v18, a2, v7, v17, ((uint64_t)(a3)));
        }
    }
L_b43:
    v23 = sub_144e6ea40(v18->f0x9c_32);
    if (v23 != 0) {
        v24 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v23)));
        sub_1400b25e0(v24, 0x3d3aabb52);
        sub_1400b25e0(v24, 0x3abedce49);
        sub_1400b25e0(v24, 0x3f5786543);
    }
    return;
}
