#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a88d10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444c59b0.h"
#include "unsorted/144aa8700.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14526e340.h"

uint64_t sub_144a88d10(struct s_144a88d10_0 *a1)
{
    struct s_144a88d10_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v8;
    struct s_14096d100_1 *v7;
    uint8_t local_48[16];
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb5c14a87f22334d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a88d10_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x28_32;
    v4 = v1->f0x20_32;
    local_38 = *(uint128_u *)((void *)v1 + 16);
    v5 = v1->f0x0_64;
    v6 = v1->f0x8_64;
    *(uint64_u *)local_48 = v5;
    *(uint64_u *)&local_48[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_14096d100_1 *)sub_14526e340(local_48);
    }
    v8 = sub_144aa8700(v7, &local_38, v4, v3 != 0, v2 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v8;
    return sub_144d9dab0(&g_14aad44e0);
}
