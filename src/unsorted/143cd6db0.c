#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cd6db0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143cde060.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143cd6db0(struct s_143cd6db0_0 *a1)
{
    struct s_143cd6db0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xcff9370180ba74ab;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd6db0_32 *)a1->f0x0_64;
    sub_143cde060(v1->f0x0_64, v1->f0x8_64);
    return sub_144d9dab0(&g_14aad44e0);
}
