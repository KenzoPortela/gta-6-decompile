#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423c0c40.h"
#include "unsorted/141a616b0.h"
#include "unsorted/14237e3a0.h"

void class_1461c9af0__vf7(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1423c0c80(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        class_1463a7d40__vf7((struct class_1463a7d40 *)__noarg, &local_18);
    }
    return;
}

void sub_1423c0c80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146884120;
    return;
}

void class_1461c9af0__vf8(uint64_t a1, void *a2)
{
    sub_1423c0c80(a2);
    return;
}
