#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f9ee0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140196350.h"

void sub_1422f9ee0(struct s_1422f9ee0_0 *a1, struct s_1422f9ee0_1 *a2)
{
    uint128_t xmm1;
    void *v1, *v5;
    uint32_t v2;
    uint128_t v3;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = a2->f0x0_64;
        v4 = 0;
        do {
            if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)(v1 + v4), v3)) & v_eq32x4(xmm1, xmm1) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                return;
            }
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    a1->f0x4_32 = v2 + 1;
    if (v1 == NULL) {
        return;
    }
    v5 = v1 + ((uint64_t)v2 << 3);
    *(uint32_u *)v5 = a2->f0x0_32;
    *(uint32_u *)(v5 + 4) = a2->f0x4_32;
    return;
}
