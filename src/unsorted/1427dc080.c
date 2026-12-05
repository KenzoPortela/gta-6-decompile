#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427dc080.h"
#include "unsorted/1419bd150.h"
#include "unsorted/144031ed0.h"

void class_1462f1420__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427dc100(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        class_14658e6c0__vf1((struct class_14658e6c0 *)__noarg, &local_18);
    }
    return;
}

void class_1462f1420__vf2(uint64_t a1, void *a2)
{
    sub_1427dc100(a2);
    return;
}

void sub_1427dc0e0(uint64_t a1, void *a2)
{
    class_14658e6c0__vf2((struct class_14658e6c0 *)__noarg, a2);
    return;
}

void sub_1427dc100(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919840;
    return;
}
