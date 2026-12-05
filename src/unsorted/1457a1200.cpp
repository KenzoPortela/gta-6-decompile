#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1200.h"
#include "unsorted/142c1d960.h"
#include "unsorted/142c1f090.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14579e940.h"

struct class_14634ce38 *class_14634ce38::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14634ce38_vtbl *)((void *)&g_14634ce38));
    ((struct class_14634b128 *)((struct class_14634b128 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
