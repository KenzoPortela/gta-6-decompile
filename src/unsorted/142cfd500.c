#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cfd500.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400b1e90.h"
#include "unsorted/14014ede0.h"

void sub_142cfd500(void *a1)
{
    void *v1, *v2;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14abb6910;
    v2 = v1 + 8;
    local_18 = ~*(uint128_u *)(v1 + 72) & *(uint128_u *)a1;
    sub_142cfd530(v2, &local_18);
    return;
}

int8_t sub_142cfd530(struct s_142cfd530_0 *a1, struct s_142cfd530_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x0_32;
    if (v1 == 0 && a2->f0x4_32 == 0 && a2->f0x8_32 == 0 && a2->f0xc_32 == 0) {
        return 0;
    }
    if ((a1->f0x20_32 & v1) == 0 && (a1->f0x24_32 & a2->f0x4_32) == 0 && (a2->f0x8_32 & a1->f0x28_32) == 0) {
        return (a2->f0xc_32 & (a1->f0x2c_32 | 0xfffc0000)) != 0;
    }
    return 1;
}
