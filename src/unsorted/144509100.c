#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144509100.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/14450f5e0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144509100(struct s_144509100_0 *a1)
{
    struct s_144509100_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbdd3bcaa05f3f9c3;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144509100_32 *)a1->f0x0_64;
    sub_14450f7d0(v1->f0x0_8, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32 != 0, v1->f0x28_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
