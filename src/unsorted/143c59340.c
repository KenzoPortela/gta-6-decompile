#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c59340.h"
#include "unsorted/140001000.h"
#include "unsorted/143c4c8b0.h"
#include "unsorted/144faa920.h"
#include "unsorted/145238e00.h"

uint64_t sub_143c59340(struct s_143c59340_0 *a1)
{
    struct s_143c59340_32 *v1;
    struct s_143c59340_33 *v2;
    v256_t v3;
    uint128_t v4, v5;
    uint32_t v6;

    v1 = (struct s_143c59340_32 *)sub_144fab120(a1->f0x9c_32);
    v2 = (struct s_143c59340_33 *)sub_145238e00(a1);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        v2 = (struct s_143c59340_33 *)sub_143c4cc00(*(uint32_u *)(v2->f0x340_64 + 272));
        v3 = *(v256_t *)&g_1461782e0;
        v1->f0x1dc_8 = 1;
        v1->f0x1d8_32 = 0x1010101;
        __unknown("unlifted vpermps mem=read",   v2,   trunc128_256(v3),   extract128_256(v3, 128),   &v4,   &v5);
        *(v256_u *)((void *)v1 + 436) = concat256_128(v4, v5);
        v6 = *(uint32_u *)((void *)v2 + 64);
        v1->f0x1dd_8 = 1;
        v1->f0x1d4_32 = v6;
    }
    return (uint64_t)v2;
}
