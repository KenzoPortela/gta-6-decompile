#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444fec10.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c12370.h"
#include "unsorted/144519fe0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444fec10(struct s_1444fec10_0 *a1)
{
    struct s_1444fec10_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x17b625e9a259aff0;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444fec10_32 *)a1->f0x0_64;
    sub_144519fe0(v1->f0x0_8, v1->f0x8_32);
    return sub_144d9dab0(&g_14aad44e0);
}
