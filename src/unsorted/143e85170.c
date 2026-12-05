#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e85170.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c0bb00.h"
#include "unsorted/143eb0380.h"
#include "unsorted/144d9dab0.h"

void sub_143e85170(struct s_143e85170_0 *a1)
{
    struct s_143e85170_32 *v1;
    uint32_t local_1c;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9fb536c1f4096ed3;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e85170_32 *)a1->f0x0_64;
    sub_143eb2da0(&local_1c, v1->f0x0_32, v1->f0x8_32, v1->f0x10_64);
    *(uint32_u *)a1->f0x8_64 = local_1c;
    sub_144d9dab0(&g_14aad44e0);
    return;
}
