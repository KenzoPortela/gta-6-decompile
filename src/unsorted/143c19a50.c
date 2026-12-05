#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c19a50.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/142082ef0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

void sub_143c19a50(struct s_143c19a50_0 *a1)
{
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf77f6f37ab9b41ba;
    }
    sub_140004b40(&g_14aad44e0);
    sub_142082ef0(&local_28, *(uint32_u *)a1->f0x0_64);
    *(uint128_u *)a1->f0x8_64 = local_28;
    sub_144d9dab0(&g_14aad44e0);
    return;
}
