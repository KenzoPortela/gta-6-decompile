#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cd0fa0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140bec8d0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143ce3090.h"
#include "unsorted/144d9dab0.h"

void sub_143cd0fa0(struct s_143cd0fa0_0 *a1)
{
    struct s_143cd0fa0_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfaf7f6f5ad20075e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd0fa0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    ((void (*)(FD_ANYARGS))sub_143ce3090)(&local_28, v2,   &v3);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v3;
    sub_144d9dab0(&g_14aad44e0); return;
}
