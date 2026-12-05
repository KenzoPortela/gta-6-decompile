#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef4120.h"
#include "unsorted/140051860.h"
#include "unsorted/141c17f00.h"
#include "unsorted/143de05b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e48e30.h"

struct class_146560430 *class_146560430::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146560430_vtbl *)((void *)&g_146560430));
    sub_144e48e30(((struct class_14654fde0 *)(this)));
    ((struct class_14654fd20 *)((struct class_14654fd20 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
