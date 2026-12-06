#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e7960.h"
#include "unsorted/140008d70.h"
#include "unsorted/140057650.h"
#include "unsorted/140863ea0.h"
#include "unsorted/140b0bec0.h"
#include "unsorted/1427e7900.h"
#include "unsorted/14402c550.h"

int8_t class_1462ed740__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427e7a00(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660((struct class_146209118 *)__noarg, &local_18);
    }
    return v3;
}

void *class_1462ed740__vf2(uint64_t a1, void *a2)
{
    sub_1427e7a00(a2);
    return a2;
}

uint64_t class_1462ed740::vf10()
{
    uint32_t v1;

    v1 = (uint8_t)class_14660ec30__vf4() != 0 ? (uint32_t)0xebd19c80 : 0xff420245;
    return sub_140864100(this, v1);
}

struct class_14659e650 *class_1462ed740__vf24(void)
{
    return *(ptr_u *)&g_146917408;
}

void sub_1427e7a00(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146917418;
    return;
}
