#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e6bad0.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1412664b0.h"
#include "unsorted/141e249a0.h"
#include "unsorted/14526f780.h"

uint64_t sub_145e6bad0(uint32_t a1)
{
    struct s_145e6bad0_32 *v1;
    struct s_145e6bad0_33 *v2;
    uint32_t v3;
    uint128_t local_28;

    v1 = (struct s_145e6bad0_32 *)sub_14526f780(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1404cbce0((void *)v1 + 4256) != 0) {
        v2 = (struct s_145e6bad0_33 *)v1->f0x1b80_64;
        if (v2 != NULL) {
            if ((v2->f0x18_8 & 1) != 0) {
                local_28 = 0;
                sub_1412664b0(v2->f0x8_64, v2->f0x10_64, &local_28);
                v3 = movemask32x4(v_fcmp_oeq32x4(0, local_28));
                return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) != 0);
            }
        }
    }
    return 0;
}
