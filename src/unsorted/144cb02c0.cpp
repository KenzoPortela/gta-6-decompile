#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb02c0.h"
#include "unsorted/1416ac720.h"
#include "unsorted/144cb0250.h"
#include "unsorted/144d9a260.h"

struct class_14671eec0 *class_14671eec0::deleting_dtor(uint32_t a2)
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
