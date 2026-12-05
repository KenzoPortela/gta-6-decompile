#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579ab00.h"
#include "unsorted/140428560.h"
#include "unsorted/1431c32d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a75a0.h"

struct class_1463d8690 *class_1463d8690::deleting_dtor(uint32_t a2)
{
    ((struct class_1463d5cd0 *)((struct class_1463d5cd0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
