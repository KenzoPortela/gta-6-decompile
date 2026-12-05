#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142428d70.h"
#include "unsorted/14007a980.h"
#include "unsorted/1403032c0.h"
#include "unsorted/144eed290.h"
#include "unsorted/145350910.h"

void sub_142428d70(struct s_142428d70_0 *a1, uint128_t a2, float a3)
{
    a1->f0x24_f32 = a3;
    sub_144ef0d70(a1, a2, a2);
    if ((a1->f0x18_8 & 1) == 0) {
        sub_145350910(a1, insert128(0x3f800000, as_u32(1.0f - a3), 0, 32), *(uint32_u *)&g_149f13f40); return;
    }
    return;
}
