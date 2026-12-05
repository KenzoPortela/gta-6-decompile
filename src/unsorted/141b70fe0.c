#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b70fe0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140253860.h"
#include "unsorted/140358c00.h"
#include "unsorted/140835770.h"
#include "unsorted/14182a1d0.h"
#include "unsorted/141cf89e0.h"
#include "unsorted/142aa4720.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145008a70.h"

void sub_141b70fe0(struct s_141b70fe0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v7, v8, v9;
    void *v2;
    struct s_141b70fe0_32 *v3;
    struct s_141b70fe0_33 *v4;
    struct s_144dd3550_0 *v6;
    struct s_141b70fe0_34 *v10;
    uint32_t local_24;

    v1 = a2;
    v2 = (void *)sub_145009180(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141b70fe0_32 *)VCALL(v2, 8)(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141b70fe0_33 *)v3->f0x20_64;
    if (v4 == NULL) {
        return;
    }
    if ((uint32_t)sub_144e66270(v4->f0x15_32) != 0) {
        v5 = v4->f0x15_32;
        v6 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v5, &local_24);
        v7 = sub_144dd3550(v6, local_24, 192);
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_141b710b0)(v1,   &v7);
    }
    if (v7 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, v7 + 4,   &v8);
        v9 = v1 * 40;
        if ((uint32_t)v8 != *(uint32_u *)(g_149e71a18 + v9)) {
            sub_141cf89e0(a2, (uint32_t)v8);
            v10 = (struct s_141b70fe0_34 *)sub_14182a1d0(*(uint32_u *)(g_149e71a08 + v9));
            if (v10 != NULL) {
                v10->f0x30_8 = 1;
            }
        }
    }
    return;
}

__regs_t sub_141b710b0(uint64_t a1)
{
    uint64_t rsi;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v5, v9;
    struct s_141b710b0_32 *v3;
    struct s_141b710b0_33 *v4;
    void *v6;
    struct s_141b710b0_34 *v7;
    struct s_141b710b0_35 *v8;
    uint64_t local_8;

    local_8 = rsi;
    v1 = (uint32_t)a1;
    v2 = *(int32_u *)(g_146752374 + (v1 << 2)) + (uint64_t)g_146752374;
    switch (v1) {
    case 0: case 1: case 8: case 9:
        v3 = *(ptr_u *)&g_14ab56e38;
        if (v3 != NULL) {
            v4 = (struct s_141b710b0_33 *)v3->f0x20_64;
            if (v4 != NULL) {
                v5 = v4->f0x60_64;
                if (v5 == 0xfbf1dae41545b75d || v5 == 0x6b13b6b43f959856) goto L_141b710f2;
            }
            v6 = (void *)((uint64_t (*)(FD_ANYARGS))sub_145009180)(v3->f0x9c_32,   &xmm0);
            if (v6 == NULL) {
                return __regs(  0,   xmm0);
            }
            v7 = (struct s_141b710b0_34 *)VCALL(v6, 8)(v6,   &xmm0);
            if (v7 != NULL) {
                v8 = (struct s_141b710b0_35 *)v7->f0x20_64;
                if (v8 != NULL) {
                    v9 = ((uint64_t (*)(FD_ANYARGS))sub_142aa93e0)(v8->f0x15_32,   &xmm0);
                    if (v9 != 0) break;
                    v9 = *(uint64_u *)(g_149e71590 + ((uint32_t)*(uint8_t *)(sub_144e59150(v3->f0x9c_32) + 43) & 8));
                    break;
                }
            }
            return __regs(  0,   xmm0);
        }
    L_141b710f2:
        if ((uint32_t)a1 == 8) {
            v9 = *(uint64_u *)&g_149e715d8;
        } else if ((uint32_t)a1 == 1) {
            v9 = *(uint64_u *)&g_149e71588;
        } else if ((uint32_t)a1 != 0) {
            v9 = *(uint64_u *)&g_149e715e0;
        } else {
            v9 = *(uint64_u *)&g_149e71580;
        }
        break;
    case 2:
        v9 = *(uint64_u *)&g_149e71598;
        break;
    case 3:
        v9 = *(uint64_u *)g_149e71590;
        break;
    case 4:
        v9 = *(uint64_u *)&g_149e715a0;
        break;
    case 5:
        v9 = *(uint64_u *)&g_149e715a8;
        break;
    case 6:
        v9 = *(uint64_u *)&g_149e715b0;
        break;
    case 7:
        v9 = *(uint64_u *)&g_149e715b8;
        break;
    case 10:
        v9 = *(uint64_u *)&g_149e715c0;
        break;
    case 11:
        v9 = *(uint64_u *)&g_149e715d0;
        break;
    case 12:
        v9 = *(uint64_u *)&g_149e715c8;
        break;
    default:
        __indirect_jump(__undef64(),   v2,   a1,   g_146752374,   r8,   r9,   r10,   r11);
    }
    return __regs(  v9,   xmm0);
}
