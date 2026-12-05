#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425079c0.h"
#include "unsorted/1402d5460.h"
#include "unsorted/141536620.h"
#include "unsorted/141747600.h"
#include "unsorted/144d9a260.h"

struct class_1461f7eb0 *class_1461f7eb0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461f8110 *)((struct class_1461f8110 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
