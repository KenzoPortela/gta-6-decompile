#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145590df0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144da7400.h"
#include "unsorted/1455db8cc.h"

void class_146560830::vf4(struct s_140141810_42 *a2)
{
    sub_144da7430(((struct class_146186550 *)(this)), a2);
    if (*(uint8_t *)(this->f0x480_64 + 0x39a6) != 1) {
        return;
    }
    if (this->f0x4b1_8 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) = 1;
    }
    return;
}
