#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14164bb80.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1452dfc40.h"

int8_t class_146216120::vf50(uint64_t a2, struct s_14164bb80_2 *a3)
{
    uint32_t v1;
    uint64_t v2;

    if (this->f0xfd_8 == 1) {
        a3->f0x16_8 = 1;
    }
    v1 = this->f0xa8_32;
    v2 = this->vt->vf3__purecall(this);
    sub_1452dfc40(a3, ((struct s_1401774e0_36 *)(this->vt->vf142(this))));
    a3->f0x15_8 = v1 == 0;
    a3->f0x10_32 = v2;
    return ((a3->f0x0_64 != 0) | a3->f0x18_8) & 1;
}
