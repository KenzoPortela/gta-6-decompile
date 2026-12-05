#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579abc0.h"
#include "unsorted/1431c3630.h"
#include "unsorted/1431c3750.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14579e940.h"

struct class_1463d83c0 *class_1463d83c0::deleting_dtor(uint32_t a2)
{
    ((struct class_1463d8330 *)((struct class_1463d8330 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
