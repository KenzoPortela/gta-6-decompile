#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443953d0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140092750.h"
#include "unsorted/143ed7dc0.h"
#include "unsorted/144d9e2f0.h"

int8_t sub_1443953d0(struct s_144d9e2f0_0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;
    uint128_t local_48;
    uint64_t local_30;

    sub_140092750(&local_30, sub_144d9e2f0(a1, 0x34d0ff55));
    v1 = sub_143ed8c40(local_30, &local_48, a3);
    if ((uint8_t)v1 != 0) {
        v2 = movemask32x4(v_fcmp_olt32x4(local_48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v3 = ~(uint8_t)v2;
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
        if ((v3 & 7) == 0) {
            *(uint128_t *)a2 = local_48;
            return v1;
        }
    }
    *(uint128_t *)a2 = 0;
    return v1;
}
