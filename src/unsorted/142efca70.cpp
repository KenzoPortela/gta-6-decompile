#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142efca70.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400ff260.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/14144ee20.h"
#include "unsorted/142ef5e80.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1452ca210.h"
#include "unsorted/145335670.h"
#include "unsorted/145ecf6d0.h"

void sub_142efca70(struct s_142efca70_0 *a1)
{
    uint64_t v1, v5, v6, v7, v9, v10, v14;
    struct s_142efca70_32 *v2;
    uint32_t v3, v4;
    uint8_t v8;
    struct s_142efca70_33 *v11;
    uint16_t v12;
    void *v13, *v16;
    struct s_142efca70_34 *v15;
    uint64_t local_290;
    uint128_t local_288;
    uint8_t local_278[180];

    if (a1 == NULL) {
        return;
    }
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->vf15(((struct s_1402452f0_33 *)(local_278)));
    local_288 = *(uint128_t *)local_278;
    sub_145335670(&local_288, &local_290);
    v1 = local_290;
    v2 = (struct s_142efca70_32 *)sub_145ecf6d0(*(uint32_u *)&g_14a951678, ((void *)(*(uint64_u *)&g_14a951680)), v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x60_32;
    if (((v1 == 0) | (v3 == 0)) != 0) {
        return;
    }
    v4 = v3 - 1;
    v5 = v2->f0x68_64;
    v6 = v4 & (uint32_t)v1;
    v7 = *(uint64_u *)(v5 + (v6 << 4));
    if (((v7 == v1) | (v7 == 0)) != 0) {
        v8 = v7 != 0;
    } else {
        do {
            v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v4;
            v9 = v6 << 4;
            v10 = *(uint64_u *)(v5 + v9);
            v8 = v10 != 0;
        } while (v10 != 0 && v10 != v1);
    }
    if (v8 == 0) {
        return;
    }
    v11 = ((struct s_1400682f0_33 *)(*(ptr_u *)(v5 + (v6 << 4) + 8)));
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0x10_16;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)v11->f0x8_64;
    v14 = 0;
    do {
        if (sub_1450da490(a1->f0x9c_32) == 0) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 33, 1, 1, 1, 1, 5);
            if (sub_1450da490(a1->f0x9c_32) == 0) goto continue_b14;
        }
        sub_140d23550(((struct s_140d23550_0 *)(local_278)));
        v15 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
        v16 = ((char *)(v13)) + v14;
        *(uint64_u *)&local_278[168] = ((uint64_u)(sub_1400ff260(((struct s_1400ff260_0 *)(v15->f0x238_64)), v15->f0x240_16, *(uint32_u *)(((char *)(v16)) + 4))));
        *(uint32_u *)&local_278[176] = *(uint32_u *)(((char *)(v16)) + 8);
        sub_14144f7f0(a1, ((struct s_140c882b0_1 *)(local_278)), *(uint8_t *)v16 != 0 ? (uint32_t)0x5d040c4d : 0x1ab52fd9);
    continue_b14:
        v14 = v14 + 56;
    } while ((uint64_t)v12 * 56 != v14);
    return;
}
