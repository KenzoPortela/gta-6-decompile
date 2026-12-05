#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e5020.h"
#include "unsorted/140008d70.h"
#include "unsorted/140008e80.h"
#include "unsorted/140100f40.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1427e5010.h"
#include "unsorted/14402c550.h"

void class_1462ee2a0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427e50e0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462ee2a0__vf2(uint64_t a1, void *a2)
{
    sub_1427e50e0(a2);
    return;
}

uint64_t class_1462ee2a0::vf10()
{
    if (this->f0x20_8 == 1) {
        sub_140008e80(((struct class_1465b4a10 *)(&g_14ab77b90)), 0);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

void class_1462ee2a0::vf19()
{
    if (this->f0x21_8 != 1) {
        return;
    }
    sub_140008e80(((struct class_1465b4a10 *)(&g_14ab77b90)), 0); return;
}

void sub_1427e50e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146917ec8;
    return;
}
