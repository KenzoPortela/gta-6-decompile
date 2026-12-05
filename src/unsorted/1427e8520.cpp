#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e8520.h"
#include "unsorted/140008d70.h"
#include "unsorted/14049ba00.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1427e84b0.h"
#include "unsorted/14402c550.h"
#include "unsorted/144f857b0.h"

void class_1462ed280__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427e8600(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462ed280__vf2(uint64_t a1, void *a2)
{
    sub_1427e8600(a2);
    return;
}

uint64_t class_1462ed280::vf10()
{
    uint32_t v1;

    v1 = (uint8_t)sub_1427e85c0(this) != 0 ? (uint32_t)0xebd19c80 : 0xff420245;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v1)));
}

void class_1462ed280__vf24(void)
{
    return;
}

int32_t sub_1427e85c0(struct class_1462ed280 *a1)
{
    uint64_t rsi;
    uint32_t v1;

    if ((uint8_t)sub_144f862f0() != 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        if (a1->f0x20_8 == 1) {
            return sub_14049ba00();
        }
        v1 = 0;
    }
    return v1;
}

void sub_1427e8600(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469171b0;
    return;
}
