#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14451e6c0.h"
#include "unsorted/1400552e0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140643db0.h"
#include "unsorted/141e6a030.h"
#include "unsorted/14245bf70.h"

int8_t class_146625e80::vf8(uint64_t a2)
{
    struct s_14245bf70_0 *v1;
    struct s_14451e6c0_32 *v2;

    v1 = (struct s_14245bf70_0 *)sub_140643db0(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)), (a2 & 0xffffffffffffff00) | 1);
    if (v1 != NULL) {
        v2 = (struct s_14451e6c0_32 *)this->f0x18_64;
        sub_14245bf70(v1, v2->f0x14_32, v2->f0x18_32);
    }
    return v1 != NULL;
}
