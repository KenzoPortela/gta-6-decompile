#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a80910.h"
#include "unsorted/140669c40.h"
#include "unsorted/14076bde0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457cd550.h"

struct class_146310bd0 *class_146310bd0::deleting_dtor(uint32_t a2)
{
    ((struct class_1463100a0 *)((struct class_1463100a0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
