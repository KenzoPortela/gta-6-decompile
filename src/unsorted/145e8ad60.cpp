#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8ad60.h"
#include "unsorted/14025daf0.h"
#include "unsorted/140dc7190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145756580.h"

struct class_1466cd0b0 *class_1466cd0b0::deleting_dtor(uint32_t a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
