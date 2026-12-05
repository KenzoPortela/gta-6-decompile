#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c286e0.h"
#include "unsorted/142c286c0.h"
#include "unsorted/144d9a260.h"

struct class_14634cb88 *class_14634cb88::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14634cb88_vtbl *)((void *)&g_14634cb88));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
