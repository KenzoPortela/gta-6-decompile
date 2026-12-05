#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422e6fb0.h"
#include "unsorted/141f6ac20.h"
#include "unsorted/1422e6720.h"

void sub_1422e6fb0(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = *(uint32_u *)(*(uint64_u *)(a1 - 232) + 1196);
    v2 = sub_141f6ac20(a1 - 240);
    local_14 = *(uint32_u *)a2;
    sub_1422e6720(v1, v2, &local_14, 0);
    return;
}
