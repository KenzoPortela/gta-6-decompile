#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e4970.h"
#include "unsorted/140008d70.h"
#include "unsorted/14031f740.h"
#include "unsorted/1405db320.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/142307a10.h"
#include "unsorted/1427e4700.h"
#include "unsorted/14402c550.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144ec8b50.h"
#include "unsorted/145a60ed0.h"

void class_1462ee5d0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427e4a40(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462ee5d0__vf2(uint64_t a1, void *a2)
{
    sub_1427e4a40(a2);
    return;
}

uint64_t class_1462ee5d0::vf10()
{
    struct s_142308a30_0 *v1;
    uint64_t v2;

    if (this->f0x20_32 != 0) {
        sub_144ec8b40();
        v1 = (struct s_142308a30_0 *)sub_144ec8b50();
        sub_142308a30(v1, this->f0x20_32, 0, 1);
    }
    sub_1421b9e00();
    *(uint8_t *)&g_1478d5448 = 1;
    v2 = sub_145a60ed0();
    sub_1421b9b80((uint32_t)v2);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

void class_1462ee5d0__vf24(void)
{
    return;
}

void sub_1427e4a40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469180f0;
    return;
}
