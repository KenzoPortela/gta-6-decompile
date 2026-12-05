#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445070e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/14450f5e0.h"
#include "unsorted/144d9dab0.h"

void sub_1445070e0(struct s_1445070e0_0 *a1)
{
    struct s_1445070e0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_58[64];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe7f3e8d743d569fc;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1445070e0_32 *)a1->f0x0_64;
    v2 = ((uint64_t)local_58 & 0xffffffffffffffe0) + 32;
    v3 = v1->f0x8_32;
    *(v256_t *)v2 = *(v256_u *)v1->f0x0_64;
    sub_144511a20(v2, v3);
    sub_144d9dab0(&g_14aad44e0);
    return;
}
