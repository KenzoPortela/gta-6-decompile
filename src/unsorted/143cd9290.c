#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cd9290.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143cdc110.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143cd9290(struct s_143cd9290_0 *a1)
{
    struct s_143cd9290_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8f99eb4f48733b4b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd9290_32 *)a1->f0x0_64;
    sub_143cdc110(v1->f0x0_32, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1->f0x8_32 != 0));
    return sub_144d9dab0(&g_14aad44e0);
}
