#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444fee30.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c04490.h"
#include "unsorted/144519d20.h"
#include "unsorted/144d9dab0.h"

void sub_1444fee30(struct s_1444fee30_0 *a1)
{
    struct s_1444fee30_32 *v1;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfde11307f8943145;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444fee30_32 *)a1->f0x0_64;
    sub_144519d20(&local_28, v1->f0x0_32, v1->f0x8_32, v1->f0x10_32);
    *(uint128_u *)a1->f0x8_64 = local_28;
    sub_144d9dab0(&g_14aad44e0);
    return;
}
