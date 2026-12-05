#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e8d280.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145dc3610.h"

void sub_143e8d280(struct s_143e8d280_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x386c7dc8b7dd631f;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_145dc3610(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v1;
    sub_144d9dab0(&g_14aad44e0); return;
}
