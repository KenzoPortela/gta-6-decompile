#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422c2d80.h"
#include "unsorted/140669c40.h"
#include "unsorted/141f69e10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"

struct class_1461a1460 *class_1461a1460::deleting_dtor(uint32_t a2)
{
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}
