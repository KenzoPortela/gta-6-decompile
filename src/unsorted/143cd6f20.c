#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cd6f20.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143cd6e50.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145be71a0.h"

uint64_t sub_143cd6f20(struct s_143cd6f20_0 *a1)
{
    struct s_143cd6f20_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x74747c1f19ccfe39;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd6f20_32 *)a1->f0x0_64;
    sub_145be71a0(v1->f0x0_64, v1->f0x8_32, v1->f0x10_32 != 0, v1->f0x18_8);
    return sub_144d9dab0(&g_14aad44e0);
}
