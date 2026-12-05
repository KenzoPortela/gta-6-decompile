#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422acfe0.h"
#include "unsorted/140001000.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e58980.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145389130.h"

void *sub_1422acfe0(uint64_t a1, void *a2)
{
    struct s_1422acfe0_32 *v1, *v2;

    *(uint128_t *)a2 = 0;
    v1 = (struct s_1422acfe0_32 *)sub_145389130();
    if (v1 != NULL) {
        v2 = (struct s_1422acfe0_32 *)sub_144e58980(v1->f0x9c_32);
        sub_144e40a00(sub_1450bb780(*(uint32_u *)((v2 == NULL ? (uint64_t)v1 : (uint64_t)v2) + 156)), a2);
    }
    return a2;
}
