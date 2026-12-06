#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144506b90.h"
#include "unsorted/140004b40.h"
#include "unsorted/1414c0120.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144512300.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144506b90(struct s_144506b90_0 *a1)
{
    struct s_144506b90_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x878af648126f5aa0;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144506b90_32 *)a1->f0x0_64;
    sub_144512300(v1->f0x0_32, v1->f0x8_8);
    return sub_144d9dab0(&g_14aad44e0);
}
