#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143602290.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004c030.h"
#include "unsorted/140088aa0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14020c490.h"
#include "unsorted/1408e1950.h"
#include "unsorted/141d245a0.h"
#include "unsorted/143602230.h"
#include "unsorted/1436024f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/145868ab0.h"

void class_146478940::vf3(struct s_143602290_1 *a2, struct s_14024a040_34 *a3)
{
    void *v1, *v2, *v5, *v6, *v23, *v24, *v26;
    struct s_143602290_32 *v3;
    struct s_143602290_33 *v4;
    struct s_143602290_34 *v7;
    uint8_t v8, v11, v12, v14, v15, v17, v25;
    struct s_143602290_35 *v9;
    uint64_t v10, v18, v19, v20, v22;
    struct s_143602290_36 *v13;
    struct s_143602290_37 *v16;
    bool v21;
    uint32_t v27, v28, v29;
    uint8_t local_61[1];
    uint8_t local_60[32];

    v1 = (void *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    *(ptr_u *)local_60 = local_61;
    *(ptr_u *)&local_60[8] = (void *)sub_1436024f0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v2 = (void *)VCALL(v1, 22)(v1, local_60, sub_140004380, sub_140004380);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v2, 1)(v2, 0xf02f1891)   == 0) {
        return;
    }
    v3 = (struct s_143602290_32 *)VCALL(v2, 10)(v2, a2);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v3, 1)(v3, 0x33ed16e4)   == 0) {
        return;
    }
    v4 = (struct s_143602290_33 *)v3->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v3->f0x8_64;
    v4->f0xc_32 = v4->f0xc_32 + 1;
    if ((int32_t)v4->f0x8_32 >= 1) {
        v4->f0x8_32 = v4->f0x8_32 + 1;
        if (v5 != NULL) {
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                a3->f0x68_8 = 1;
                v7 = (struct s_143602290_34 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
                if (v7 == NULL) {
                    v8 = 0;
                } else {
                    v9 = (struct s_143602290_35 *)sub_1450da490(v7->f0x9c_32);
                    if (v9 == NULL) {
                        v8 = 0;
                    } else {
                        v10 = v9->f0x178_64;
                        v11 = this->f0x8_8;
                        v12 = (v10 != 0) & v11;
                        if (v12 == 0) {
                            v13 = (struct s_143602290_36 *)v9->f0x170_64;
                            if (v13 == NULL) {
                                if (((v10 == 0) | v11) == 0) goto L_b26;
                                v8 = 0;
                            } else {
                                v14 = ~v13->f0xc_8 & 1;
                                a3->f0x68_8 = v14;
                                v8 = v12;
                            }
                        } else {
                            v15 = 0;
                            a3->f0x68_8 = v15;
                            v8 = v12;
                        }
                    }
                }
                sub_141d245a0(((struct s_141d245a0_0 *)(a3)));
                v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v17 = a3->f0x68_8;
                v18 = v16->f0x20_64;
                for (;;) {
                    if ((uint32_t)v18 == 0x1fffe) break;
                    v19 = (uint64_t)(uint32_t)v18 << 2;
                    v20 = v16->f0x20_64;
                    v21 = v18 == v20;
                    v16->f0x20_64 = v21 ? (*(uint32_u *)(v16->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000) : v20;
                    if (v18 == v20) {
                        v16->f0x10_32 = v16->f0x10_32 + 1;
                        v22 = v16->f0x28_64 + v19;
                        *(uint32_u *)v22 = *(uint32_u *)v22 | v16->f0x30_32;
                        v23 = (void *)v16->f0x0_64;
                        if (v23 == NULL) break;
                        v24 = ((char *)(v23)) + v16->f0x8_32 * (uint32_t)v18;
                        if (v16->f0x18_64 != 0) {
                            sub_14004c030(v16, v24);
                        }
                        v25 = v17 ^ 1;
                        v26 = ((char *)((void *)a3)) + 80;
                        ((struct class_146333ee0 *)((struct class_146333ee0 *)v24))->ctor_2(((struct s_145868ab0_1 *)(v26)), (uint8_t)(v8 == 0 ? (uint32_t)v25 : (uint32_t)(v25 | 2)));
                        sub_1408e2990(((char *)((void *)a3)) + 72, ((struct s_1400016d0_33 *)(v24)));
                        VCALL(v6, 2)(v6, v26);
                        goto L_b26;
                    }
                    v18 = v21 ? v18 : v20;
                }
                __trap("bp");
            }
        }
    L_b26:
        v27 = v4->f0x8_32;
        v4->f0x8_32 = v27 - 1;
        if (v27 == 1) {
            VCALL(v4, 1)(v4);
            v28 = v4->f0xc_32;
            v4->f0xc_32 = v28 - 1;
            if (v28 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v29 = v4->f0xc_32;
    v4->f0xc_32 = v29 - 1;
    if (v29 == 1) {
        VCALL(v4, 2)(v4);
    }
    return;
}
