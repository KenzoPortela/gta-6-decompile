#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a815c0.h"
#include "unsorted/140590d30.h"
#include "unsorted/142a21960.h"

void class_14631a8e0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_142a81620(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        class_146315380__vf0((struct class_146315380 *)__noarg, &local_18);
    }
    return;
}

void *class_14631a8e0__vf1(uint64_t a1, void *a2)
{
    sub_142a81620(a2);
    return a2;
}

void sub_142a81620(void *a1)
{
    *(uint32_u *)a1 = 0x5418b707;
    return;
}
