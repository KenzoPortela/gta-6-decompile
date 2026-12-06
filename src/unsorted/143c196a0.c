#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c196a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c1eed0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c196a0(struct s_143c196a0_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x69e55d6c3357a17e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_143c1eed0(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
