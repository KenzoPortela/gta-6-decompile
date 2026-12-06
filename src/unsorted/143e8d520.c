#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e8d520.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145dc35e0.h"

uint64_t sub_143e8d520(struct s_143e8d520_0 *a1)
{
    struct s_143e8d520_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x403064b9d68f2e29;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e8d520_32 *)a1->f0x0_64;
    v2 = sub_145dc35e0(v1->f0x0_32, (uint8_t)v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
