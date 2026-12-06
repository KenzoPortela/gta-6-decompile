#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144508d00.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/14450f5e0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144508d00(struct s_144508d00_0 *a1)
{
    struct s_144508d00_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7ec277e8679c958f;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144508d00_32 *)a1->f0x0_64;
    sub_14450fba0(v1->f0x0_32, v1->f0x8_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
