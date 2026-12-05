#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418edd50.h"
#include "unsorted/140040120.h"
#include "unsorted/140737800.h"
#include "unsorted/1407cdd50.h"
#include "unsorted/140d44340.h"
#include "unsorted/1418edfa0.h"
#include "unsorted/14420f200.h"
#include "unsorted/14420f270.h"
#include "unsorted/14420f2b0.h"
#include "unsorted/144a240a0.h"
#include "unsorted/145073c10.h"

void sub_1418edd50(struct s_1418edd50_0 *a1, struct s_1418edd90_2 *a2)
{
    uint8_t local_1c[26];

    if (a1->f0x258_32 != 2) {
        *(uint64_u *)local_1c = 0;
        *(uint32_u *)&local_1c[8] = 0xffffffff;
        *(uint64_u *)&local_1c[12] = 0;
        *(uint64_u *)&local_1c[18] = 0;
        sub_1418edd90(a1, local_1c, a2);
    }
    return;
}

__regs_t sub_1418edd90(struct s_1418edd90_0 *a1, struct s_1418edd90_1 *a2, struct s_1418edd90_2 *a3)
{
    uint128_t xmm0;
    uint64_t rax;
    void *v1, *v4, *v7, *v10, *v20;
    uint16_t v2;
    uint64_t v3, v6, v8, v14;
    uint32_t v5, v9, v15, v16, v19;
    struct s_14420f200_0 *v11;
    uint128_t v12;
    uint8_t v13, v18;
    struct s_14420f2b0_0 *v17;
    uint8_t local_48[4];

    if (a3 != NULL) {
        v1 = (void *)a1->f0x298_64;
        v2 = a1->f0x2a0_16;
        v3 = (uint64_t)v2 << 2;
        v4 = v1 + v3;
        if (v2 != 0) {
            v5 = a3->f0x348_32;
            v6 = 0;
            for (;;) {
                v7 = v1 + v6;
                if (*(uint32_u *)v7 == v5) break;
                v6 = v6 + 4;
                if (v3 == v6) {
                    v1 = v4;
                    goto L_b3;
                }
            }
            if (v3 - 4 == v6) {
                v1 = v7;
            } else {
                v8 = v6 + 4;
                for (;;) {
                    v9 = *(uint32_u *)(v1 + v8);
                    if (v9 != v5) {
                        *(uint32_u *)v7 = v9;
                        v7 = v7 + 4;
                    }
                    v8 = v8 + 4;
                    if ((uint32_t)v2 << 2 == v8) {
                        v1 = v7;
                        break;
                    }
                }
            }
        }
    L_b3:
        ((void * (*)(FD_ANYARGS))sub_1418edf50)((void *)a1 + 664, v1, v4,   &rax);
    }
    if (a1->f0x2a0_16 != 0) {
        return __regs(  rax,   xmm0);
    }
    ((void (*)(FD_ANYARGS))class_1465adee0__vf5)((struct class_1465adee0 *)a1, a2->f0x4_32, a2->f0x15_8,   &xmm0,   &rax);
    if (a2->f0x14_8 == 1) {
        if (a2->f0x19_8 == 1) {
            *(uint8_t *)(sub_145073c10() + 2955) = 1;
        }
        v10 = (void *)(a1->f0x28c_32 != 0 ? (uint64_t)a1 + 384 : (uint64_t)&g_14a02cf40);
        if (a2->f0x16_8 != 1) {
            v11 = (struct s_14420f200_0 *)sub_145073c10();
            v12 = a2->f0x0_32;
            v13 = a2->f0x17_8;
            v14 = a2->f0x8_32;
            *(uint8_t *)local_48 = 0;
        } else {
            v15 = a2->f0xc_32;
            v16 = a2->f0x10_32;
            if ((v15 | v16) != 0) {
                v17 = (struct s_14420f2b0_0 *)sub_145073c10();
                ((void (*)(FD_ANYARGS))sub_14420f2b0)(v17, v15, v16, v10, a2->f0x0_32, a2->f0x8_32, 1, a2->f0x17_8,   &xmm0,   &rax);
                return __regs(  rax,   xmm0);
            }
            v18 = a2->f0x18_8;
            v11 = (struct s_14420f200_0 *)sub_145073c10();
            v19 = a2->f0x0_32;
            if (v18 == 1) {
                ((void (*)(FD_ANYARGS))sub_14420f270)(v11, v10, v19, a2->f0x17_8, a2->f0x8_32,   &xmm0,   &rax);
                return __regs(  rax,   xmm0);
            }
            v14 = a2->f0x8_32;
            v13 = a2->f0x17_8;
            *(uint8_t *)local_48 = 1;
            v12 = v19;
        }
        ((int16_t (*)(FD_ANYARGS))sub_14420f200)(v11, v10, v12, v14, *(uint32_u *)local_48, v13,   &xmm0,   &rax);
    } else {
        v20 = (void *)a1->f0x250_64;
        if (v20 != NULL && a2->f0x4_32 != 0) {
            return __tailcall(sub_144a240a0(v20));
        }
    }
    return __regs(  rax,   xmm0);
}

void *sub_1418edf50(struct s_1418edf50_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    if (a2 == a3) {
        return a2;
    }
    v1 = a1->f0x8_16;
    v2 = (v1 << 2) + a1->f0x0_64;
    if (v2 != (uint64_t)a3) {
        v3 = a3;
        v4 = a2;
        for (;;) {
            v5 = v3 + 4;
            *(uint32_u *)v4 = *(uint32_u *)v3;
            if ((uint64_t)v5 == v2) break;
            v3 = v5;
            v4 = v4 + 4;
        }
    }
    a1->f0x8_16 = v1 - (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 2);
    return a2;
}
