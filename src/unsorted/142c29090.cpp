#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c29090.h"
#include "unsorted/141a42c20.h"
#include "unsorted/142c24f50.h"
#include "unsorted/142c29080.h"
#include "unsorted/144d9a260.h"

struct class_14634cb58 *class_14634cb58::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14634cb58_vtbl *)((void *)&g_14634cb58));
    ((struct class_1463472f0 *)((struct class_1463472f0 *)((uint64_t)this + 112)))->dtor();
    ((struct class_1463472f0 *)((struct class_1463472f0 *)((uint64_t)this + 64)))->dtor();
    ((struct class_1463472f0 *)((struct class_1463472f0 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
