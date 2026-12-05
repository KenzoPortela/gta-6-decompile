#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e8780.h"
#include "unsorted/140008d70.h"
#include "unsorted/14049ba00.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1427e8720.h"
#include "unsorted/14402c550.h"

void class_1462ed1b0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427e8820(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462ed1b0__vf2(uint64_t a1, void *a2)
{
    sub_1427e8820(a2);
    return;
}

uint64_t class_1462ed1b0::vf10()
{
    uint32_t v1;

    v1 = (uint8_t)sub_14049ba00() != 0 ? (uint32_t)0xebd19c80 : 0xff420245;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v1)));
}

void class_1462ed1b0__vf24(void)
{
    return;
}

void sub_1427e8820(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146917148;
    return;
}
