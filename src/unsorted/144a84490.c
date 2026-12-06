#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a84490.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/142b78a20.h"
#include "unsorted/144aaf690.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a84490(struct s_144a84490_0 *a1)
{
    struct s_144a84490_32 *v1;
    void *v2;
    uint32_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe51d7285c47a12d1;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a84490_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x18_64;
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144ab0620(&local_28, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
