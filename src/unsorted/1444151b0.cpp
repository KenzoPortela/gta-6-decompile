#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444151b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535a0.h"
#include "unsorted/144415120.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"

int32_t class_14660c7d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444151b0_32 *v1;
    uint32_t v2;
    struct s_1444151b0_33 *v3;

    v1 = (struct s_1444151b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1444151b0_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (v3->f0x2ba_8 & 8) >> 3;
        }
    }
    return v2;
}
