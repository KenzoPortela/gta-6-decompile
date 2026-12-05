#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422b5720.h"
#include "unsorted/140057650.h"
#include "unsorted/1400f2190.h"
#include "unsorted/141b164c0.h"

uint64_t sub_1422b5720(void *a1, void *a2)
{
    struct s_1400f2190_1 *v1;
    uint64_t v2;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14685d340;
    local_18 = 0;
    sub_141b164c0(a1, v1, &local_18);
    v2 = local_18;
    *(uint64_u *)a2 = v2;
    return v2;
}
