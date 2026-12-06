#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440420f0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140151c40.h"
#include "unsorted/14042cb00.h"
#include "unsorted/14059d3b0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/14124a200.h"
#include "unsorted/1413cba40.h"
#include "unsorted/141722dd0.h"
#include "unsorted/141be51e0.h"

void sub_1440420f0(struct s_1440420f0_0 *a1)
{
    struct s_1440420f0_32 *v1, *v3, *v5;
    uint128_t v2;
    struct s_1440420f0_33 *v4;
    uint8_t local_48[40];

    if (a1->f0xc0_64 != 0) {
        return;
    }
    sub_141722dd0(sub_14059d4a0(), a1);
    v1 = (struct s_1440420f0_32 *)a1->f0xc0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = VCALL(v1, 42)(v1, 0);
    *(uint128_t *)local_48 = v_eq32x4(v2, v2);
    *(uint64_u *)&local_48[16] = 0;
    *(uint32_u *)&local_48[24] = 2;
    *(uint8_t *)&local_48[32] = 1;
    v3 = (struct s_1440420f0_32 *)a1->f0xc0_64;
    v4 = (struct s_1440420f0_33 *)v3->f0x18_64;
    if (v4->f0x20_8 == 2) {
        sub_141be51e0(v4, "scaleform.gfx.Extensions.noInvisibleAdvance");
        sub_141be51e0(*(uint64_u *)(a1->f0xc0_64 + 24), "scaleform.gfx.Extensions.enabled");
        v3 = (struct s_1440420f0_32 *)a1->f0xc0_64;
    }
    VCALL(v3, 32)(v3, 0.0);
    sub_1413cba40(a1);
    v5 = (struct s_1440420f0_32 *)a1->f0xc0_64;
    VCALL(v5, 22)(v5, 0.0, 2, 1);
    sub_14124a200((void *)a1 + 24, a1);
    if ((*(uint8_t *)&local_48[24] & 0x40) != 0) {
        sub_140eaec00(local_48, *(uint64_u *)&local_48[32]);
    }
    return;
}
