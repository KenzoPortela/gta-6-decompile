#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bdbb90.h"
#include "unsorted/140004b40.h"
#include "unsorted/140c91500.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144bdf280.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bdbb90(struct s_144bdbb90_0 *a1)
{
    struct s_144bdbb90_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc8da141170b917d8;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bdbb90_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144bdf280(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
