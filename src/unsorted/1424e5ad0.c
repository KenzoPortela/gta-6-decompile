#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e5ad0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140d95330.h"
#include "unsorted/1424e5910.h"
#include "unsorted/14515d910.h"
#include "unsorted/1455db8cc.h"

float sub_1424e5ad0(struct s_1424e5ad0_0 *a1)
{
    struct s_1424e5ad0_34 *v1;
    float v2;
    int32_t v3;
    uint64_t v4;
    struct s_1424e5ad0_35 *v5;
    struct s_1424e5ad0_37 *v6;

    v1 = (struct s_1424e5ad0_34 *)sub_14515d910(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        if (a1->f0xd4_32 == 0) {
            return 1.0f;
        }
        v2 = 0.315f;
    } else {
        if (a1->f0xd4_32 == 0) {
            return 1.0f;
        }
        v3 = v1->f0x94_32;
        if (v3 < 1) {
            v2 = 0.315f;
            return v2 / (*(float_u *)(a1->f0x28_64 + ((uint64_t)(a1->f0xd4_32 - 1) << 2)) * a1->f0x74_f32 * a1->f0x78_f32);
        }
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1->f0x98_64 + (v4 << 3));
            if (v5 == NULL || (v5->f0x1198_8 & 0x10) == 0) goto continue_1424e5b9e;
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(&g_14a01fe50);
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v6 = (struct s_1424e5ad0_37 *)v5->f0x1188_64;
            if (v6 == NULL) {
                v6 = *(ptr_u *)&g_14a01fe40;
            }
            if (v6->f0x8_f32 > 0.0f) {
                v2 = as_f32(v5->f0x1290_32);
                return v2 / (*(float_u *)(a1->f0x28_64 + ((uint64_t)(a1->f0xd4_32 - 1) << 2)) * a1->f0x74_f32 * a1->f0x78_f32);
            }
        continue_1424e5b9e:
            v4 = v4 + 1;
        } while ((uint32_t)v3 != v4);
        v2 = 0.315f;
    }
    return v2 / (*(float_u *)(a1->f0x28_64 + ((uint64_t)(a1->f0xd4_32 - 1) << 2)) * a1->f0x74_f32 * a1->f0x78_f32);
}
