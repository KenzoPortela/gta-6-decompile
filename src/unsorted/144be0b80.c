#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be0b80.h"
#include "unsorted/140001000.h"
#include "unsorted/142b808e0.h"
#include "unsorted/144e23700.h"

void sub_144be0b80(struct s_144be0b80_0 *a1, uint128_t a2)
{
    if (a1 == NULL) {
        return;
    }
    if (!(0.0f > as_f32((uint32_t)a2))) {
        sub_142b84ea0(a1, a2); return;
    }
    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
        a2 = 0xbf800000;
    } else {
        a2 = 0x43340000;
    }
    sub_142b84ea0(a1, a2); return;
}
