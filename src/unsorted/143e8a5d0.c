#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e8a5d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143ea65a0.h"
#include "unsorted/144d9dab0.h"

void sub_143e8a5d0(struct s_143e8a5d0_0 *a1)
{
    struct s_143e8a5d0_32 *v1;
    uint64_t local_20;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x4fc0409efda5e4e0;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e8a5d0_32 *)a1->f0x0_64;
    sub_143ea7c00(&local_20, v1->f0x0_32, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = local_20;
    sub_144d9dab0(&g_14aad44e0);
    return;
}
