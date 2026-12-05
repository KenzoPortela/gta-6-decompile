#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427d1510.h"
#include "unsorted/140008d70.h"
#include "unsorted/14085e800.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1427d1480.h"
#include "unsorted/14402c550.h"

void class_1462f2870__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427d15c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462f2870__vf2(uint64_t a1, void *a2)
{
    sub_1427d15c0(a2);
    return;
}

void sub_1427d1570(uint64_t a1, void *a2)
{
    sub_14402c620(((uint64_t)((struct class_146209118 *)__noarg)), a2);
    return;
}

uint64_t class_1462f2870::vf10()
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), *(uint32_u *)&g_1478aeef8 == 0 ? (uint32_t)0xff420245 : 0xebd19c80)));
}

void class_1462f2870__vf24(void)
{
    return;
}

void sub_1427d15c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691b410;
    return;
}
