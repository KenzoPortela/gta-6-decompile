#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579af70.h"
#include "unsorted/1431c2b90.h"
#include "unsorted/1431c5a20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a1380.h"

struct class_1463d3810 *class_1463d3810::deleting_dtor(uint32_t a2)
{
    ((struct class_1463d3710 *)((struct class_1463d3710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
