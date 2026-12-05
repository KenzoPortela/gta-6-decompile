#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142351700.h"
#include "unsorted/141b17990.h"
#include "unsorted/14225baf0.h"
#include "unsorted/1423514c0.h"
#include "unsorted/144d9a260.h"

struct class_1461c4118 *class_1461c4118::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461c4118_vtbl *)((void *)&g_1461c4118));
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
