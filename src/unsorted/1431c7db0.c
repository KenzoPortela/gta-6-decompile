#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c7db0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140030d60.h"
#include "unsorted/140030e40.h"
#include "unsorted/140030e90.h"
#include "unsorted/1400310f0.h"
#include "unsorted/144eadd50.h"
#include "unsorted/144edcf50.h"

void sub_1431c7db0(struct s_1431c7db0_0 *a1, void *a2, struct s_1431c7db0_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint32_t v1;
    struct s_140030e90_2 *v2;
    uint64_t v3;
    uint8_t v4;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = a3->f0x10_32;
    local_88 = *(uint128_t *)a3;
    if ((uint8_t)sub_144edcf50(&local_88, v1) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v2 = (struct s_140030e90_2 *)a6;
            v3 = a5;
            v4 = a7;
            sub_144eadd50((void *)a1 + 224, a2, 0, v2);
            sub_140030e40(local_78, a3, v2);
            sub_1400310f0((void *)a1 + 272, local_78);
            a1->f0x168_8 = a4;
            a1->f0x169_8 = a4;
            a1->f0x160_64 = v3;
            a1->f0x16a_8 = v4;
        }
    }
    return;
}
