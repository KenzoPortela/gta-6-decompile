#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c5df10.h"
#include "unsorted/1409e4c70.h"

int8_t sub_143c5df10(struct s_143c5df10_0 *a1, uint64_t a2, void *a3)
{
    uint8_t v1, v2, v5;
    uint128_t v3;
    uint32_t v4;

    v1 = a1->f0xbb0_8;
    v2 = v1;
    if ((uint8_t)((v1 & 4) == 0) != (uint8_t)a2) {
        v3 = *(uint128_t *)a3;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, *(uint128_u *)((void *)a1 + 2752))) & 7) == 0) {
            return v2;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
            return v2;
        }
    }
    a1->f0xbb0_8 = (v1 & 0xfb) | (uint8_t)(a2 << 2);
    if ((uint8_t)a2 == 0) {
        a1->f0xb18_32 = 0;
    }
    v4 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3));
    v5 = ~(uint8_t)v4;
    v2 = v5;
    if ((v5 & 7) == 0) {
        return v2;
    }
    *(uint128_t *)((void *)a1 + 2752) = *(uint128_t *)a3;
    return v2;
}
