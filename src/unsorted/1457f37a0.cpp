#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f37a0.h"
#include "unsorted/1409ed990.h"
#include "unsorted/140d774f0.h"
#include "unsorted/14199d1d0.h"
#include "unsorted/144d9a260.h"

struct class_1461f85f0 *class_1461f85f0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461f8480 *)((struct class_1461f8480 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
