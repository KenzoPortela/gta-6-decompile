#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e7b80.h"
#include "unsorted/140008d70.h"
#include "unsorted/14006e5d0.h"
#include "unsorted/14012ac20.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1427e7b20.h"
#include "unsorted/14402c550.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144ec8b50.h"

void class_1462ed650__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427e7c40(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462ed650__vf2(uint64_t a1, void *a2)
{
    sub_1427e7c40(a2);
    return;
}

uint64_t class_1462ed650::vf10()
{
    struct s_1427e7be0_32 *v1;
    uint32_t v2;

    sub_144ec8b40();
    v1 = (struct s_1427e7be0_32 *)sub_144ec8b50();
    v2 = (uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0xa053bda2) != 0 ? (uint32_t)0xebd19c80 : 0xff420245;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v2)));
}

void class_1462ed650__vf24(void)
{
    return;
}

void sub_1427e7c40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469173e0;
    return;
}
