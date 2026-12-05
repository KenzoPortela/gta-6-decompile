#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c12e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1402f0750.h"
#include "unsorted/1417abf20.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e92640.h"

void class_1463d63d0::vf1()
{
    uint64_t v1;

    v1 = sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v1 + 288)), 354) != -1) {
            this->f0x30_8 = 1;
            sub_1402f0750(((struct s_1400199d0_0 *)(*(uint64_u *)(this->f0x18_64 + 80))), 0x6b417959); return;
        }
    }
    if (this->f0x30_8 == 0) {
        if ((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - this->f0x28_32) * 0.001f >= this->f0x2c_f32) {
            this->f0x30_8 = 1;
            sub_1402f0750(((struct s_1400199d0_0 *)(*(uint64_u *)(this->f0x18_64 + 80))), 0x6b417959); return;
        }
    }
    return;
}
