#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427dc4c0.h"
#include "unsorted/1427d1900.h"
#include "unsorted/1427d1970.h"
#include "unsorted/1427dc450.h"

void class_1462f5310::vf1(void *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1427dc520(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c != v1) {
        local_20 = v1;
        class_1462f2660__vf1(((uint64_t)((struct class_1462f2660 *)__noarg)), &local_20);
    }
    return;
}

void class_1462f5310__vf2(uint64_t a1, void *a2)
{
    sub_1427dc520(a2);
    return;
}

void sub_1427dc520(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919760;
    return;
}
