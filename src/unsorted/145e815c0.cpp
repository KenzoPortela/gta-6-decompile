#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e815c0.h"
#include "unsorted/140007d30.h"
#include "unsorted/140034db0.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1401938d0.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/141266040.h"
#include "unsorted/141371a30.h"
#include "unsorted/1418e8210.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f626a0.h"
#include "unsorted/145647140.h"

void sub_145e815c0(struct class_146698980 *a1, uint32_t a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v5, *v7;
    uint64_t v3;
    struct s_144f62a80_2 *v4;
    struct s_144f62a80_2 *v6;
    uint32_t local_76bc;
    uint64_t local_76b8;
    uint8_t local_76a8[15168];
    uint64_t local_3b68;
    uint8_t local_3b58[15144];

    __chkstk();
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 1, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 7, 0); return;
    case 1:
        v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_76b8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
        local_76b8 = (uint64_t)&g_146696f80;
        v3 = (uint64_t)local_76a8;
        break;
    case 2:
        v4 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_76b8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4);
        local_76bc = 0;
        sub_141266040(((struct s_14036ed20_0 *)(sub_14036ec40(((struct class_146695010 *)(a1))))), 0x68a9300d, &local_76bc);
        v6 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v6);
        if ((uint8_t)sub_1418e8210(a1, ((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b58[15136] + 8)))) != 0 && a1->f0x164_8 == 1 && local_76bc != 0x4ff578ba) {
            a1->f0x61_8 = 2;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
        local_3b68 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3b58);
        local_76b8 = (uint64_t)&g_146696f80;
        v3 = (uint64_t)local_76a8;
        break;
    case 3: case 4: case 5:
        return;
    case 6:
        a1->f0x164_8 = 0;
        return;
    default:
        __unreachable();
    }
    sub_144e2aa90(((void *)(v3)));
    return;
}
