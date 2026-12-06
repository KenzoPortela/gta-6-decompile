#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14450a6d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14011f640.h"
#include "unsorted/1422d3120.h"
#include "unsorted/14450d1f0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_14450a6d0(struct s_14450a6d0_0 *a1)
{
    struct s_14450a6d0_32 *v1;
    uint64_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1398b9b9fec0649d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_14450a6d0_32 *)a1->f0x0_64;
    local_18 = v1->f0x8_64;
    sub_14450d1f0(v1->f0x0_32, &local_18);
    return sub_144d9dab0(&g_14aad44e0);
}
