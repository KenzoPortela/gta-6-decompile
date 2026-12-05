#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e762b0.h"
#include "unsorted/1407ba9b0.h"
#include "unsorted/1409c3150.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14594cf40.h"

struct class_14668b010 *class_14668b010::deleting_dtor(uint32_t a2)
{
    ((struct class_14668a5a0 *)((struct class_14668a5a0 *)this))->dtor_3();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
