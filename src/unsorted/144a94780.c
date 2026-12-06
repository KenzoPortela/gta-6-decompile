#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a94780.h"
#include "unsorted/140004b40.h"
#include "unsorted/140c91500.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145a26520.h"

uint64_t sub_144a94780(struct s_144a94780_0 *a1)
{
    struct s_144a94780_32 *v1;
    uint64_t v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1b9107b9a2ddff65;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a94780_32 *)a1->f0x0_64;
    v2 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0);
    local_28 = *(uint128_u *)v1;
    sub_145a26520(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
