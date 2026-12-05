#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443f55a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1420e0ca0.h"
#include "unsorted/1443f5550.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"

int32_t class_14661a4d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f55a0_32 *v1;
    uint32_t v2;
    struct s_1443f55a0_33 *v3;

    v1 = (struct s_1443f55a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1443f55a0_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x532_8 >> 7;
        }
    }
    return v2;
}
