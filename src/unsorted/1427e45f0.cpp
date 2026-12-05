#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e45f0.h"
#include "unsorted/140008d70.h"
#include "unsorted/140863ea0.h"
#include "unsorted/14178a960.h"
#include "unsorted/1422dddf0.h"
#include "unsorted/1422ddea0.h"
#include "unsorted/1427e4580.h"
#include "unsorted/14402c550.h"
#include "unsorted/144ec8b40.h"

void class_1462ee6f0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427e46f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462ee6f0__vf2(uint64_t a1, void *a2)
{
    sub_1427e46f0(a2);
    return;
}

uint64_t class_1462ee6f0::vf8()
{
    struct s_1422dddf0_0 *v1;
    uint32_t v2;

    sub_144ec8b40();
    v1 = (struct s_1422dddf0_0 *)sub_14178a960();
    v2 = this->f0x20_32;
    if (v2 == 1) {
        sub_1422ddea0(v1);
    } else if (v2 == 0) {
        sub_1422dddf0(v1);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

__regs_t class_1462ee6f0::vf17()
{
    uint128_t v1;
    struct s_1422dddf0_0 *v2;
    uint32_t v3;

    ((void (*)(FD_ANYARGS))sub_144ec8b40)(  &v1);
    v2 = (struct s_1422dddf0_0 *)sub_14178a960();
    if (this->f0x24_8 != 1) {
        return __regs(  (uint64_t)v2,   v1);
    }
    v3 = this->f0x20_32;
    if (v3 == 1) {
        return __tailcall(sub_1422dddf0(v2));
    }
    if (v3 == 0) {
        return __tailcall(sub_1422ddea0(v2));
    }
    return __regs(  (uint64_t)v2,   v1);
}

void sub_1427e46f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469181b0;
    return;
}
