#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c11690.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c29660.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c11690(struct s_143c11690_0 *a1)
{
    struct s_143c11690_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfc04985d630e7c93;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c11690_32 *)a1->f0x0_64;
    sub_143c29660(v1->f0x0_64, v1->f0x8_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
