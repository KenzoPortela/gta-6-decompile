#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144500630.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144516dd0.h"
#include "unsorted/144d9dab0.h"

void sub_144500630(struct s_144500630_0 *a1)
{
    uint128_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1b7e4cac5e23fb0f;
    }
    sub_140004b40(&g_14aad44e0);
    ((void (*)(FD_ANYARGS))sub_144516e20)(*(uint32_u *)a1->f0x0_64,   &v1);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    sub_144d9dab0(&g_14aad44e0); return;
}
