#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14572bed0.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140a4f3e0.h"
#include "unsorted/140f1f4e0.h"
#include "unsorted/141a30a10.h"
#include "unsorted/14503f7e0.h"

int32_t sub_14572bed0(struct s_14572bed0_0 *a1, float a2)
{
    uint64_t rbx;
    uint32_t v1, v2;
    bool v3;

    v1 = (uint32_t)sub_14503ff50(*(uint32_u *)&g_14a950a0c, *(uint32_u *)&g_14a950a08);
    v2 = *(uint32_u *)&g_149e3f100;
    v3 = as_u32(a2) == v2;
    *(uint32_u *)&g_149e3f100 = v3 ? v1 : v2;
    if (as_u32(a2) == v2) {
        a1->f0x7fc_32 = (uint32_t)sub_14503ff50(*(uint32_u *)&g_14a950a04, *(uint32_u *)&g_14a950a00);
    }
    return (rbx & 0xffffffffffffff00) | (uint8_t)v3;
}
