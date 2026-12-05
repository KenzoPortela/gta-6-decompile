#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e539c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14034cca0.h"
#include "unsorted/140c8c650.h"
#include "unsorted/140d35050.h"
#include "unsorted/141a04f50.h"
#include "unsorted/141bae830.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb14c0.h"

void sub_145e539c0(struct s_145e539c0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v5;
    struct s_145e539c0_32 *v3;
    struct s_140c8c650_0 *v4;
    uint16_t v6;
    struct s_14034cca0_0 *v7;
    uint8_t local_78;
    uint8_t local_70;
    uint8_t local_68;
    uint8_t local_60[16];
    uint16_t local_4c;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_60 = v1;
    *(uint64_u *)&local_60[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145e539c0_32 *)sub_140d35050(local_60);
    if (v3 == NULL) {
        return;
    }
    if (a2 == 0) {
        v4 = (struct s_140c8c650_0 *)sub_144eb34d0(v3->f0x9c_32);
        if (v4 == NULL) {
            return;
        }
        local_70 = 0;
        local_68 = 1;
        local_78 = 1;
        v5 = 0;
    } else {
        v4 = (struct s_140c8c650_0 *)sub_141bae830(*(uint64_u *)&g_14ab56e30, v3);
        if (v4 == NULL) {
            return;
        }
        local_48 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_48, local_38);
        sub_141a05b30(local_60, local_38);
        v6 = *(uint16_u *)local_60;
        if (v6 < *(uint16_u *)&g_14a951d10) {
            v7 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v6 << 3));
            if (v7 != NULL) {
                sub_14034cca0(v7, &local_4c, v3, 0, 0);
                if (local_4c != 0xffff) {
                    return;
                }
            }
        }
        local_70 = 0;
        local_68 = 1;
        local_78 = 1;
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    sub_140c8c650(v4, v5, 0xffffffff, 0xffffffff, __noarg, local_70, local_68);
    return;
}
