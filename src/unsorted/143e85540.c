#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e85540.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143eb0380.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143e85540(struct s_143e85540_0 *a1)
{
    struct s_140aeb590_16 *v1;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x21657ba953693a3b;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = (struct s_140aeb590_16 *)sub_143eb21e0(&local_28);
    *(ptr_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}
