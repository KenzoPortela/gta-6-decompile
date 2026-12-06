#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bf78c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1410a9b90.h"
#include "unsorted/14193de10.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144c04f30.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14526e340.h"

uint64_t sub_144bf78c0(struct s_144bf78c0_0 *a1)
{
    struct s_144bf78c0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v6;
    struct s_1410a9e60_3 *v5;
    uint8_t local_28[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x45c3a922203a309e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf78c0_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x10_64;
    v4 = v1->f0x18_64;
    *(uint64_u *)local_28 = v3;
    *(uint64_u *)&local_28[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_1410a9e60_3 *)sub_14526e340(local_28);
        v1 = (struct s_144bf78c0_32 *)a1->f0x0_64;
    }
    *(uint128_t *)local_28 = *(uint128_u *)v1;
    v6 = sub_144c04f30(local_28, v5, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}
