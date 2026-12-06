#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cd9020.h"
#include "unsorted/140004b40.h"
#include "unsorted/14121e480.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143cdc440.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143cd9020(struct s_143cd9020_0 *a1)
{
    struct s_143cd9020_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x20ec7702f599bce0;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd9020_32 *)a1->f0x0_64;
    sub_143cdc440(v1->f0x0_64, __noarg, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0));
    return sub_144d9dab0(&g_14aad44e0);
}
