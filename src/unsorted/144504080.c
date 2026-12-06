#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144504080.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144514f20.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144504080(struct s_144504080_0 *a1)
{
    struct s_144504080_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf91be31f8ae2b9e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144504080_32 *)a1->f0x0_64;
    sub_144514f20(v1->f0x0_8, v1->f0x8_32, v1->f0x10_32, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0));
    return sub_144d9dab0(&g_14aad44e0);
}
