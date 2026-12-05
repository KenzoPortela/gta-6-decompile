#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b17500.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1403df190.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14195f950.h"
#include "unsorted/144043ed0.h"
#include "unsorted/145ca0b10.h"
#include "unsorted/145de0fe0.h"

int8_t sub_141b17500(struct s_141b17500_0 *a1)
{
    bool v1;
    uint64_t v2, v5, v8;
    struct s_141b17500_33 *v3;
    uint32_t v4, v10, v11;
    struct s_141b17500_32 *v6, *v9, *v12;
    void *v7;
    uint32_t local_f0;
    uint8_t local_ec[132];
    uint8_t local_68[64];

    v1 = a1->f0xc_32 == 0;
    if (!v1) {
        return v1;
    }
    sub_14195fac0(&local_f0);
    sub_1403df4b0(local_ec, local_f0);
    v2 = sub_145ca0b10();
    sub_145de0fe0(a1, *(uint32_u *)local_ec, (uint32_t)v2);
    v3 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)&local_ec[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ec[36] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ec[68] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ec[100] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff0000012a;
    v4 = v3->f0x4_32 + 1;
    v5 = 0xffffffffffffff40;
    for (;;) {
        if (v4 == 1) {
            v6 = (void *)v3 + 96;
            break;
        }
        v7 = (void *)v3->f0x8_64;
        v8 = v5 + 192;
        if (*(uint32_u *)(v7 + v5 + 336) == 298) {
            v6 = v7 + v8;
            break;
        }
        v4 = v4 - 1;
        v5 = v8;
    }
    sub_1403c9020(local_68);
    for (;;) {
    continue_b8:
        if (v6->f0x94_32 == -1) break;
        sub_144045510(a1, v6, v6->f0xb8_64);
        v9 = *(ptr_u *)&g_14abcd238;
        v10 = v9->f0x4_32;
        v11 = v6->f0x94_32 + 1;
        for (;;) {
            if (v11 >= v10) break;
            v12 = (struct s_141b17500_32 *)(v9->f0x8_64 + (uint64_t)v11 * 192);
            if (v12->f0x90_32 == v6->f0x90_32) {
                v6 = v12;
                goto continue_b8;
            }
            v11 = v11 + 1;
        }
        v6 = (void *)v9 + 96;
    }
    return v1;
}
