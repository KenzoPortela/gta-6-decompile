#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c169c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143e8ca20.h"
#include "unsorted/144c1a6d0.h"
#include "unsorted/144d9dab0.h"

void sub_144c169c0(struct s_144c169c0_0 *a1)
{
    struct s_144c169c0_32 *v1;
    void *v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x424fa48f4e6d5d82;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c169c0_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x18_64;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    sub_144c1a6d0(v1->f0x0_32, &local_28, v2);
    sub_144d9dab0(&g_14aad44e0); return;
}
