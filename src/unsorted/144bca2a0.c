#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bca2a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1402bc5b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144bec250.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bca2a0(struct s_144bca2a0_0 *a1)
{
    struct s_144bca2a0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6938061dc7c7076c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bca2a0_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v4 = sub_144bec250(&local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = v4;
    return sub_144d9dab0(&g_14aad44e0);
}
