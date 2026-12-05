#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427dea50.h"
#include "unsorted/140008d70.h"
#include "unsorted/1427de9e0.h"
#include "unsorted/1428ad490.h"
#include "unsorted/14402c550.h"

void class_1462f0670__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427deaf0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462f0670__vf2(uint64_t a1, void *a2)
{
    sub_1427deaf0(a2);
    return;
}

void class_1462f0670::vf9()
{
    uint32_t v1;

    if ((uint8_t)sub_1428bc100() == 0) {
        v1 = 2;
    } else {
        if ((uint8_t)sub_1428bc120() == 0) {
            return;
        }
        v1 = 0;
    }
    this->f0x20_32 = v1;
    return;
}

void sub_1427deaf0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919158;
    return;
}
