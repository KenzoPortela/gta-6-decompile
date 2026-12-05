#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14261fc10.h"
#include "unsorted/14179bd80.h"

float sub_14261fc10(struct s_14261fc10_0 *a1)
{
    uint32_t v1, v2;

    if (a1->f0x2e_8 == 1) {
        v1 = *(uint32_u *)&g_14ab83e60;
        v2 = *(uint32_u *)&g_14ab83e64;
    } else if (a1->f0x2d_8 != 1) {
        v1 = *(uint32_u *)&g_14ab83e70;
        v2 = *(uint32_u *)&g_14ab83e74;
    } else {
        v1 = *(uint32_u *)&g_14ab83e68;
        v2 = *(uint32_u *)&g_14ab83e6c;
    }
    a1->f0xf4_32 = v1;
    a1->f0xf0_32 = v2;
    return as_f32(v2);
}
