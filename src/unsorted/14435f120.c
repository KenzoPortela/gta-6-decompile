#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14435f120.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140193ed0.h"
#include "unsorted/1451e8ce0.h"

int8_t sub_14435f120(void *a1, struct s_1451e8ce0_0 *a2, void *a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = (uint64_t)a1 + (uint64_t)(uint32_t)(int16_t)sub_1451e8ce0(a2) * 48 + 16;
    v2 = (uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7;
    if (v2 == 7) {
        *(uint128_t *)a3 = *(uint128_t *)v1;
    }
    return v2 == 7;
}
