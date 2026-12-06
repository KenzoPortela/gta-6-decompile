#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445004a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144517660.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1445004a0(struct s_1445004a0_0 *a1)
{
    uint32_t v1;
    uint32_t local_1c;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8869149d210074dd;
    }
    sub_140004b40(&g_14aad44e0);
    sub_144517660(&local_1c, *(uint8_t *)a1->f0x0_64);
    v1 = local_1c;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}
