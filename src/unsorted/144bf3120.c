#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bf3120.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144c0d080.h"
#include "unsorted/144d9dab0.h"

void sub_144bf3120(struct s_144bf3120_0 *a1)
{
    struct s_144bf3120_32 *v1;
    uint64_t local_20;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6e60c14fb1196778;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf3120_32 *)a1->f0x0_64;
    sub_144c0d080(&local_20, v1->f0x0_32, v1->f0x8_64, v1->f0x10_32, v1->f0x18_32 != 0, v1->f0x20_32 != 0);
    *(uint64_u *)a1->f0x8_64 = local_20;
    sub_144d9dab0(&g_14aad44e0);
    return;
}
