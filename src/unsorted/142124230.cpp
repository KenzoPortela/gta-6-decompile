#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142124230.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140486590.h"
#include "unsorted/140c39770.h"
#include "unsorted/144d9a260.h"

struct class_1466845e0 *class_1466845e0::deleting_dtor(uint32_t a2)
{
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
