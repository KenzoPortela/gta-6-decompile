#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144460a60.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444820b0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144460a60(struct s_144460a60_0 *a1)
{
    struct s_144460a60_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xae5f26a1f7f1b0e8;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144460a60_32 *)a1->f0x0_64;
    sub_1444820b0(v1->f0x0_32, v1->f0x8_32);
    return sub_144d9dab0(&g_14aad44e0);
}
