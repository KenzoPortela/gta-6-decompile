#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418a2810.h"
#include "unsorted/1400093e0.h"
#include "unsorted/140034db0.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/140552280.h"
#include "unsorted/1407f4f10.h"
#include "unsorted/1408c7210.h"
#include "unsorted/1411aca00.h"
#include "unsorted/141364f90.h"
#include "unsorted/141371a30.h"
#include "unsorted/1415f5b40.h"
#include "unsorted/1418a2a60.h"
#include "unsorted/1418a2ae0.h"
#include "unsorted/1418a2b00.h"
#include "unsorted/144da54f0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f626a0.h"
#include "unsorted/145647140.h"

void sub_1418a2810(struct class_146698380 *a1, struct s_1418a2810_1 *a2)
{
    uint32_t v1;
    struct s_1418a2810_36 *v2;
    float v3, v4;
    struct class_1465e2a40 *v5;
    struct s_1418a2810_33 *v6;
    struct s_144f62a80_2 *v7;
    void *v8, *v10;
    struct s_144da54f0_0 *v9;
    uint128_t v11;
    uint8_t local_7708[64];
    uint64_t local_76c8;
    uint8_t local_76b8[15168];
    uint64_t local_3b78;
    uint8_t local_3b68[15176];

    __chkstk();
    v1 = a2->f0x0_32;
    if (v1 > 6) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (struct s_1418a2810_36 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 1, 0);
        if (v2 != NULL) {
            v3 = v2->f0x20_f32;
            v4 = v2->f0x24_f32;
            if (!(v3 >= v4)) {
                if (v3 > v4 - v2->f0x2c_f32) goto L_b9;
            }
            v2->f0x2c_32 = 0x3e99999a;
            v2->f0x30_32 = (uint32_t)sub_1407f4f10(v2);
            VCALL(v2, 2)(v2);
        }
    L_b9:
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 4, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 6, 0); return;
    case 1:
        if (sub_1411ace20(((struct s_14036ec40_0 *)(a1)), 5) == 0) {
            v5 = (struct class_1465e2a40 *)sub_141364f90(((struct s_14036ec40_0 *)(a1)), 5);
            v5->f0x28_64 = 0xffffffff00000000;
            v5->f0x18_32 = 2;
        }
        break;
    case 2: case 3: case 5:
        break;
    case 4:
        v6 = (struct s_1418a2810_33 *)a1->f0x20_64;
        v7 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_14669a4c0 *)((struct class_14669a4c0 *)&local_3b78))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint8_t *)(((char *)(v8)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v7);
        v9 = ((struct s_140034e90_1 *)(*(ptr_u *)(a2->f0x8_64 + 8)));
        sub_144da54f0(v9, ((struct s_140034e90_1 *)(a1->f0x1430_64)), 0, ((uint64_t)(&g_14abbebc8)));
        v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_14669a4c0 *)((struct class_14669a4c0 *)&local_76c8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint8_t *)(((char *)(v10)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v9);
        if (v6->f0x2a4_8 == 1) {
            sub_1408c8140(((struct class_146696f80 *)(&local_76c8)), &local_3b78, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
        VCALL(&local_76c8, 17)(&local_76c8, local_7708);
        v11 = (uint128_t)a1->f0x40_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1418a2b00(a1, ((struct class_14669a4c0 *)(&local_3b78)), insert128(v11, as_u32(as_f32((uint32_t)v11) / v6->f0x258_f32), 0, 32));
        sub_1418a2ae0(a1);
        local_76c8 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_76b8);
        local_3b78 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3b68);
        break;
    case 6:
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0); return;
    default:
        __unreachable();
    }
    return;
}
