#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e4000.h"
#include "unsorted/140008d70.h"
#include "unsorted/14402c550.h"

void class_1462eea00__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427e4070(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660((struct class_146209118 *)__noarg, &local_18);
    }
    return;
}

void class_1462eea00__vf2(uint64_t a1, void *a2)
{
    sub_1427e4070(a2);
    return;
}

void class_1462eea00__vf24(void)
{
    return;
}

void sub_1427e4070(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146918260;
    return;
}
