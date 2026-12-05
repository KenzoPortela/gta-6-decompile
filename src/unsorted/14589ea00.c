#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14589ea00.h"
#include "unsorted/140001000.h"
#include "unsorted/1403131c0.h"
#include "unsorted/1413d7c10.h"
#include "unsorted/141bb1880.h"

uint64_t sub_14589ea00(struct s_141bb1880_1 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_c;

    sub_141bb1880(&local_c, a1, a2);
    v1 = local_c;
    if (v1 != 0) {
        return sub_1413d7dc0(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8), v1);
    }
    return 0;
}
