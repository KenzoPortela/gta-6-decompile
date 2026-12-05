#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b8b3a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140300830.h"
#include "unsorted/144ecf830.h"

int8_t sub_141b8b3a0(struct s_141b8b3a0_0 *a1, void *a2, struct s_141b8b3a0_2 *a3)
{
    uint32_t v1, v6;
    void *v2, *v5;
    uint64_t v3;
    struct s_141b8b3a0_32 *v4;
    uint8_t local_138[258];

    *(uint16_u *)local_138 = 0;
    *(uint8_t *)&local_138[2] = 1;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[72] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[112] = 0;
    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_138, 0, a2);
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a3->f0x4_32 = 0;
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4->f0x4_32 == 0) goto continue_b5;
        v5 = (void *)v4->f0x18_64;
        if (v5 == NULL) break;
        if ((uint8_t)VCALL(v5, 4)(v5, local_138)   != 0) break;
    continue_b5:
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) {
            a3->f0x4_32 = 0;
            return 0;
        }
    }
    v6 = v4->f0x10_32;
    a3->f0x10_32 = v6;
    *(uint128_u *)a3 = *(uint128_u *)v4;
    return 1;
}
