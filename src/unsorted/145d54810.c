#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d54810.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140040120.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070be0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/140d50010.h"
#include "unsorted/14108ad20.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/141364520.h"
#include "unsorted/141733c80.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/14525a2b0.h"

void sub_145d54810(struct s_145d54810_0 *a1)
{
    struct s_145d54810_32 *v1;
    struct s_145d54810_33 *v2;
    struct s_145d54810_34 *v3;
    struct s_145d54810_35 *v4;
    uint32_t v5, v6;
    struct s_140b6c9d0_0 *v7;
    struct s_144e40a00_0 *v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_145d54810_32 *)sub_144de7c70(a1->f0x90_32);
    v2 = (struct s_145d54810_33 *)sub_14525a3b0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145d54810_34 *)sub_141364520(v2->f0x20_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_145d54810_35 *)sub_141364530(v3->f0x0_64, v3->f0x8_16, a1->f0x1f0_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x4_32;
    if (v5 == 0) {
        return;
    }
    v6 = a1->f0xc0_32;
    v7 = (struct s_140b6c9d0_0 *)sub_14108d5b0(v5, 0);
    if (v7 == NULL) {
        return;
    }
    sub_144e90590(v7, v1, v6, 0, 0);
    v8 = (struct s_144e40a00_0 *)sub_144db7a10(v1->f0x9c_32);
    if (v8 == NULL) {
        local_68 = 0;
    } else {
        sub_144e40a00(v8, &local_68);
    }
    sub_1410cce70(a1, &local_38);
    local_58 = local_38;
    sub_140d507d0(v7, &local_58);
    local_48 = *(uint128_t *)((void *)a1 + 128);
    sub_141733c80(v7, &local_48);
    sub_140b6c9d0(v7);
    return;
}
