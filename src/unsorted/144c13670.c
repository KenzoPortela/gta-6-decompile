#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c13670.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144c1fc70.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144c13670(struct s_144c13670_0 *a1)
{
    uint32_t v1;
    uint32_t local_1c;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xaa9383b0da81fb6c;
    }
    sub_140004b40(&g_14aad44e0);
    sub_144c1fc70(&local_1c, *(uint64_u *)a1->f0x0_64);
    v1 = local_1c;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}
