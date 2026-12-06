#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141558d80.h"
#include "unsorted/140001000.h"
#include "unsorted/140067900.h"
#include "unsorted/1400b0140.h"
#include "unsorted/1406efa50.h"
#include "unsorted/142c3f490.h"
#include "unsorted/142c8a0f0.h"
#include "unsorted/142da2470.h"
#include "unsorted/1443219e0.h"
#include "unsorted/144325db0.h"
#include "unsorted/14520f7a0.h"

int32_t sub_141558d80(struct s_141558d80_0 *a1)
{
    uint64_t rdi;
    uint64_t v1;
    uint32_t v2;
    void *v3;
    struct s_142c4f920_1 *v4;

    if ((uint8_t)sub_141558e00(a1) != 0) {
        if ((uint8_t)sub_144325db0(a1) != 0) {
            return 0;
        }
    }
    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_14520f7a0(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    v3 = *(ptr_u *)sub_142da4c20(v1, 1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142c4f920_1 *)sub_144322be0(a1, v3);
    if (sub_142c4f920(*(uint64_u *)&g_149dc62c0, v4, 0xda8f5f53, a1) != 0) {
        return v2;
    }
    return 0;
}

int8_t sub_141558e00(struct s_141558e00_0 *a1)
{
    uint64_t v1;
    struct s_142c8b020_2 *v2;
    struct s_141558e00_32 *v3;
    struct s_141558e00_33 *v4;
    uint8_t v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_14520f7a0(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)sub_142da4c20(v1, 1);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_149dc62c0;
        v4 = (struct s_141558e00_33 *)sub_142c8b020(v3->f0x110_64, v3->f0x118_16, v2);
        if (v4 != NULL) {
            v5 = 1;
            if ((v4->f0x4d_8 & 4) != 0) {
                return v5;
            }
        }
    }
    return 0;
}
