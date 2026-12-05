#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e6f80.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140101200.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f39a00.h"

int32_t class_1466208f0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1443e6f80_32 *v1;
    uint32_t v2;
    struct s_1443e6f80_33 *v3;

    v1 = (struct s_1443e6f80_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1443e6f80_33 *)sub_144f3a1d0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (v3->f0x48_8 & 2) >> 1;
        }
    }
    return v2;
}
