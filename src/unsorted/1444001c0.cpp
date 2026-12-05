#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444001c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144400170.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1451d0230.h"

int8_t class_146616110::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444001c0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1444001c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
        if (v2 != 0) {
            v3 = sub_1451d0230(v1->f0x9c_32, ((void *)(v2)));
            if (v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
