#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144506c30.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144512270.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144506c30(struct s_144506c30_0 *a1)
{
    struct s_144506c30_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe0550c30ffe276c6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144506c30_32 *)a1->f0x0_64;
    sub_144512270(v1->f0x0_8, v1->f0x8_8, v1->f0x10_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
