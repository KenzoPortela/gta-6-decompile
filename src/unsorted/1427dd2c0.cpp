#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427dd2c0.h"
#include "unsorted/140008d70.h"
#include "unsorted/14194ddf0.h"
#include "unsorted/141b96760.h"
#include "unsorted/1422b4780.h"
#include "unsorted/14402c550.h"
#include "unsorted/144034c40.h"

void class_1462f0fd0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427dd370(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462f0fd0__vf2(uint64_t a1, void *a2)
{
    sub_1427dd370(a2);
    return;
}

void class_1462f0fd0::vf8()
{
    uint8_t local_28[24];

    sub_144035000(((struct s_14121e480_32 *)(local_28)), ((struct s_14001b020_1 *)(((char *)((void *)this)) + 36)));
    sub_141b96760(((struct s_141b96760_0 *)(*(uint64_u *)&g_1478aef38)), this->f0x20_32, ((uint64_t)(local_28)));
    return;
}

void class_1462f0fd0__vf24(void)
{
    return;
}

void sub_1427dd370(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919560;
    return;
}
