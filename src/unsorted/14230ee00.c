#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14230ee00.h"
#include "unsorted/1422e9d40.h"

void class_146315ad0__vf7(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_14230ee40(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_1422e9d40(__noarg, &local_18);
    }
    return;
}

void sub_14230ee40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146978070;
    return;
}

void class_146315ad0__vf8(uint64_t a1, void *a2)
{
    sub_14230ee40(a2);
    return;
}
