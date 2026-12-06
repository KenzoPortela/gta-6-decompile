#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a87ad0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143e8a080.h"
#include "unsorted/144aa9c50.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a87ad0(struct s_144a87ad0_0 *a1)
{
    struct s_144a87ad0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc09b62a1da9b69fb;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a87ad0_32 *)a1->f0x0_64;
    sub_144aa9c50(v1->f0x0_32, v1->f0x8_64);
    return sub_144d9dab0(&g_14aad44e0);
}
