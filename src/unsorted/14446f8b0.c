#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14446f8b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401808c0.h"
#include "unsorted/140437210.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140aedd90.h"
#include "unsorted/140c14570.h"
#include "unsorted/1417b9080.h"
#include "unsorted/1429eeb80.h"
#include "unsorted/143cd9810.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14546c500.h"
#include "unsorted/1455db8cc.h"

void sub_14446f8b0(uint32_t a1, uint32_t a2)
{
    void *v1, *v11, *v15, *v17;
    struct s_14446f8b0_34 *v2, *v7;
    uint8_t v3, v16, v18;
    uint64_t v4, v12;
    struct s_14446f8b0_35 *v5;
    uint32_t v6, v10, v13, v14;
    struct s_142a053b0_0 *v8;
    struct s_14446f8b0_37 *v9;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;

    local_9c = a2;
    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b8_64;
    local_a0 = v2->f0x11b4_32;
    *(uint64_u *)&local_98[24] = v4;
    v5 = (struct s_14446f8b0_35 *)sub_140aedd90(sub_14546c500());
    v6 = v5->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v7->f0x11b0_8 = 1;
    v7->f0x11b4_32 = v6;
    v7->f0x11b8_64 = (uint64_t)v5;
    sub_144d9dab0(&g_149df78b0);
    v8 = (struct s_142a053b0_0 *)sub_14546c500();
    if (v8 != NULL) {
        v9 = (struct s_14446f8b0_37 *)sub_1417b9080(sub_14546c500(), a1);
        if (v9 != NULL && v9->f0x0_32 == 0x34d90761) {
            v10 = v9->f0xc_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x10_64;
                v12 = 0;
                do {
                    v13 = *(uint32_u *)(v11 + v12);
                    *(uint128_t *)local_98 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if ((uint8_t)sub_142a05390(v8, v13, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532), local_98) == 0) goto continue_b12;
                    local_68 = *(uint128_t *)local_98;
                    if ((uint8_t)sub_140437210(&local_68, 0) != 0) {
                        v14 = local_9c;
                        local_78 = *(uint128_t *)local_98;
                        sub_143cdae20(&local_78, 0x4c481189, v14);
                    }
                continue_b12:
                    v12 = v12 + 4;
                } while ((uint64_t)v10 << 2 != v12);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = (void *)*(uint64_t __seg_gs *)0x58;
        v16 = *(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v15 + 4528) = v3;
        if (v16 == 0) {
            sub_1455db994();
            v17 = (void *)*(uint64_t __seg_gs *)0x58;
            v18 = *(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v17 + 4532) = local_a0;
            if (v18 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = *(uint64_u *)&local_98[24];
                return;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = *(uint64_u *)&local_98[24];
            return;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = local_a0;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = *(uint64_u *)&local_98[24];
    return;
}
