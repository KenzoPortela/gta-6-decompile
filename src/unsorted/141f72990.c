#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f72990.h"
#include "unsorted/140001000.h"
#include "unsorted/140835770.h"
#include "unsorted/144da31b0.h"

int8_t sub_141f72990(struct s_141f72990_0 *a1)
{
    uint32_t v1, v4;
    struct s_144da31b0_0 *v2;
    uint64_t v3, v6, v7;
    struct s_144da31b0_0 *v5;

    v1 = a1->f0x64_32;
    if (v1 != 0) {
        v2 = (struct s_144da31b0_0 *)(a1->f0x68_64 + 24);
        v3 = v1;
        for (;;) {
            if (sub_144da31b0(v2) != 0) {
                return 0;
            }
            if (v3 == 1) break;
            v2 = (void *)v2 + 48;
            v3 = v3 - 1;
        }
    }
    v4 = a1->f0x164_32;
    if (v4 != 0) {
        v5 = (struct s_144da31b0_0 *)(a1->f0x168_64 + 24);
        v6 = v4;
        for (;;) {
            if (sub_144da31b0(v5) != 0) {
                return 0;
            }
            if (v6 == 1) break;
            v5 = (void *)v5 + 48;
            v6 = v6 - 1;
        }
    }
    if (*(uint32_u *)&g_14abbef40 - a1->f0x298_32 <= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149d17244 + ((uint64_t)*(uint8_t *)&g_149d17250 << 2)))) {
        return 0;
    }
    if (sub_144da31b0((void *)a1 + 120) != 0) {
        return 0;
    }
    if (sub_144da31b0((void *)a1 + 376) != 0) {
        return 0;
    }
    if (sub_144da31b0((void *)a1 + 112) != 0) {
        return 0;
    }
    v7 = sub_144da31b0((void *)a1 + 368);
    if (v7 == 0) {
        return 1;
    }
    return 0;
}
