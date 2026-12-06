#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144479030.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140826460.h"
#include "unsorted/140aedd90.h"
#include "unsorted/140c14570.h"
#include "unsorted/141817dd0.h"
#include "unsorted/141c333b0.h"
#include "unsorted/141cbf5e0.h"
#include "unsorted/142a19690.h"
#include "unsorted/144478460.h"
#include "unsorted/144478600.h"
#include "unsorted/1444786d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14546c500.h"
#include "unsorted/1455db8cc.h"

void sub_144479030(uint32_t a1, struct s_144479030_1 *a2, struct s_141cbf5e0_1 *a3)
{
    void *v1, *v13, *v15;
    struct s_144479030_34 *v2, *v8;
    uint8_t v3, v14, v16;
    uint32_t v4, v7, v10;
    uint64_t v5, v11, v12;
    struct s_144479030_35 *v6;
    struct s_142a19690_0 *v9;
    uint8_t local_88[32];
    uint8_t local_68[7];
    uint8_t local_60[32];

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_144479030_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v8->f0x11b0_8 = 1;
    v8->f0x11b4_32 = v7;
    v8->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    sub_141cbf5e0(local_88, a3);
    v9 = (struct s_142a19690_0 *)sub_14546c500();
    *(ptr_u *)local_60 = local_88;
    *(ptr_u *)&local_60[8] = (void *)sub_144478460;
    *(ptr_u *)&local_60[16] = (void *)sub_144478600;
    *(ptr_u *)&local_60[24] = (void *)sub_1444786d0;
    v10 = a2->f0x3_32;
    *(uint32_u *)local_68 = a2->f0x0_32;
    *(uint32_u *)&local_68[3] = v10;
    sub_141c333b0(v9, a1, local_68, local_60);
    *(uint32_u *)&local_88[20] = 0;
    v11 = *(uint64_u *)&local_88[24];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&local_88[16] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[4] = 0;
    v12 = *(uint64_u *)&local_88[8];
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = (void *)*(uint64_t __seg_gs *)0x58;
        v14 = *(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v13 + 4528) = v3;
        if (v14 == 0) {
            sub_1455db994();
            v15 = (void *)*(uint64_t __seg_gs *)0x58;
            v16 = *(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v15 + 4532) = v4;
            if (v16 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return;
}
