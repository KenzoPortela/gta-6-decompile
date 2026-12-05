#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14402fa00.h"
#include "unsorted/140008d70.h"
#include "unsorted/140863ea0.h"
#include "unsorted/142213c90.h"
#include "unsorted/14402c550.h"
#include "unsorted/14402f950.h"
#include "unsorted/14540ea60.h"

void class_1465985a0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_14402fae0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1465985a0__vf2(uint64_t a1, void *a2)
{
    sub_14402fae0(a2);
    return;
}

uint64_t class_1465985a0::vf10()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x28_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_14402faa0(((char *)((void *)this)) + 40, ((void *)(this->f0x20_64)));
        v2 = this->f0x28_32;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v2)));
}

void class_1465985a0__vf24(void)
{
    return;
}

void sub_14402faa0(void *a1, void *a2)
{
    uint32_t v1;

    if (*(uint8_t *)&g_14999ab98 != 1) {
        v1 = 0xff420245;
    } else {
        v1 = sub_14540ea60(a2) == 0 ? (uint32_t)0xff420245 : 0xebd19c80;
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_14402fae0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c71000;
    return;
}
