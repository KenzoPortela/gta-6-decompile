#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455703e0.h"
#include "unsorted/141fd70e0.h"
#include "unsorted/144eae470.h"
#include "unsorted/144edb0a0.h"
#include "unsorted/14522e220.h"

void sub_1455703e0(struct s_1455703e0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    void *v3;
    uint32_t v5;
    uint128_t v6, v7;
    uint8_t local_58[16];

    v1 = a1->f0x9350_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = (void *)a1 + 848;
    do {
        if (((uint8_t)(a1->f0x334_32 + (uint32_t)v2) & 3) != 0) goto continue_b3;
        v4 = *(uint64_u *)(*(uint64_u *)v3 + 16);
        if (v4 != (uint64_t)class_146661740__vf2) {
            if ((uint8_t)((fn_t)v4)(v3)   == 0) goto continue_b3;
        } else {
            sub_144eae690(v3 + 208);
            if ((*(uint64_u *)(v3 + 264) | *(uint64_u *)(v3 + 272)) == 0) goto continue_b3;
        }
        VCALL(v3, 4)(v3, local_58);
        v5 = (uint32_t)sub_14522e220((void *)a1 + 688, local_58, 0, 0);
        if (v5 != -1) {
            v6 = *(uint128_t *)(a1->f0x2c8_64 + (uint64_t)v5 * 80 + 32);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
                *(uint128_t *)(v3 + 192) = v6;
                goto continue_b3;
            }
            v7 = 0;
        } else {
            v7 = 0;
        }
        *(uint128_t *)(v3 + 192) = v7;
    continue_b3:
        v2 = v2 + 1;
        v3 = v3 + 288;
    } while ((uint64_t)v1 != v2);
    return;
}
