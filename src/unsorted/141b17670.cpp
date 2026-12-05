#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b17670.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14041e7b0.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/14065fac0.h"
#include "unsorted/14076bde0.h"
#include "unsorted/14213e420.h"
#include "unsorted/142264170.h"
#include "unsorted/1422b5760.h"
#include "unsorted/1427efba0.h"
#include "unsorted/142a71b00.h"
#include "unsorted/142a7ee10.h"
#include "unsorted/144f97130.h"
#include "unsorted/1459b2450.h"
#include "unsorted/145a650e0.h"
#include "unsorted/145ea7e90.h"
#include "unsorted/145ec0ab0.h"

__regs_t sub_141b17670(void *a1, uint32_t a2)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_142a71b00_0 *v1;
    struct s_141b17670_34 *v2;
    uint32_t v3, v10, v18;
    uint64_t v4, v7, v8, v11, v14, v19, v22;
    struct s_141b17670_35 *v5;
    void *v6, *v13, *v21;
    struct s_141b17670_36 *v9;
    struct s_141b17670_37 *v12;
    struct s_145a650e0_0 *v15;
    struct class_146196d80 *v16;
    struct s_141b17670_32 *v17;
    struct s_141b17670_33 *v20;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    if (a2 == 32) {
        v1 = ((struct s_14213e420_0 *)(*(ptr_u *)&g_147bc7e60));
        if (v1 != NULL && *(uint8_t *)&g_1474573f1 == 0) {
            v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
            *(uint64_u *)&local_68[29] = 0;
            *(uint64_u *)&local_68[24] = 0;
            *(uint32_u *)&local_68[37] = 1;
            *(uint8_t *)&local_68[41] = 1;
            *(uint64_u *)&local_68[44] = 0;
            *(uint64_u *)&local_68[56] = 0;
            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(v256_u *)local_88 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_68[16] = 0xffffffff0000011f;
            v3 = v2->f0x4_32 + 1;
            v4 = 0xffffffffffffff40;
            for (;;) {
                if (v3 == 1) {
                    v5 = ((struct s_140061300_0 *)(((char *)((void *)v2)) + 96));
                    break;
                }
                v6 = (void *)v2->f0x8_64;
                v7 = v4 + 192;
                if (*(uint32_u *)(((char *)(v6)) + v4 + 336) == 287) {
                    v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
                    break;
                }
                v3 = v3 - 1;
                v4 = v7;
            }
            ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_68,   &xmm0,   &rax);
            if (v5->f0x94_32 != -1) {
                ((void (*)(FD_ANYARGS))sub_142a71b00)(v1, v5,   &xmm0,   &rax);
            }
        }
        v8 = *(uint64_u *)&g_147bc7ea0;
        if (v8 != 0 && *(uint8_t *)&g_147457438 == 0) {
            v9 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
            *(uint64_u *)&local_68[29] = 0;
            *(uint64_u *)&local_68[24] = 0;
            *(uint32_u *)&local_68[37] = 1;
            *(uint8_t *)&local_68[41] = 1;
            *(uint64_u *)&local_68[44] = 0;
            *(uint64_u *)&local_68[56] = 0;
            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(v256_u *)local_88 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_68[16] = 0xffffffff00000120;
            v10 = v9->f0x4_32 + 1;
            v11 = 0xffffffffffffff40;
            for (;;) {
                if (v10 == 1) {
                    v12 = ((struct s_140061300_0 *)(((char *)((void *)v9)) + 96));
                    break;
                }
                v13 = (void *)v9->f0x8_64;
                v14 = v11 + 192;
                if (*(uint32_u *)(((char *)(v13)) + v11 + 336) == 288) {
                    v12 = ((struct s_140061300_0 *)(((char *)(v13)) + v14));
                    break;
                }
                v10 = v10 - 1;
                v11 = v14;
            }
            ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_68,   &xmm0,   &rax);
            if (v12->f0x94_32 != -1) {
                ((void (*)(FD_ANYARGS))sub_142a7ee10)(v8, v12,   &xmm0,   &rax);
            }
        }
        v15 = ((struct s_14005c700_42 *)(*(ptr_u *)&g_147bc7e88));
        if (*(uint8_t *)&g_147457d49 == 0) {
            ((void (*)(FD_ANYARGS))sub_145a650e0)(v15,   &xmm0,   &rax);
        }
        if (*(uint64_u *)&g_147457f10 == 0) {
            v16 = (struct class_146196d80 *)sub_144f97130(88);
            ((struct class_146196d80 *)(v16))->ctor();
            ((struct class_146196d80 *)(v16))->sub_14226c250();
            return __tailcall(sub_145ec0ab0(((struct s_145ec0ab0_0 *)(v15)), v16));
        }
    } else {
        if (a2 != 2) {
            return __regs(  rax,   xmm0);
        }
        sub_1427efbb0(((struct s_142a86710_0 *)(((char *)(a1)) + 0x8b920)));
        sub_1422b5760(((struct s_14230f100_0 *)(((char *)(a1)) + 0x8c550)));
        v17 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
        *(uint64_u *)&local_68[29] = 0;
        *(uint64_u *)&local_68[24] = 0;
        *(uint32_u *)&local_68[37] = 1;
        *(uint8_t *)&local_68[41] = 1;
        *(uint64_u *)&local_68[44] = 0;
        *(uint64_u *)&local_68[56] = 0;
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_68[16] = 0xffffffff00000234;
        v18 = v17->f0x4_32 + 1;
        v19 = 0xffffffffffffff40;
        for (;;) {
            if (v18 == 1) {
                v20 = ((struct s_140061300_0 *)(((char *)((void *)v17)) + 96));
                break;
            }
            v21 = (void *)v17->f0x8_64;
            v22 = v19 + 192;
            if (*(uint32_u *)(((char *)(v21)) + v19 + 336) == 564) {
                v20 = ((struct s_140061300_0 *)(((char *)(v21)) + v22));
                break;
            }
            v18 = v18 - 1;
            v19 = v22;
        }
        ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_68,   &rax,   &xmm0);
        if (v20->f0x94_32 != -1) {
            return __tailcall(sub_1459b2450(((char *)(a1)) + 0x8a058, v20));
        }
    }
    return __regs(  rax,   xmm0);
}
