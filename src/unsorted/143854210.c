#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143854210.h"
#include "unsorted/140bb09f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd7160.h"

uint64_t sub_143854210(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3;
    uint8_t v4;
    struct s_143854210_32 *v5;

    v1 = sub_144dd7540(a2);
    if (v1 != 0) {
        *(uint128_t *)a1 = *(uint128_t *)(v1 + 2096);
        v2 = *(uint128_t *)a1;
        v3 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd))));
        v4 = ~(uint8_t)v3;
        if ((v4 & 7) != 0) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | v4;
        }
    }
    v5 = (struct s_143854210_32 *)sub_144da28f0(a2);
    if ((uint8_t)(uint64_t)v5 != 0) {
        v5 = (struct s_143854210_32 *)sub_144da6540(a2);
        if (v5 != NULL) {
            v5 = (struct s_143854210_32 *)v5->f0x10a0_64;
            if (v5 != NULL) {
                *(uint128_t *)a1 = *(uint128_t *)((void *)v5 + 9680);
                return (uint64_t)v5;
            }
        }
    }
    *(uint128_t *)a1 = 0;
    return (uint64_t)v5;
}
