#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a77590.h"
#include "unsorted/140001000.h"
#include "unsorted/1406685d0.h"
#include "unsorted/141c16ad0.h"
#include "unsorted/1445469d0.h"
#include "unsorted/144891970.h"
#include "unsorted/144891d60.h"
#include "unsorted/144891da0.h"
#include "unsorted/144eae470.h"

void sub_145a77590(struct s_145a77590_0 *a1, struct s_145a77590_1 *a2, uint8_t a3)
{
    struct s_145a77590_32 *v1;
    uint32_t v2, v4;
    void *v3;
    uint8_t local_42;
    uint8_t local_41;

    v1 = (struct s_145a77590_32 *)sub_144eae890(a2->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    local_41 = 0;
    local_42 = 0;
    v2 = *(uint32_u *)(a1->f0x8_64 + 64);
    if ((uint8_t)sub_145a77690(a2, &local_41, &local_42) == 0) {
        return;
    }
    if (a1->f0x148_8 != 1) {
        if ((local_42 & ((v2 < 4) & lshr8(13, (uint8_t)v2 & 0xf))) == 0) {
            if ((((v2 == 4) | (v2 == 1)) & local_41) != 1) {
                return;
            }
            v3 = (void *)&g_14670ed40;
        } else {
            v3 = (void *)&g_14670ed3c;
        }
    } else if (local_41 != 0) {
        v3 = (void *)&g_14670ed38;
    } else {
        if (local_42 == 0) {
            return;
        }
        v3 = (void *)&g_14670ed38;
    }
    v4 = *(uint32_u *)v3;
    if (v4 != 0) {
        if (a3 == 0) {
            sub_1406685d0(a2, v4, v1->f0x9c_32);
        } else {
            sub_144891970(a2->f0x110_32, v4);
        }
    }
    return;
}

int8_t sub_145a77690(struct s_145a77690_0 *a1, void *a2, void *a3)
{
    if ((uint8_t)sub_145a776d0(a1, a2, a3) != 0) {
        return 1;
    }
    return sub_145a77710(a1->f0x8_64, a2, a3);
}

int8_t sub_145a776d0(struct s_145a776d0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint8_t v2;

    if (*(uint32_u *)(a1->f0x8_64 + 172) != 0) {
        *(uint8_t *)a2 = (uint8_t)sub_144891d60(a1, 7);
        v1 = sub_144891d60(a1, 13);
        *(uint8_t *)a3 = v1;
        v2 = (uint8_t)v1 | *(uint8_t *)a2;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_145a77710(struct s_145a77710_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = a1->f0xb0_32;
    if (v1 != 0) {
        *(uint8_t *)a2 = (uint8_t)sub_144891da0(v1, 0xc9843c43);
        v2 = sub_144891da0(a1->f0xb0_32, 0xe4b1cf68);
        *(uint8_t *)a3 = v2;
        v3 = (uint8_t)v2 | *(uint8_t *)a2;
    } else {
        v3 = 0;
    }
    return v3;
}
