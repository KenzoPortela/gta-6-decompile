#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c16550.h"
#include "unsorted/140004b40.h"
#include "unsorted/140c91500.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144c1c4e0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144c16550(struct s_144c16550_0 *a1)
{
    struct s_144c16550_32 *v1;
    uint64_t v2, v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x30b517f0d9a361b2;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c16550_32 *)a1->f0x0_64;
    v2 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0);
    local_28 = *(uint128_u *)v1;
    v3 = sub_144c1c4e0(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}
