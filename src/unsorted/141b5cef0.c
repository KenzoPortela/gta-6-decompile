#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b5cef0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140193d70.h"
#include "unsorted/140358c00.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/141858b50.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e24ee0.h"

void sub_141b5cef0(struct s_141858be0_0 *a1, struct s_141b5cef0_1 *a2)
{
    struct s_141858be0_1 *v1;
    struct s_141b5cef0_32 *v2;
    struct s_141b5cef0_33 *v3;
    uint32_t v4;
    uint16_t v5;
    int16_t v6;
    uint64_t v7;
    uint8_t local_28[8];

    v1 = (struct s_141858be0_1 *)sub_144de7c70(a2->f0x90_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141b5cef0_32 *)sub_141858be0(a1, v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0xc_32 == 0) {
        return;
    }
    v3 = (struct s_141b5cef0_33 *)sub_144e258f0(v1);
    if (v3 == NULL) {
        return;
    }
    sub_1410cdc40(a2, local_28);
    if (*(uint32_u *)local_28 == 0) {
        v4 = 0;
    } else {
        v5 = (uint16_t)sub_140193d70(v3, *(uint64_u *)local_28, 1);
        if (v5 == 0xffff) {
            return;
        }
        v6 = *(uint16_u *)(*(uint64_u *)(v3->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v5 * 5) << 4) + 72);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    if (v4 < v2->f0xc_32) {
        v7 = sub_141b5cfc0();
        *(uint16_u *)(v2->f0x10_64 + ((uint64_t)v4 << 1)) = v7;
    }
    return;
}

uint64_t sub_141b5cfc0(void)
{
    return f32_to_i32_trunc(*(float_u *)&g_1499a3c74 * 1000.0f);
}
