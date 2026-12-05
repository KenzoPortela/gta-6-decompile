#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143740b80.h"
#include "unsorted/140001000.h"
#include "unsorted/140031d50.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e341e0.h"
#include "unsorted/144f917a0.h"

int32_t class_1465eea20::vf4(struct s_143740b80_1 *a2)
{
    struct s_143740b80_32 *v1;
    struct s_144e258f0_0 *v2;
    struct s_143740b80_33 *v3;

    v1 = (struct s_143740b80_32 *)a2->f0x60_64;
    if (v1 != NULL) {
        v2 = (struct s_144e258f0_0 *)sub_144f92180(((uint64_t)this & 0xffffffffffffff00) | v1->f0x1c_8, v1->f0x20_64);
        if (v2 != NULL) {
            v3 = (struct s_143740b80_33 *)sub_144e258f0(v2);
            if (v3 != NULL) {
                return sub_144e34620(((struct s_140007c20_0 *)(v3->f0x170_64)));
            }
        }
    }
    return 0;
}
