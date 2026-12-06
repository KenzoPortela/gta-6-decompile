#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144500fd0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1445170f0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144500fd0(struct s_144500fd0_0 *a1)
{
    uint32_t v1;
    uint32_t local_1c;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xcf9b81f4f8a39054;
    }
    sub_140004b40(&g_14aad44e0);
    sub_1445170f0(&local_1c, *(uint32_u *)a1->f0x0_64);
    v1 = local_1c;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}
