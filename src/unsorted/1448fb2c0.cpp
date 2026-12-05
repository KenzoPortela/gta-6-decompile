#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448fb2c0.h"
#include "unsorted/1418a2810.h"
#include "unsorted/141b2dfb0.h"
#include "unsorted/141b4c0c0.h"
#include "unsorted/145e83f20.h"

void class_146698380::vf17(uint32_t a2, struct s_1418a2810_1 *a3)
{
    if (a2 > 3) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_141b4c0c0(this, a3->f0x0_32, ((struct s_1408bb260_34 *)(a3->f0x8_64))); return;
    case 1:
        sub_145e83f20(this, a3->f0x0_32, ((struct s_1408bb260_34 *)(a3->f0x8_64))); return;
    case 2:
        sub_141b2dfb0(this, a3->f0x0_32, ((struct s_1408bb260_34 *)(a3->f0x8_64))); return;
    case 3:
        sub_1418a2810(this, a3); return;
    default:
        __unreachable();
    }
}
