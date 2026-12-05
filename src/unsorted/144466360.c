#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144466360.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141c02f00.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

void sub_144466360(struct s_144466360_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t local_38[32];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xdc541b712b2c9d03;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    *(v256_u *)local_38 = *(v256_u *)(v1 + 8);
    v2 = sub_141c02f00(*(uint32_u *)v1, local_38);
    *(uint64_u *)a1->f0x8_64 = v2;
    sub_144d9dab0(&g_14aad44e0);
    return;
}
