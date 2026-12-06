#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445084b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444ff7a0.h"
#include "unsorted/14450f5e0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1445084b0(struct s_1445084b0_0 *a1)
{
    struct s_1445084b0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6880512c68e877a4;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1445084b0_32 *)a1->f0x0_64;
    sub_1445101d0(v1->f0x0_8, v1->f0x8_32, v1->f0x10_32);
    return sub_144d9dab0(&g_14aad44e0);
}
