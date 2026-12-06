#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e8cf70.h"
#include "unsorted/140004b40.h"
#include "unsorted/141a87a70.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143e8cc70.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143e8cf70(struct s_143e8cf70_0 *a1)
{
    struct s_143e8cf70_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x2398539f4790833d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e8cf70_32 *)a1->f0x0_64;
    sub_141a87a70(v1->f0x0_32, v1->f0x8_64, (uint8_t)v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = 1;
    return sub_144d9dab0(&g_14aad44e0);
}
