#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144efdc10.h"
#include "unsorted/14005c400.h"
#include "unsorted/140087e90.h"
#include "unsorted/1401feed0.h"
#include "unsorted/144efdc80.h"

void class_14668bea0::vf5(struct s_14005c400_0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_50;
    uint8_t local_38[28];

    sub_144efdc80(((struct s_140311890_0 *)(((char *)((void *)this)) + 64)), ((struct s_1408661b0_32 *)(local_38)), 1.0f);
    v1 = *(uint32_u *)&local_38[24];
    v2 = *(uint64_u *)&local_38[16];
    local_50 = *(uint128_u *)local_38;
    sub_140087e90(a2, 1, 1.0f, 0, v1, __unset(stack_30), __unset(stack_38), v2);
    return;
}
