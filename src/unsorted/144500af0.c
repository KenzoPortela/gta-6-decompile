#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144500af0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444ff1e0.h"
#include "unsorted/1445173d0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144500af0(struct s_144500af0_0 *a1)
{
    struct s_144500af0_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc60b3730990c83e4;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144500af0_32 *)a1->f0x0_64;
    v2 = sub_1445173d0(v1->f0x0_8, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
