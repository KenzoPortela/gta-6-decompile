#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c7a270.h"
#include "unsorted/140a1abb0.h"
#include "unsorted/141af5b20.h"
#include "unsorted/1431419e0.h"
#include "unsorted/143c46aa0.h"
#include "unsorted/144c7a130.h"

void class_146703190::vf42(uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_144c7a270_32 *v2;

    if ((uint32_t)((uint8_t)sub_140a1aea0() ^ 1) << 3 == a3) {
        v1 = this->f0x98_32;
        if (v1 != 0) {
            v2 = (struct s_144c7a270_32 *)this->f0x8_64;
            sub_143c46aa0(((struct s_14000bb80_33 *)(*(uint64_u *)&g_14ab6cc10)), v1, f32_to_i32_trunc(v2->f0x40_f32 * 1000.0f), v2->f0x38_32);
            this->f0x98_32 = 0;
        }
    }
    return;
}
