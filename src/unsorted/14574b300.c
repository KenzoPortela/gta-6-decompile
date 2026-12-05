#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14574b300.h"
#include "unsorted/14000cce0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14041de20.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140835770.h"
#include "unsorted/140890e50.h"
#include "unsorted/141291ab0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/145a6d140.h"

void sub_14574b300(struct s_14574b300_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;
    struct s_141291ab0_1 *v5;
    uint8_t local_98[40];
    uint128_t local_68;

    sub_1400fd6e0(&g_149e8de50);
    *(v256_u *)((void *)a1 + 0x2978) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x2958) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x2938) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x2918) = v256(0, 0, 0, 0);
    memset((void *)a1 + 40, 0, 288);
    local_68 = u128(0xc700000047000000, 0x47000000c7000000);
    sub_14041de20(local_98, &local_68, 7);
    *(v256_u *)((void *)a1 + 0x36d8) = *(v256_u *)local_98;
    a1->f0x36f8_64 = *(uint64_u *)&local_98[32];
    sub_145a6d140(local_98);
    v1 = 0;
    v2 = 0;
    for (;;) {
        if (v1 >= *(uint16_u *)(sub_144ddb100(0) + 96)) break;
        v3 = (void *)(*(uint64_u *)(sub_144ddb100(0) + 88) + v2);
        v4 = *(uint32_u *)v3;
        if (v4 != 0x1d81bf03 && v4 != 0x44e21c90) break;
        *(uint128_t *)local_98 = 0;
        if ((uint8_t)sub_1408423a0(sub_144ddb100(0), a2, (uint32_t)v1, local_98) != 0) {
            v5 = *(ptr_u *)local_98;
            sub_141291ab0(a1, (uint8_t)sub_144dd33e0(v5, *(uint64_u *)&local_98[8], 145, 0) == 0 ? 0 : (uint64_t)v5, v3, 0);
        }
        v1 = v1 + 1;
        v2 = v2 + 248;
    }
    a1->f0x38d0_8 = 1;
    sub_140522430(&g_149e8de50);
    return;
}
