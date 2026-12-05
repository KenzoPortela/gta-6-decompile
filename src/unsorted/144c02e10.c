#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c02e10.h"
#include "unsorted/1401881b0.h"
#include "unsorted/140358c00.h"
#include "unsorted/141b118f0.h"
#include "unsorted/142aa4250.h"
#include "unsorted/142aa4720.h"

void sub_144c02e10(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_141b118f0_0 *v1;
    uint32_t local_20;
    uint32_t local_1c;
    uint128_t local_18;

    local_20 = a2;
    local_1c = a1;
    v1 = (struct s_141b118f0_0 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_1c);
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a3;
        sub_142aa4250(v1, &local_20, &local_18);
    }
    return;
}
