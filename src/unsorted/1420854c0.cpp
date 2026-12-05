#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420854c0.h"
#include "unsorted/140005420.h"
#include "unsorted/140af3e60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14529ffb0.h"

struct class_146536dc0 *class_146536dc0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146536dc0_vtbl *)((void *)&g_146536dc0));
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
