#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bdfc10.h"
#include "unsorted/14012d480.h"
#include "unsorted/140445600.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/1428552d0.h"

uint64_t sub_144bdfc10(void *a1, void *a2)
{
    struct s_144bdfc10_32 *v1;
    struct s_140e8fec0_0 *v2;
    uint32_t v3;
    uint8_t v4;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_144bdfc10_32 *)sub_140445600(&local_28);
    if (v1 != NULL) {
        v2 = (struct s_140e8fec0_0 *)v1->f0x40_64;
        if (v2 != NULL) {
            v3 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000)));
            v4 = ~(uint8_t)v3;
            v1 = (struct s_144bdfc10_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | v4);
            if ((v4 & 7) == 0) {
                local_18 = *(uint128_t *)a2;
                sub_142857a80(v2, &local_18);
            }
        }
    }
    return (uint64_t)v1;
}
