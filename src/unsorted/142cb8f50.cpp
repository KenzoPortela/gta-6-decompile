#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cb8f50.h"
#include "unsorted/14143ef20.h"
#include "unsorted/1416a6350.h"
#include "unsorted/142cb8ec0.h"
#include "unsorted/144d9a260.h"

struct class_146353550 *class_146353550::deleting_dtor(uint32_t a2)
{
    ((struct class_146353160 *)((struct class_146353160 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
