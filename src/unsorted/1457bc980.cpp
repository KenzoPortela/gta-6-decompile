#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457bc980.h"
#include "unsorted/14006a130.h"
#include "unsorted/14173f940.h"
#include "unsorted/141a5f680.h"
#include "unsorted/141d888f0.h"

void class_146309800::vf5()
{
    uint64_t v1;

    v1 = (int32_t)this->f0x10_32;
    if (*(uint8_t *)(g_149e1dae0 + v1) != 0) {
        return;
    }
    sub_1457bc9b0(((struct s_14006a130_0 *)(g_149e1db60 + v1 * 216))); return;
}

void sub_1457bc9b0(struct s_1457bc9b0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xd0_32;
    a1->f0xd0_32 = v1 - 1;
    if (v1 == 1) {
        sub_14173f940(((struct s_14173f940_0 *)(a1))); return;
    }
    return;
}
