#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a93e50.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144a9cca0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a93e50(struct s_144a93e50_0 *a1)
{
    struct s_144a93e50_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7991d342a806da20;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a93e50_32 *)a1->f0x0_64;
    sub_144a9cca0(v1->f0x0_64, v1->f0x8_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
