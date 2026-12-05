#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145db2350.h"
#include "unsorted/140301390.h"
#include "unsorted/141897770.h"
#include "unsorted/142098680.h"
#include "unsorted/144d9a260.h"

struct class_14654db70 *class_14654db70::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14654db70_vtbl *)((void *)&g_14654dc10));
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
