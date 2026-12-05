#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145799d60.h"
#include "unsorted/141af1590.h"
#include "unsorted/142ad45b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a7ac0.h"

struct class_14632dfd0 *class_14632dfd0::deleting_dtor(uint32_t a2)
{
    ((struct class_1463258e0 *)((struct class_1463258e0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
