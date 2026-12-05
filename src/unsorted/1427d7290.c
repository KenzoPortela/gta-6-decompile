#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427d7290.h"
#include "unsorted/140008d70.h"
#include "unsorted/14402c550.h"

void class_1462f64f0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427d72f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660((struct class_146209118 *)__noarg, &local_18);
    }
    return;
}

void class_1462f64f0__vf2(uint64_t a1, void *a2)
{
    sub_1427d72f0(a2);
    return;
}

void sub_1427d72f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919f78;
    return;
}
