#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cd19d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143ce1980.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143cd19d0(struct s_143cd19d0_0 *a1)
{
    uint32_t v1;
    uint32_t local_1c;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc4502554656c40e2;
    }
    sub_140004b40(&g_14aad44e0);
    sub_143ce2ab0(&local_1c, *(uint64_u *)a1->f0x0_64);
    v1 = local_1c;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}
