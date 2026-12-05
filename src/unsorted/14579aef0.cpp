#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579aef0.h"
#include "unsorted/1431c54a0.h"
#include "unsorted/1431c5510.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14579e940.h"

struct class_1463d5380 *class_1463d5380::deleting_dtor(uint32_t a2)
{
    ((struct class_1463d5350 *)((struct class_1463d5350 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
