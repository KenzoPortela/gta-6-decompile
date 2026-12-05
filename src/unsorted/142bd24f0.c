#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bd24f0.h"
#include "unsorted/14000a040.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140075480.h"
#include "unsorted/140cba630.h"
#include "unsorted/142b98300.h"
#include "unsorted/142bd2460.h"
#include "unsorted/144db7900.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e8abd0.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/145431e00.h"

void sub_142bd24f0(uint8_t a1)
{
    struct s_142bd24f0_32 *v1;
    struct s_142bd24f0_33 *v2;
    uint32_t v3;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0) {
            if (((*(uint8_t *)&g_14abbe2e1 ^ 1) | a1) != 0) goto L_b5;
            *(uint8_t *)&g_147c173a0 = *(uint8_t *)&g_147c173a0 & 0xfe;
            return;
        }
    }
    if (a1 == 0) {
        *(uint8_t *)&g_147c173a0 = *(uint8_t *)&g_147c173a0 & 0xfe;
        return;
    }
L_b5:
    if (*(uint64_u *)&g_147be0330 != 0) {
        *(uint8_t *)&g_147c173a0 = *(uint8_t *)&g_147c173a0 & 0xfe;
        return;
    }
    v1 = *(ptr_u *)&g_147be0328;
    if ((uint8_t)sub_144db7900(v1, &g_147be0330) == 0) {
        *(uint8_t *)&g_147c173a0 = *(uint8_t *)&g_147c173a0 & 0xfe;
        return;
    }
    v2 = (struct s_142bd24f0_33 *)v1->f0x0_64;
    v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
    *(uint32_u *)&g_147be033c = v3;
    *(uint32_u *)&g_147be0338 = v3;
    *(uint8_t *)&g_147c173a0 = *(uint8_t *)&g_147c173a0 & 0xfe;
    return;
}

void sub_142bd2570(uint8_t a1)
{
    uint64_t v1, v3, v4, v5, v6, v8, v9, v10;
    uint32_t v2;
    uint8_t v7, v11;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0) {
            if (((*(uint8_t *)&g_14abbe2e1 ^ 1) | a1) != 0) goto L_b5;
            return;
        }
    }
    if (a1 == 0) {
        return;
    }
L_b5:
    if (*(uint64_u *)&g_147be0330 != 0) {
        sub_144e8abd0(&g_147be0330);
        *(uint64_u *)&g_147be0330 = 0;
        v1 = sub_145431e00(&g_147be02c0);
        v2 = *(uint32_u *)&g_147be0370;
        *(uint32_u *)&g_147be0370 = (uint8_t)v1 == 0 ? (v2 == 0 ? 0 : v2 - 1) : 3;
    }
    v3 = 0;
    for (;;) {
        v4 = v3 * 176;
        if ((uint8_t)sub_144e3e3b0(*(uint32_u *)(g_147be0418 + v4), *(uint8_t *)(g_147be0423 + v4)) == 0) goto continue_b17;
        v5 = v4 + (uint64_t)g_147be041c;
        *(uint16_u *)(g_147be041e + v4) = *(uint16_u *)v5;
        v6 = v4 + (uint64_t)g_147be0420;
        if (*(uint8_t *)v6 == 0) goto continue_b17;
        v7 = 0;
        v8 = 0;
        for (;;) {
            if ((v7 & 1) == 0) {
                v9 = v8 + 1;
                v10 = *(uint64_u *)&g_147be02c8 + (uint64_t)*(uint32_u *)((void *)&g_147be0378 + v4 + (v8 << 2) + 144) * 20 + 17;
                v11 = *(uint8_t *)v10;
                *(uint8_t *)v10 = 0;
                if (v9 >= *(uint8_t *)v6) {
                    if ((v11 & 1) == 0) goto continue_b17;
                    break;
                }
                v7 = v11;
                v8 = v9;
            } else {
                v8 = v8 + 1;
                if (v8 >= *(uint8_t *)v6) break;
                v7 = 1;
            }
        }
        *(uint16_u *)v5 = 0;
    continue_b17:
        if (v3 == 1279) {
            return;
        }
        v3 = v3 + 1;
    }
}
