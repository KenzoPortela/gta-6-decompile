#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427da0f0.h"
#include "unsorted/1427d8ee0.h"
#include "unsorted/1427da080.h"

void class_1462f5b90::vf1(void *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1427da150(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c != v1) {
        local_20 = v1;
        class_1462f3750__vf1(((uint64_t)((struct class_1462f3750 *)__noarg)), &local_20);
    }
    return;
}

void class_1462f5b90__vf2(uint64_t a1, void *a2)
{
    sub_1427da150(a2);
    return;
}

void sub_1427da150(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919cc0;
    return;
}
