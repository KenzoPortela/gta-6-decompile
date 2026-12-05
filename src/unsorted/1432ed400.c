#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432ed400.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140067900.h"
#include "unsorted/1410fa170.h"
#include "unsorted/143774fb0.h"

uint64_t sub_1432ed400(struct s_1410fa1a0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1432ed400_32 *v1;

    v1 = (struct s_1432ed400_32 *)sub_1410fa1a0(a1, a2);
    return sub_143774fb0(*(uint32_u *)(v1->f0x8_64 + (uint64_t)(v1->f0x4_32 > a3 ? a3 : 0) * 12 + 8));
}
