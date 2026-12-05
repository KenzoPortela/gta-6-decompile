#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145246850.h"
#include "unsorted/1400f8c10.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/1403d42b0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/145246990.h"

int8_t sub_145246850(struct s_145246850_0 *a1, struct s_145246850_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7;
    void *v2, *v9;
    struct s_145246b30_1 *v3;
    uint8_t v8;
    struct s_145246b30_0 *v10;

    v1 = a2->f0x44_32;
    if (v1 != 0) {
        if ((uint8_t)sub_144e3f230(a1->f0x0_32, v1) != 0) {
            return 0;
        }
    }
    v2 = (void *)a2->f0x20_64;
    v3 = (struct s_145246b30_1 *)a1->f0x10_64;
    if (((v2 != NULL) & (v2 == v3)) != 0) {
        return 0;
    }
    v4 = a2->f0x28_32;
    if (v4 != 0 && v4 != a1->f0x9c_32) {
        return 0;
    }
    v5 = a2->f0x1c_32;
    v6 = a1->f0x98_32;
    if (v5 != 0 && (v6 & v5) != 0) {
        return 0;
    }
    v7 = a2->f0x18_32;
    if (((v7 != 0) & ((v6 & v7) == 0)) != 0) {
        return 0;
    }
    v8 = a2->f0x40_8 ^ 1;
    if (((uint8_t)((v6 & 0x40) >> 6) & v8) != 0 || (!((v6 >> 11) & 1) | v8) == 0) {
        v9 = (void *)a2 + 48;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v9)) & 7) != 0) {
            v10 = (struct s_145246b30_0 *)a1->f0x8_64;
            v3 = (struct s_145246b30_1 *)sub_145246b30(v10, v3, v9);
            if ((uint8_t)(uint64_t)v3 != 0) {
                return 0;
            }
        }
    }
    if (a2->f0x0_32 != 0 || a2->f0x4_32 != 0 || a2->f0x10_64 != 0 || a2->f0x8_32 != 0) {
        v3 = (struct s_145246b30_1 *)sub_145246990((void *)a1 + 32, a2);
        if ((uint8_t)(uint64_t)v3 == 0) {
            return 0;
        }
    }
    return 1;
}
