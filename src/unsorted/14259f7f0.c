#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14259f7f0.h"
#include "unsorted/140004c80.h"
#include "unsorted/1400f5200.h"

void sub_14259f7f0(struct s_14259f7f0_0 *a1)
{
    struct s_14259f7f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14259f7f0_32 *)a1->f0x20_64;
    a1->f0x0_f32 = (float)(int32_t)(int16_t)v1->f0x10_16 * 0.01f;
    if ((v1->f0x4_32 & 0xc) == 4) {
        v2 = 0x3f800000;
    } else {
        v2 = 0;
    }
    a1->f0x4_32 = v2;
    return;
}
