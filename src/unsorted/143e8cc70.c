#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e8cc70.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143e9eaf0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143e8cc70(struct s_143e8cc70_0 *a1)
{
    struct s_143e8cc70_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc8d72d9c8b3c4ef6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e8cc70_32 *)a1->f0x0_64;
    sub_143e9eaf0(v1->f0x0_32, v1->f0x8_64, (uint8_t)v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = 1;
    return sub_144d9dab0(&g_14aad44e0);
}
