#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bc53f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400882c0.h"
#include "unsorted/1400c71d0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14013b010.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1403e36d0.h"
#include "unsorted/1406b0760.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1409af340.h"
#include "unsorted/141ac9980.h"
#include "unsorted/142550630.h"
#include "unsorted/1426d7ba0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144e71090.h"
#include "unsorted/144eacc20.h"
#include "unsorted/144efd450.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451ed0d0.h"
#include "unsorted/1455db8cc.h"

void class_146335d30::vf6(struct s_1403e36d0_32 *a2, struct s_140057c80_38 *a3)
{
    uint32_t v1, v3, v9, v10, v16, v17;
    struct s_144bc53f0_33 *v2;
    void *v4, *v5, *v6;
    struct s_144bc53f0_34 *v7;
    struct s_144bc53f0_35 *v8;
    struct s_144bc53f0_38 *v11;
    int32_t v12;
    uint64_t v13, v15, v21;
    struct s_1406b0800_0 *v14;
    struct s_144bc53f0_36 *v18;
    uint128_t v19;
    struct class_14620a170 *v20;
    uint64_t local_88;
    uint8_t local_80[60];

    v1 = a3->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    local_88 = (uint64_t)a3 + (uint64_t)v1 * 120 + 32;
    v2 = ((struct s_140245e50_32 *)(((char *)((void *)a3)) + 32));
    do {
        v3 = v2->f0x4c_32;
        if (v3 == 0) goto continue_b36;
        v4 = (void *)v2->f0x50_64;
        v5 = v4;
        do {
            v6 = *(ptr_u *)v5;
            if ((uint8_t)sub_1400c71d0(*(uint8_t *)(((char *)(v6)) + 5616)) == 0) {
                v7 = NULL;
            } else {
                v7 = (struct s_144bc53f0_34 *)((*(uint8_t *)(((char *)(v6)) + 1712) & 2) != 0 ? (uint64_t)v6 + 64 : 0);
            }
            if ((v7->f0x81_8 & 0x40) == 0) goto continue_b29;
            v8 = (struct s_144bc53f0_35 *)a2->f0x18_64;
            v9 = v8->f0x9c_32;
            if ((uint8_t)sub_144e71090(v9) == 0) {
                v10 = v9;
            } else {
                sub_142550630(((struct s_14003be70_32 *)(((char *)((void *)v7)) + 400)), v8, 0, ((struct s_1400016d0_33 *)(v7->f0x48_64)), 0xffffffff00000000);
                v10 = v8->f0x9c_32;
            }
            if ((uint8_t)sub_144e3fa30(v10) == 0) {
                if ((uint8_t)sub_144eacc20(v10) != 0) {
                    v11 = (struct s_144bc53f0_38 *)sub_144da10f0(v10);
                    if ((v11->f0x3c4_8 & 4) != 0) {
                        v12 = v11->f0x3b8_32;
                        if (v12 >= 1) {
                            v13 = 0;
                            do {
                                if ((uint32_t)*(uint16_u *)(((char *)((void *)v11)) + (v13 << 2) + 850) << 16 == 0x220000) {
                                    if (sub_144f3ea40(((struct s_14019bd30_0 *)(v11->f0x650_64)), 34) != 0) goto continue_b29;
                                    break;
                                }
                                v13 = v13 + 1;
                            } while ((uint64_t)v12 != v13);
                        }
                    }
                }
                v14 = (struct s_1406b0800_0 *)sub_1450bcca0(v10);
                if (v14 != NULL) {
                    sub_1406b0800(v14, 0x6f4c55a2, 43);
                }
            } else {
                if ((uint8_t)sub_144e23920(v10) != 0) goto continue_b29;
                v15 = sub_141ac9980(v8);
                v16 = v8->f0x9c_32;
                if ((uint8_t)v15 == 0) {
                    v17 = v16;
                } else {
                    v18 = (struct s_144bc53f0_36 *)sub_144efd450(v16);
                    if (v18 == NULL) {
                        v17 = v16;
                    } else {
                        v18->f0x150_8 = v18->f0x150_8 | 0x40;
                        v17 = v8->f0x9c_32;
                    }
                }
                if ((uint8_t)sub_14506d5a0(v17) == 0) goto continue_b29;
                if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v19 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_80[48] = *(uint64_u *)&g_14ab767b0;
                *(uint128_u *)&local_80[32] = v19;
                *(ptr_u *)local_80 = local_80;
                *(uint32_u *)&local_80[8] = 4;
                *(uint32_u *)&local_80[24] = 0;
                *(uint8_t *)&local_80[28] = 0;
                *(uint64_u *)&local_80[16] = 0xffffffff00000000;
                *(uint32_u *)&local_80[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_80)));
                v20 = (struct class_14620a170 *)sub_140871a00();
                if (v20 == NULL) {
                    v21 = v8->f0x9c_32;
                    v20 = NULL;
                } else {
                    ((struct class_14620a170 *)(v20))->ctor(0, ((struct s_14026d4b0_1 *)(local_80)));
                    v21 = v8->f0x9c_32;
                }
                sub_140871790(v21, v20);
            }
        continue_b29:
            v5 = ((char *)(v5)) + 8;
        } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v3 << 3));
    continue_b36:
        v2 = ((struct s_140245e50_32 *)(((char *)((void *)v2)) + 120));
    } while ((uint64_t)v2 != local_88);
    return;
}
