#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a41c40.h"
#include "unsorted/1414dc4f0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/141a41590.h"
#include "unsorted/144d9a260.h"

struct class_1465ce878 *class_1465ce878::deleting_dtor(uint32_t a2)
{
    ((struct class_1465ce788 *)((struct class_1465ce788 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
