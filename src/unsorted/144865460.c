#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144865460.h"
#include "unsorted/1400fb700.h"
#include "unsorted/14014bac0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140aec2a0.h"
#include "unsorted/141fbd0c0.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1454bfed0.h"

void sub_144865460(struct s_144865460_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_144865460_32 *v3;
    struct s_141fbd0c0_0 *v5;
    uint32_t local_8c;
    uint8_t local_88[8];
    uint8_t local_80[104];

    if (a1->f0x8_32 != 5) {
        return;
    }
    v1 = a2;
    sub_1454bfed0(&local_8c, a1->f0xc_32);
    v2 = local_8c;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_144865460_32 *)sub_144f61f30(v2);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x344_8 == 7) {
        return;
    }
    v4 = sub_144f61f30(local_8c) + 836;
    if (*(uint8_t *)v4 != 4 && *(uint8_t *)v4 != 5) {
        if (*(uint8_t *)v4 != 6) {
            sub_140644b10(local_88, 2);
            v5 = (struct s_141fbd0c0_0 *)sub_144f61f30(local_8c);
            *(uint128_u *)&local_80[80] = 0;
            *(uint64_u *)&local_80[96] = 0;
            sub_141fbd0c0(v5, a1->f0x10_32, local_80, v1);
            sub_140644920(local_88);
        }
    }
    return;
}
