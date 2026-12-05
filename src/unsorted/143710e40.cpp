#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143710e40.h"
#include "unsorted/140001000.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/143710db0.h"
#include "unsorted/144e587b0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14505a3a0.h"

int32_t class_1464fc530::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143710e40_32 *v1;
    uint32_t v2;
    struct s_143710e40_33 *v3;
    uint64_t v4;

    v1 = (struct s_143710e40_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_143710e40_33 *)sub_144eb3780(v2);
    if (v3 != NULL && (v3->f0x14_8 & 0x20) != 0) {
        v4 = ((uint64_t)(sub_144eb3550(v2)));
        if (v4 != 0) {
            return sub_14505a940(((void *)(v4 + 128)), 13);
        }
    }
    return 0;
}
