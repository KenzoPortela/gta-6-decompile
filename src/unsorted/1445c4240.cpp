#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445c4240.h"
#include "unsorted/140151c40.h"
#include "unsorted/141b15d10.h"
#include "unsorted/14503d800.h"

uint64_t class_14658fc90::vf3(uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    struct s_1445c4240_32 *v1;

    v1 = (struct s_1445c4240_32 *)this->vt->vf1(this, a2, a4, a5);
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 8))(v1)   == 0) {
            return (uint64_t)v1;
        }
        sub_14503e5c0(v1);
    }
    return 0;
}
