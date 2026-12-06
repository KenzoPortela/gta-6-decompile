#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144461a70.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/14447f650.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144461a70(struct s_144461a70_0 *a1)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1db5772cad83c547;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(v1 + 16);
    local_38 = *(uint128_u *)v1;
    sub_14447fa00(&local_38, &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
