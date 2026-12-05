#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144501db0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1445165e0.h"
#include "unsorted/144d9dab0.h"

void sub_144501db0(struct s_144501db0_0 *a1)
{
    uint128_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfcf65a8a1f781af0;
    }
    sub_140004b40(&g_14aad44e0);
    ((void (*)(FD_ANYARGS))sub_1445165e0)(*(uint32_u *)a1->f0x0_64,   &v1);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    sub_144d9dab0(&g_14aad44e0); return;
}
