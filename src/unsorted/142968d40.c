#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142968d40.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140e44d30.h"
#include "unsorted/1429688a0.h"
#include "unsorted/14522cf70.h"

void sub_142968d40(struct s_142968d40_0 *a1, float a2)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a1->f0x10_32;
    if (((uint8_t)v1 & 1) == 0) {
        return;
    }
    if (a2 != 0.0f) {
        ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(a1,   &v2);
        a1->f0x40_32 = v2;
        a1->f0x44_32 = a1->f0x30_32;
        a1->f0x48_8 = 1;
        a1->f0x3c_f32 = a2;
        a1->f0x38_f32 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f;
        sub_140e48780(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1184), a1); return;
    }
    a1->f0x34_32 = a1->f0x30_32;
    a1->f0x10_32 = v1 & 0xfffffffe;
    sub_142968910(a1); return;
}
