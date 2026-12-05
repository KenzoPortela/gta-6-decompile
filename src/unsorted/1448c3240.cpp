#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c3240.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1416ac860.h"
#include "unsorted/1416aca60.h"
#include "unsorted/141917f50.h"
#include "unsorted/144d9a260.h"

struct class_14668cc10 *class_14668cc10::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668cc10_vtbl *)((void *)&g_14668cc10));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
