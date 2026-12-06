#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144464740.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c14720.h"
#include "unsorted/14447bfa0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144464740(struct s_144464740_0 *a1)
{
    struct s_144464740_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe62d59a309dd7787;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144464740_32 *)a1->f0x0_64;
    sub_14447bfa0(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32 != 0, v1->f0x18_32, v1->f0x20_32);
    return sub_144d9dab0(&g_14aad44e0);
}
