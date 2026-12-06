#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bf8120.h"
#include "unsorted/140004b40.h"
#include "unsorted/1402bc5b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144c04330.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bf8120(struct s_144bf8120_0 *a1)
{
    struct s_144bf8120_32 *v1;
    uint8_t local_38[12];
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6cf752f2e7b4b9c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf8120_32 *)a1->f0x0_64;
    *(uint32_u *)&local_38[8] = v1->f0x18_32;
    *(uint64_u *)local_38 = v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    sub_144c04330(&local_28, local_38);
    return sub_144d9dab0(&g_14aad44e0);
}
