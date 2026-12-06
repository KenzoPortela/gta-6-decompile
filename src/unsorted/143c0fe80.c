#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c0fe80.h"
#include "unsorted/140004b40.h"
#include "unsorted/1414c0120.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c2ab90.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c0fe80(struct s_143c0fe80_0 *a1)
{
    struct s_143c0fe80_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x505c1435d0f8b556;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c0fe80_32 *)a1->f0x0_64;
    v2 = sub_143c2ab90(v1->f0x0_32, (__clobbered_rdx & 0xffffffffffffff00) | v1->f0x8_8);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
