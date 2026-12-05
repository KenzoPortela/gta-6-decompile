#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427d8ee0.h"
#include "unsorted/140008d70.h"
#include "unsorted/1427d8e70.h"
#include "unsorted/14402c550.h"

void class_1462f6210::vf1(void *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1427d8f90(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c != v1) {
        local_20 = v1;
        class_1462f3750__vf1(((uint64_t)((struct class_1462f3750 *)__noarg)), &local_20);
    }
    return;
}

void class_1462f6210__vf2(uint64_t a1, void *a2)
{
    sub_1427d8f90(a2);
    return;
}

void sub_1427d8f40(uint64_t a1, void *a2)
{
    class_1462f3750__vf2(((uint64_t)((struct class_1462f3750 *)__noarg)), a2);
    return;
}

void class_1462f3750__vf2(uint64_t a1, void *a2)
{
    sub_1427d8f80(a2);
    return;
}

void sub_1427d8f80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919b18;
    return;
}

void sub_1427d8f90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919eb0;
    return;
}

int8_t class_1462f3750__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427d8f80)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}
