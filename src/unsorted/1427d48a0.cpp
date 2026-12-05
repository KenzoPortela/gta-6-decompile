#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427d48a0.h"
#include "unsorted/140008d70.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1422595a0.h"
#include "unsorted/1422b4780.h"
#include "unsorted/1427d4830.h"
#include "unsorted/14402c550.h"

void class_1462f2070__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427d4980(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462f2070__vf2(uint64_t a1, void *a2)
{
    sub_1427d4980(a2);
    return;
}

uint64_t class_1462f2070::vf10()
{
    uint32_t v1;

    v1 = this->f0x20_32;
    if (v1 != 0) {
        sub_1427d4950(v1);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

void class_1462f2070::vf19()
{
    uint32_t v1;

    v1 = this->f0x24_32;
    if (v1 != 0) {
        sub_1427d4950(v1); return;
    }
    return;
}

void class_1462f2070__vf24(void)
{
    return;
}

void sub_1427d4950(uint32_t a1)
{
    sub_1422595a0(((struct s_141f68ed0_0 *)(sub_1427d4970())), a1); return;
}

void *sub_1427d4970(void)
{
    return *(ptr_u *)&g_1478aef48;
}

void sub_1427d4980(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691a740;
    return;
}
