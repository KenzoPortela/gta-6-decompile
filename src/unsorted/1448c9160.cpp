#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c9160.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1416aca60.h"
#include "unsorted/1448c8db0.h"
#include "unsorted/1448c90f0.h"
#include "unsorted/144d9a260.h"

struct class_14668ffa0 *class_14668ffa0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668ffa0_vtbl *)((void *)&g_14668ff70));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
