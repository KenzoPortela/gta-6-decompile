#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14290a210.h"
#include "unsorted/14006dc20.h"
#include "unsorted/141e0e650.h"
#include "unsorted/141e0e830.h"
#include "unsorted/144faf600.h"

void sub_14290a210(uint128_t a1)
{
    sub_14290a230(a1);
    sub_14290a250(); return;
}

uint128_t sub_14290a230(uint128_t a1)
{
    uint128_t v1;

    v1 = v_eq32x4(a1, a1);
    *(uint128_u *)&g_149164e24 = v1;
    *(uint128_u *)&g_149164e18 = v1;
    *(uint64_u *)&g_149164e34 = 0;
    return v1;
}

void sub_14290a250(void)
{
    struct s_144faf600_0 *v1;

    v1 = *(ptr_u *)&g_149164e40;
    if (v1 != NULL) {
        sub_144faf600(v1);
        *(uint64_u *)&g_149164e40 = 0;
    }
    return;
}
