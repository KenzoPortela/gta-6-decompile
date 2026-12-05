#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a6e80.h"
#include "unsorted/14040dae0.h"
#include "unsorted/14040dbd0.h"
#include "unsorted/1416a6eb0.h"
#include "unsorted/144d9a260.h"

struct class_1463854a0 *class_1463854a0::deleting_dtor(uint32_t a2)
{
    ((struct class_146385460 *)((struct class_146385460 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
