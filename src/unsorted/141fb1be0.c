#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb1be0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001a900.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1404582a0.h"
#include "unsorted/1404f4ef0.h"
#include "unsorted/1412460c0.h"
#include "unsorted/142239eb0.h"
#include "unsorted/142866c00.h"
#include "unsorted/14286bfe0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144de7c70.h"
#include "unsorted/14576b4c0.h"

void sub_141fb1be0(uint32_t a1)
{
    struct s_141fb1be0_32 *v1;
    uint32_t v2, v7, v8;
    struct s_141fb1be0_33 *v3;
    struct s_141fb1be0_34 *v4;
    struct s_141fb1be0_35 *v5;
    struct s_141fb1be0_36 *v6;
    struct s_141fb1be0_37 *v9;
    struct s_14576c8f0_1 *v10;
    struct s_141fb1be0_39 *v11;
    struct s_141fb1be0_40 *v12;

    if (a1 == -1) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_141fb1be0_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_141fb1be0_34 *)v3->f0x10c8_64;
    }
    v5 = (struct s_141fb1be0_35 *)sub_144da6540(v2);
    if (v5 == NULL || v4 == NULL) {
        return;
    }
    v6 = (struct s_141fb1be0_36 *)v5->f0x1098_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x5d0_32;
    v8 = v6->f0x5d8_32;
    v9 = (struct s_141fb1be0_37 *)sub_1404582a0(v7, v8);
    if (v9 == NULL) {
        return;
    }
    if (v9->f0x70_32 != a1) {
        if (*(uint32_u *)(sub_1404582a0(v7, v8) + 108) != a1) {
            return;
        }
    }
    v10 = (struct s_14576c8f0_1 *)sub_144de7c70(v4->f0x14f0_32);
    if (v10 == NULL) {
        sub_14223a670(v6); return;
    }
    v11 = (struct s_141fb1be0_39 *)sub_144da6540(v2);
    if (v11 == NULL) {
        sub_14223a670(v6); return;
    }
    v12 = (struct s_141fb1be0_40 *)v11->f0x10e8_64;
    if (v12 == NULL) {
        sub_14223a670(v6); return;
    }
    if ((uint8_t)sub_14286bfe0(v12->f0x8_64) == 0) {
        sub_14223a670(v6); return;
    }
    if ((uint8_t)sub_1404f63b0(v12, 0) == 0) {
        if (*(uint64_u *)(sub_1404582a0(v6->f0x5d0_32, v6->f0x5d8_32) + 16) == (uint64_t)v10) {
            if ((uint8_t)sub_14576c8f0(v1, v10, 1) != 0) {
                sub_142866cf0(v12, 1);
            }
        }
    }
    sub_14223a670(v6); return;
}
