#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cd6e00.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143cde040.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143cd6e00(struct s_143cd6e00_0 *a1)
{
    struct s_143cd6e00_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1de879fd25af2169;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd6e00_32 *)a1->f0x0_64;
    sub_143cde040(v1->f0x0_64, v1->f0x8_32);
    return sub_144d9dab0(&g_14aad44e0);
}
