#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579ac50.h"
#include "unsorted/140428560.h"
#include "unsorted/1416a9050.h"
#include "unsorted/1431c3e90.h"
#include "unsorted/144d9a260.h"

struct class_1463d7c70 *class_1463d7c70::deleting_dtor(uint32_t a2)
{
    ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
