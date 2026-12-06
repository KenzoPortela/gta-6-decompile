#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144465e30.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144465b40.h"
#include "unsorted/144479030.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144465e30(struct s_144465e30_0 *a1)
{
    struct s_144465e30_32 *v1;
    uint32_t v2;
    uint8_t local_40[7];
    uint8_t local_38[32];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8aa8f2901b2aadec;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144465e30_32 *)a1->f0x0_64;
    *(v256_u *)local_38 = *(v256_u *)((void *)v1 + 16);
    v2 = v1->f0xb_32;
    *(uint32_u *)local_40 = v1->f0x8_32;
    *(uint32_u *)&local_40[3] = v2;
    sub_144479030(v1->f0x0_32, local_40, local_38, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
