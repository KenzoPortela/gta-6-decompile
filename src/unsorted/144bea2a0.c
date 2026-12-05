#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bea2a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140a8d6a0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14526e340.h"

uint64_t sub_144bea2a0(void *a1, struct s_144bea2a0_1 *a2, uint32_t a3, void *a4)
{
    struct s_144bea2a0_32 *v1;
    uint64_t v2;
    uint128_t v3, v6;
    uint32_t v4;
    uint8_t v5;
    uint8_t local_58[64];

    *(uint128_t *)a1 = 0;
    v1 = (struct s_144bea2a0_32 *)a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(ptr_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144bea2a0_32 *)sub_14526e340(local_58);
    if (v1 != NULL) {
        sub_140a8d6a0(*(uint64_u *)(sub_144fa1050(v1->f0x9c_32) + 8), a3, local_58);
        v3 = *(uint128_t *)a4;
        v4 = movemask32x4(v_fcmp_oeq32x4(v3, 0));
        v5 = ~(uint8_t)v4;
        v1 = (struct s_144bea2a0_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | v5);
        if ((v5 & 7) != 0) {
            v6 = (uint32_t)v3;
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)&local_58[16], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_t *)local_58, *(uint128_u *)&local_58[48])));
        } else {
            *(uint128_t *)a1 = *(uint128_t *)&local_58[48];
        }
    }
    return (uint64_t)v1;
}
