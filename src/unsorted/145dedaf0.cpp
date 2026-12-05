#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dedaf0.h"
#include "unsorted/140610560.h"
#include "unsorted/14127f310.h"
#include "unsorted/144d9a260.h"

struct class_1465accf0 *class_1465accf0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
