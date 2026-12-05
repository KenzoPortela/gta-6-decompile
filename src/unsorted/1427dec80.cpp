#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427dec80.h"
#include "unsorted/140008d70.h"
#include "unsorted/140863ea0.h"
#include "unsorted/140bd1520.h"
#include "unsorted/14224cc60.h"
#include "unsorted/1423c2310.h"
#include "unsorted/1427dec20.h"
#include "unsorted/1428ad490.h"
#include "unsorted/14402c550.h"

void class_1462f0580__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427ded50(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462f0580__vf2(uint64_t a1, void *a2)
{
    sub_1427ded50(a2);
    return;
}

void class_1462f0580__vf8(void)
{
    uint8_t local_18[16];

    ((struct class_1461ca660 *)((struct class_1461ca660 *)local_18))->ctor();
    sub_14224cd60(((struct s_14224cd60_0 *)(*(uint64_u *)&g_147f00518)), ((struct s_140004ce0_1 *)(local_18)));
    return;
}

void class_1462f0580::vf9()
{
    uint64_t v1;

    if ((uint8_t)sub_1428bc150(this->f0x20_32) == 0) {
        v1 = 0x728e4b44;
    } else {
        if ((uint8_t)sub_1428bc170(this->f0x20_32) == 0) {
            return;
        }
        v1 = 0x4bcd2941;
    }
    sub_140864100(((struct class_1462f1ef0 *)(this)), v1);
    return;
}

void sub_1427ded50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919120;
    return;
}
