#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ecbc80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14006fa80.h"
#include "unsorted/14011e390.h"
#include "unsorted/140cba630.h"
#include "unsorted/141ee1200.h"
#include "unsorted/14354c7b0.h"
#include "unsorted/14355b630.h"
#include "unsorted/144ea64c0.h"
#include "unsorted/144ea6620.h"
#include "unsorted/144ecc100.h"
#include "unsorted/1455af650.h"
#include "unsorted/1455db8cc.h"

void sub_144ecbc80(uint64_t a1, uint8_t a2, struct s_144ecbc80_2 *a3)
{
    uint8_t v1, v3, v4, v7, v9, v10, v11;
    void *v2, *v6;
    uint64_t v5, v8;
    uint32_t v12;

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (((a3->f0x10_32 != 3) & a2) != 0) {
        if (v1 == 0) {
            sub_1455db994();
        }
        *(uint8_t *)(g_148767745 + *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756)) = 0;
        return;
    }
    if (v1 == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v2 + 4776) + 0x1236c);
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v4 = v3;
            a1 = (uint32_t)a1;
            v5 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
            *(uint8_t *)(g_146b4d702 + v5) = v4;
            *(uint8_t *)(g_148767740 + v5) = a1;
        } else {
            sub_1455db994();
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v8 = *(uint64_u *)v6 + 4756;
            v5 = *(uint8_t *)v8;
            *(uint8_t *)(g_146b4d702 + v5) = v3;
            v9 = a1;
            if (v7 != 0) {
                *(uint8_t *)(g_148767740 + v5) = v9;
                a1 = v9;
            } else {
                sub_1455db994();
                v5 = *(uint8_t *)v8;
                v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)(g_148767740 + v5) = a1;
                if (v10 != 0) {
                    a1 = v9;
                } else {
                    sub_1455db994();
                    v5 = *(uint8_t *)v8;
                    a1 = v9;
                }
            }
        }
    } else {
        v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x1236c);
        v5 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        *(uint8_t *)(g_146b4d702 + v5) = v11;
        *(uint8_t *)(g_148767740 + v5) = a1;
    }
    *(uint8_t *)(g_148767745 + v5) = 1;
    if ((uint8_t)a1 != 0) {
        sub_144ea6620(1); return;
    }
    v12 = a3->f0x0_32;
    if (v12 == 35 || v12 == 83 || v12 - 65 <= 17) {
        sub_144ecbe60(v12, a3->f0x10_32); return;
    }
    sub_14006fa80(); return;
}

uint64_t sub_144ecbe60(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    uint16_t v4, v9, v10;
    struct s_144ecbe60_35 *v5;
    uint8_t v6, v11;
    uint64_t v7, v8, v12, v13;

    v1 = a1 - 76;
    if (v1 > 1) {
        v2 = (uint32_t)a1 - 65;
        if (v2 > 17) {
            return sub_14006fa80();
        }
        v3 = v2 & 0x1f;
        if (!(lshr32(1792, v3) & 1)) {
            if (lshr32(0x300ff, v3) & 1) {
                return 0x300ff;
            }
            return sub_14006fa80();
        }
        if (a2 != 3) {
            return 1792;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint16_u *)&g_148769c60;
        v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        if (v5->f0x1236e_16 != v4) {
            v5->f0x1236e_16 = v4;
            v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v4) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
        }
        v6 = *(uint8_t *)&g_148769c62;
        if (v5->f0x1236c_8 != v6) {
            v5->f0x1236c_8 = v6;
            v7 = v5->f0x12520_64;
            if (v5->f0x123ec_8 == v6) {
                v8 = v7 & 0xfffffffffff7ffff;
            } else {
                v8 = v7 | 0x80000;
            }
            v5->f0x12520_64 = v8;
        }
        v9 = *(uint16_u *)&g_148769c5e;
    } else {
        if (a2 != 3) {
            if (a2 != 0) {
                return v1;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            return sub_1455af650(&g_148769c6a, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
        }
        if ((uint8_t)sub_144ecc0e0() != 0) {
            return sub_14355b630();
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = *(uint16_u *)&g_148769b74;
        v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        if (v5->f0x1236e_16 != v10) {
            v5->f0x1236e_16 = v10;
            v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v10) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
        }
        v11 = *(uint8_t *)&g_148769b76;
        if (v5->f0x1236c_8 != v11) {
            v5->f0x1236c_8 = v11;
            v12 = v5->f0x12520_64;
            if (v5->f0x123ec_8 == v11) {
                v13 = v12 & 0xfffffffffff7ffff;
            } else {
                v13 = v12 | 0x80000;
            }
            v5->f0x12520_64 = v13;
        }
        v9 = *(uint16_u *)&g_148769b72;
    }
    if (v5->f0x12378_16 != v9) {
        v5->f0x12378_16 = v9;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    return (uint64_t)v5;
}

int8_t sub_144ecc0e0(void)
{
    bool v1;

    v1 = (int32_t)sub_144ecc100() > -1;
    return v1;
}
