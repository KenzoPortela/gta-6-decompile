#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444667b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444764e0.h"
#include "unsorted/144d9dab0.h"

void sub_1444667b0(struct s_1444667b0_0 *a1)
{
    struct s_1444667b0_32 *v1;
    uint64_t v2;
    uint8_t local_38[32];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe24247af5b247c26;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444667b0_32 *)a1->f0x0_64;
    *(v256_u *)local_38 = *(v256_u *)((void *)v1 + 16);
    v2 = sub_1444764e0(v1->f0x0_32, v1->f0x8_32, local_38);
    *(uint64_u *)a1->f0x8_64 = v2;
    sub_144d9dab0(&g_14aad44e0);
    return;
}
