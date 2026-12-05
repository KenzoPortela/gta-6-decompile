#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e8d5e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145dc35b0.h"

void sub_143e8d5e0(struct s_143e8d5e0_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa86288efbb6eaf97;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_145dc35b0(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v1;
    sub_144d9dab0(&g_14aad44e0); return;
}
