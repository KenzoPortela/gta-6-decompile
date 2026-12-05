#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427dd3e0.h"
#include "unsorted/140008d70.h"
#include "unsorted/1404c2e80.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1427dd380.h"
#include "unsorted/14402c550.h"

void class_1462f0ee0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427dd470(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462f0ee0__vf2(uint64_t a1, void *a2)
{
    sub_1427dd470(a2);
    return;
}

uint64_t class_1462f0ee0::vf10()
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), *(uint8_t *)&g_14a9b3f58 != 0 ? (uint32_t)0xebd19c80 : 0xff420245)));
}

void class_1462f0ee0__vf24(void)
{
    return;
}

void sub_1427dd470(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469194a0;
    return;
}
