#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a4d10.h"
#include "unsorted/140669c40.h"
#include "unsorted/1422a4a10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"

struct class_1461a45f0 *class_1461a45f0::deleting_dtor(uint32_t a2)
{
    sub_1422a4a80(((struct s_1422a4a80_0 *)(((char *)((void *)this)) + 344)));
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
