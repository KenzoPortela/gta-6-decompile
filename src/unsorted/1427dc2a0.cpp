#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427dc2a0.h"
#include "unsorted/1419bd150.h"
#include "unsorted/1427d8cd0.h"
#include "unsorted/144031ed0.h"

void class_1462f1330__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427dc320(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        class_14658e6c0__vf1(((uint64_t)((struct class_14658e6c0 *)__noarg)), &local_18);
    }
    return;
}

void class_1462f1330__vf2(uint64_t a1, void *a2)
{
    sub_1427dc320(a2);
    return;
}

void class_1462f1330::vf10()
{
    if (this->f0x20_32 != 2) {
        sub_1427d8d30(this); return;
    }
    return;
}

void class_1462f1330::vf17()
{
    if (this->f0x20_32 == 2) {
        sub_1427d8d30(this); return;
    }
    return;
}

void sub_1427dc320(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919800;
    return;
}
