#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e91960.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143e95670.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143e91960(struct s_143e91960_0 *a1)
{
    struct s_143e91960_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf7a9fc33fe08b0fa;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e91960_32 *)a1->f0x0_64;
    sub_143e95670(v1->f0x0_32, v1->f0x8_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
