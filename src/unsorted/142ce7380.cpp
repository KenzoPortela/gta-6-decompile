#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce7380.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1413214e0.h"
#include "unsorted/14139f6b0.h"
#include "unsorted/142ce72c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452444e0.h"
#include "unsorted/145800c80.h"

uint64_t class_146359e70::vf20(struct s_14055b390_1 *a2)
{
    void *v1, *v13, *v21, *v22, *v24, *v26;
    uint32_t v2, v5, v6;
    struct s_142ce7380_33 *v3;
    struct s_142ce7380_32 *v4;
    uint128_t v7, v8, v9, v10, v11, v12;
    struct s_142ce7380_34 *v14;
    struct s_142ce7380_35 *v15;
    uint64_t v16, v17, v18, v20, v25;
    bool v19;
    uint16_t v23;
    struct s_1450cb0e0_0 *v27;
    struct s_1450cb0e0_0 *v28;
    struct s_1450cb0e0_0 *v29;
    uint8_t local_538[16];
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint8_t local_4e8[760];
    uint64_t local_138;
    uint8_t local_130[20];

    v1 = (void *)a2->f0x108_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)v1;
        if (v2 == 0x1ffff) {
            v3 = NULL;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = NULL;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v3 = NULL;
            } else {
                v3 = (struct s_142ce7380_33 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
            }
        }
        v7 = *(uint128_t *)(((char *)(v1)) + 4608);
        local_518 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_518, &local_4f8);
        v8 = v_fsub32x4(v7, local_4f8);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0) {
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = (void *)sub_144d9f7c0(v3->f0x9c_32);
            *(uint128_t *)local_4e8 = 0;
            *(uint64_u *)&local_4e8[16] = 0x3f00000000000000;
            *(uint8_t *)&local_4e8[24] = 2;
            local_528 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
            sub_1452444e0(local_4e8, &local_528);
            sub_144e2c700(v13, ((struct s_144e2c710_1 *)(local_4e8)));
        }
        *(uint128_u *)local_538 = *(uint128_t *)&g_14a954e40;
        if (this->f0x24_8 == 1) {
            v14 = (struct s_142ce7380_34 *)sub_144d9f7c0(v3->f0x9c_32);
            if (v14 != NULL) {
                *(uint32_u *)local_538 = v14->f0x1490_32;
                *(uint32_u *)&local_538[4] = v14->f0x1494_32;
                *(uint64_u *)&local_538[8] = v14->f0x1498_64;
            }
        }
        local_508 = v7;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4e8))->ctor(((struct s_140007b80_0 *)(local_538)), &local_508);
        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        *(uint32_u *)&local_4e8[756] = this->f0x20_32;
        v16 = v15->f0x20_64;
        for (;;) {
            if ((uint32_t)v16 == 0x1fffe) break;
            v17 = (uint64_t)(uint32_t)v16 << 2;
            v18 = v15->f0x20_64;
            v19 = v16 == v18;
            v15->f0x20_64 = v19 ? (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000) : v18;
            if (v16 == v18) {
                v15->f0x10_32 = v15->f0x10_32 + 1;
                v20 = v15->f0x28_64 + v17;
                *(uint32_u *)v20 = *(uint32_u *)v20 | v15->f0x30_32;
                v21 = (void *)v15->f0x0_64;
                if (v21 == NULL) break;
                v22 = ((char *)(v21)) + v15->f0x8_32 * (uint32_t)v16;
                if (v15->f0x18_64 != 0) {
                    sub_14004c030(v15, v22);
                }
                ((struct class_146414ec0 *)((struct class_146414ec0 *)v22))->ctor_21(((struct s_145800d60_1 *)(local_4e8)));
                *(ptr_u *)local_4e8 = (void *)&g_1466e1680;
                v23 = *(uint16_u *)&local_130[18];
                if (v23 != 0) {
                    v24 = *(ptr_u *)&local_130[8];
                    v25 = 0;
                    do {
                        v26 = ((char *)(v24)) + v25;
                        v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)v26));
                        if (v27 != NULL) {
                            sub_1450cb0e0(v27, v26);
                        }
                        v25 = v25 + 8;
                        *(uint64_u *)v26 = 0;
                    } while ((uint32_t)v23 << 3 != v25);
                    if (v24 != NULL) {
                        sub_144d9c130(((uint64_t)(v24)));
                    }
                }
                v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_130));
                if (v28 != NULL) {
                    sub_1450cb0e0(v28, local_130);
                }
                *(uint64_u *)local_130 = 0;
                v29 = (struct s_1450cb0e0_0 *)local_138;
                if (v29 == NULL) {
                    return (uint64_t)v22;
                }
                sub_1450cb0e0(v29, &local_138);
                return (uint64_t)v22;
            }
            v16 = v19 ? v16 : v18;
        }
        __trap("bp");
    }
    return 0;
}
