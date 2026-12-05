#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142385cb0.h"
#include "unsorted/1422e9d00.h"

void class_1461cc900__vf7(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_142385d10(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_1422e9d00(__noarg, &local_18);
    }
    return;
}

void class_1461cc900__vf8(uint64_t a1, void *a2)
{
    sub_142385d10(a2);
    return;
}

void sub_142385d10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687c5c0;
    return;
}
