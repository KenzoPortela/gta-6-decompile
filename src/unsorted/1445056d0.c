#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445056d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c0f580.h"
#include "unsorted/1445131f0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1445056d0(struct s_1445056d0_0 *a1)
{
    struct s_1445056d0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xeedc4c8a4bc07989;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1445056d0_32 *)a1->f0x0_64;
    sub_1445131f0(v1->f0x0_8, v1->f0x8_64, v1->f0x10_32);
    return sub_144d9dab0(&g_14aad44e0);
}
