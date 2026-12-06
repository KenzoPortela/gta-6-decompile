#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e83cf0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c12370.h"
#include "unsorted/143eb62d0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143e83cf0(struct s_143e83cf0_0 *a1)
{
    struct s_143e83cf0_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe1e167b6ac1cd34e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e83cf0_32 *)a1->f0x0_64;
    v2 = sub_143eb62d0(v1->f0x0_8, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
