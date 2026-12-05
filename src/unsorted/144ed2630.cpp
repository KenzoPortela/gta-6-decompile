#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ed2630.h"
#include "unsorted/14074c0d0.h"
#include "unsorted/14460c2f0.h"
#include "unsorted/144ed2680.h"
#include "unsorted/144ed2720.h"

int8_t class_146643cd0::vf4()
{
    struct s_144ed2720_0 *v1;
    uint64_t v2;
    float v3;

    v1 = (struct s_144ed2720_0 *)sub_144ed2680();
    if (sub_144ed2720(v1) != 0) {
        v2 = (int32_t)this->f0x10_32;
        v3 = *(float_u *)(((char *)((void *)v1)) + (v2 << 2) + 468);
        if (v3 >= this->f0x20_f32) {
            return this->f0x24_f32 >= v3;
        }
    }
    return 0;
}
