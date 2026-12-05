#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e4a70.h"
#include "unsorted/140008d70.h"
#include "unsorted/1405389d0.h"
#include "unsorted/140863ea0.h"
#include "unsorted/140a335f0.h"
#include "unsorted/142231bb0.h"
#include "unsorted/1427e4a60.h"
#include "unsorted/14402c550.h"

void class_1462ee480__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427e4b10(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462ee480__vf2(uint64_t a1, void *a2)
{
    sub_1427e4b10(a2);
    return;
}

void class_1462ee480::vf19()
{
    struct s_142233970_0 *v1;

    if (this->f0x20_32 == 0) {
        return;
    }
    v1 = (struct s_142233970_0 *)sub_140a335f0(1);
    sub_142233970(v1, this->f0x20_32);
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941); return;
}

void sub_1427e4b10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146918050;
    return;
}
