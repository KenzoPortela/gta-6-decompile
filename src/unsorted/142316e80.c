#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142316e80.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1422f5f10.h"

void class_1461afe50__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_142316ee0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        class_1461ad560__vf0((struct class_1461ad560 *)__noarg, &local_18);
    }
    return;
}

void *class_1461afe50__vf1(uint64_t a1, void *a2)
{
    sub_142316ee0(a2);
    return a2;
}

void sub_142316ee0(void *a1)
{
    *(uint32_u *)a1 = 0x5d881a7d;
    return;
}
