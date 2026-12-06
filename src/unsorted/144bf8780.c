#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bf8780.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144c03d50.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bf8780(struct s_144bf8780_0 *a1)
{
    struct s_144bf8780_32 *v1;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x54476b887203f3ce;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf8780_32 *)a1->f0x0_64;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    sub_144c03d50(v1->f0x0_32, v1->f0x8_32, &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
