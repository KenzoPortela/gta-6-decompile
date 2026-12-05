#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142449d30.h"
#include "unsorted/140003c30.h"
#include "unsorted/14093eb90.h"
#include "unsorted/144dd30b0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e7e0f0.h"

uint64_t sub_142449d30(struct s_142449d30_0 *a1)
{
    uint32_t v1, v7;
    struct s_142449d30_32 *v2;
    uint8_t v3, v6;
    struct s_142449d30_34 *v4;
    struct s_142449d30_35 *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142449d30_32 *)sub_144e63d10(v1);
    if (v2 != NULL) {
        v3 = *(uint8_t *)(v2->f0x928_64 + 12);
        if (v3 == 2) {
            return sub_144e7e0f0(sub_144ddb100(0), 0xbdc5e9e2, 10);
        }
        if (v3 == 3) {
            return sub_144e7e0f0(sub_144ddb100(0), 0x51392531, 10);
        }
    }
    v4 = (struct s_142449d30_34 *)sub_144dd30b0(v1);
    if (v4 == NULL) {
        return sub_144e7e0f0(sub_144ddb100(0), 0xf6395c9d, 10);
    }
    v5 = (struct s_142449d30_35 *)v4->f0x2a8_64;
    if (v5 == NULL) {
        return sub_144e7e0f0(sub_144ddb100(0), 0xf6395c9d, 10);
    }
    v6 = v5->f0x10_8;
    if (v6 > 4) {
        return sub_144e7e0f0(sub_144ddb100(0), 0xf6395c9d, 10);
    }
    v7 = *(uint32_u *)(g_1461e0158 + ((uint64_t)v6 << 2));
    return sub_144e7e0f0(sub_144ddb100(0), v7, 10);
}
