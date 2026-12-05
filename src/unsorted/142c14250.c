#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c14250.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14036dc10.h"
#include "unsorted/140faa740.h"
#include "unsorted/1450071d0.h"

int32_t sub_142c14250(uint64_t a1, struct s_140faa740_0 *a2, struct s_142c14250_2 *a3, uint8_t a4)
{
    uint128_t v1;
    uint64_t v2;

    if (a4 == 0) {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a3->f0x40_64 + 234),   &v1);
        sub_1450071d0(a3, v1, v1);
        v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    } else {
        v1 = sub_14036dc10(a3, 0.0);
        v2 = 0;
    }
    sub_140faa740(a2, v1, v2);
    return 0;
}
