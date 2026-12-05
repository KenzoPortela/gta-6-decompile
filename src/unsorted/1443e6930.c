#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e6930.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140074070.h"
#include "unsorted/141623890.h"
#include "unsorted/1432efe80.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450e1520.h"

int32_t class_146620c50__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1443e6930_32 *v1;
    uint32_t v2;
    struct s_1443e6930_33 *v3;
    uint64_t v4, v5, v7;
    void *v6;
    struct s_1443e6930_34 *v8;
    struct s_1443e6930_35 *v9;
    struct s_1443e6930_36 *v10;
    struct s_1432efe80_0 *v11;

    v1 = (struct s_1443e6930_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1443e6930_33 *)sub_144f3a1d0(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141623890(v3->f0x1420_64, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x1561_8) == 0) {
        return 0;
    }
    v4 = sub_1450e1520(v2);
    if (v4 == 0) {
        return 0;
    }
    v5 = 0;
    v6 = (void *)&g_14670ec90;
    v7 = 0;
    do {
        if (((uint64_t)1551 >> (v5 & 0x3f)) & 1) {
            v8 = (struct s_1443e6930_34 *)(v4 + 136 + (int64_t)*(int32_u *)v6 * 40);
        } else {
            v8 = (struct s_1443e6930_34 *)&g_14ab6c948;
        }
        v9 = (struct s_1443e6930_35 *)v8->f0x8_64;
        if (v9 == NULL) goto continue_b13;
        v10 = (struct s_1443e6930_36 *)v9->f0x20_64;
        if (v10 == NULL) goto continue_b13;
        v11 = (struct s_1432efe80_0 *)v10->f0x28_64;
        if (v11 == NULL) goto continue_b13;
        if ((uint8_t)sub_1432efe80(v11) == 0) goto continue_b13;
        if ((int32_t)v7 > 0) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
        v7 = (uint32_t)v7 + 1;
    continue_b13:
        v5 = v5 + 1;
        v6 = v6 + 4;
    } while (v5 != 18);
    return 0;
}
