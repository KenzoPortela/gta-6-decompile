#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d21df0.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/14117a410.h"
#include "unsorted/144f68b80.h"
#include "unsorted/1451ad2b0.h"

uint64_t sub_145d21df0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_145d21df0_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint8_t v4;
    void *v5;

    v1 = (struct s_145d21df0_32 *)sub_1451ad2b0(a1);
    if (v1 != NULL) {
        v1 = (struct s_145d21df0_32 *)sub_144f68b80(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint128_t *)a3 = *(uint128_t *)(sub_140081740(v1, a2) + 16);
            v2 = *(uint128_t *)a3;
            v3 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd))));
            v4 = ~(uint8_t)v3;
            v1 = (struct s_145d21df0_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | v4);
            if ((v4 & 7) != 0) {
                return (uint64_t)v1;
            }
        }
    }
    v5 = *(ptr_u *)&g_14a01fed0;
    *(uint128_t *)a3 = 0;
    if (v5 != NULL) {
        return VCALL(v5, 14)(v5, a3);
    }
    return (uint64_t)v1;
}
