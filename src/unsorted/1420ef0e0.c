#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ef0e0.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140054df0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140239ef0.h"
#include "unsorted/1402c16c0.h"

void *sub_1420ef0e0(struct s_1420ef0e0_0 *a1, uint32_t a2, uint32_t a3)
{
    bool v1;
    void *v2, *v6;
    uint16_t v3, v4, v8;
    uint64_t v5, v7, v9, v11;
    struct s_1420ef0e0_33 *v10;

    sub_1400716e0(&g_14a95dee8);
    v1 = (uint16_t)a2 < (uint16_t)a3;
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x1e_16;
    if (v3 == 0xffff) {
        v4 = 0xffff;
    } else {
        v5 = ((uint64_t)(v1 ? a3 : a2) << 32) | (v1 ? a2 : a3);
        v4 = v3;
        for (;;) {
            v6 = v2 + ((uint32_t)((uint64_t)v4 * 9) << 4);
            v7 = *(uint64_u *)v6;
            if (v7 == v5) break;
            v8 = *(uint16_u *)(v6 + ((uint64_t)(v7 <= v5) << 1) + 88);
            if (v8 == 0xffff) {
                v4 = 0xffff;
                break;
            }
            v4 = v8;
        }
    }
    v9 = *(uint64_u *)&g_14a95df00;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v10->f0x1440_8 = 1;
        v11 = sub_1400063f0();
        v10->f0x1438_64 = v11;
    } else {
        v11 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v11 != v9) {
        sub_1402c59f0(&g_14a95dee8);
    }
    return (void *)(v4 != 0xffff ? (uint64_t)v2 + ((uint32_t)((uint64_t)v4 * 9) << 4) : 0);
}
