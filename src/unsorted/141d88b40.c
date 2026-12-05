#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d88b40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14006a130.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1401a2310.h"
#include "unsorted/1403131c0.h"
#include "unsorted/140a21470.h"
#include "unsorted/141d6d670.h"
#include "unsorted/1437a17b0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b6e3e0.h"

void sub_141d88b40(uint8_t a1, void *a2, struct s_141d88b40_2 *a3)
{
    struct s_141d88b40_33 *v1;
    struct s_141d88b40_34 *v2;
    struct s_141d6d670_0 *v3;
    struct s_141d88b40_37 *v4;
    struct s_141d88b40_36 *v5;
    uint64_t v6;
    uint32_t v7;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;

    if ((a1 & 0x10) == 0) {
        return;
    }
    v1 = *(ptr_u *)a2;
    if (sub_140a22d50(v1->f0x6e0_32) == 0) {
        return;
    }
    v2 = (struct s_141d88b40_34 *)v1->f0x890_64;
    v3 = (struct s_141d6d670_0 *)sub_1401a2310(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_38 = 8;
        if (v4->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_38 = 8;
    }
    local_34 = 32;
    sub_141d6d670(v3, &local_30, v2, sub_140a22d50(*(uint32_u *)(*(uint64_u *)a2 + 1760)), a2, 0, 0, &local_38, 0xbf800000, &local_34, 0, 0x41200000);
    v5 = (struct s_141d88b40_36 *)sub_145b6e3e0(v3, local_30);
    if (v5 != NULL) {
        v6 = sub_1437a17b0(*(uint64_u *)&g_14abb6490, v5->f0xd0_32);
        if (v6 != 0) {
            v7 = a3->f0x4_32;
            a3->f0x4_32 = v7 + 1;
            *(uint64_u *)((void *)a3 + ((uint64_t)v7 << 3) + 8) = v6;
        }
    }
    return;
}
