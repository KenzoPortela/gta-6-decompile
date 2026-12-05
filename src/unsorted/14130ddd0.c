#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14130ddd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140065f80.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/141172ea0.h"
#include "unsorted/142d98d90.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_14130ddd0(struct s_14130ddd0_0 *a1)
{
    uint32_t v1;
    struct s_14130ddd0_33 *v2;
    uint8_t v3;
    uint64_t v4, v5;
    struct s_14130ddd0_36 *v6;
    int64_t v7;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v1) == 0) {
        v2 = (struct s_14130ddd0_33 *)sub_144e23bb0(v1);
        if (v2 != NULL) {
            v3 = v2->f0x2d9_8;
            if (v3 == 0) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
            }
        }
    }
    v4 = sub_144e2dfb0(v1);
    if ((uint8_t)v4 != 0) {
        return v4;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        v7 = 4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)v5;
        }
        if (v6->f0x88_64 == 0) {
            v7 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_142d9a430;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    local_38 = (uint64_t)a1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v4 = sub_1402e5b80(v7, local_30);
    return v4;
}
