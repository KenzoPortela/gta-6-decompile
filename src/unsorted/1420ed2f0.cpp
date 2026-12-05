#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ed2f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1420ed2b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145008a70.h"

int32_t class_146602150::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ed2f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1420ed2f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_145009180(v1->f0x9c_32);
        if (v2 != 0) {
            return sub_145009150(((void *)(v2)), this->f0x14_32, 1);
        }
    }
    return 0;
}
