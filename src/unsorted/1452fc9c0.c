#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452fc9c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003b530.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14018a7e0.h"
#include "unsorted/14062b8c0.h"
#include "unsorted/140810b30.h"
#include "unsorted/1423c3de0.h"
#include "unsorted/144da2360.h"
#include "unsorted/1455aafc0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145babfd0.h"

void sub_1452fc9c0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v10, v11, v12, v13, v14, v16;
    uint64_t v7, v8, v9, v15;
    struct s_1452fc9c0_34 *v17;
    uint8_t local_278[36];
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint8_t local_248[8];

    v1 = a1 & 0xfffffff;
    v2 = v1 != 0xfffffff ? v1 : 0xffffffff;
    v3 = *(uint32_u *)&g_148fe3da8;
    if (v2 < v3 || v2 - v3 >= *(uint32_u *)&g_148fe3db0) {
        v4 = *(uint32_u *)&g_14ab42e90;
        if (v2 >= v4 && v2 - v4 < *(uint32_u *)&g_14ab42e98) {
            sub_144da2470(v4, *(uint32_u *)&g_14ab42e94, &local_250, a1);
            sub_145babfd0(local_250); return;
        }
    } else {
        v5 = *(uint32_u *)&g_148fe3dac;
        *(uint64_u *)local_248 = 128;
        sub_144da2470(v3, v5, &local_24c, a1);
        sub_1455aafc0(&g_148fe3da0, local_24c, local_248);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(uint32_u *)&local_248[4];
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1732) = 0;
        if (v6 == 0) {
            return;
        }
        v7 = 0;
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(uint32_u *)(local_278 + v7 + 56);
            v11 = *(uint32_u *)&g_14ab42e90;
            v12 = v10 & 0xfffffff;
            v13 = v12 == 0xfffffff ? 0xffffffff : v12;
            if (v13 < v11 || v13 - v11 >= *(uint32_u *)&g_14ab42e98) goto continue_b12;
            sub_144da2470(v11, *(uint32_u *)&g_14ab42e94, &local_254, v10);
            v14 = local_254;
            if ((~v14 & 0x3fffff) == 0) goto continue_b12;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1732);
                v9 = v8;
            }
            if ((uint32_t)v8 == *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1728)) goto continue_b12;
            v15 = sub_14003b530(&g_14ab42e88, v14);
            if (v15 == 0) goto continue_b12;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1732);
            }
            v16 = v9 + 1;
            v17 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v17->f0x6c4_32 = v16;
            *(uint64_u *)((void *)v17 + ((uint64_t)(uint32_t)v9 << 3) + 1736) = *(uint64_u *)v15;
            v8 = v16;
            v9 = v16;
        continue_b12:
            v7 = v7 + 4;
        } while ((uint64_t)v6 << 2 != v7);
    }
    return;
}
