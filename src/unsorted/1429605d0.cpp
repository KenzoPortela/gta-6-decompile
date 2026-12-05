#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429605d0.h"
#include "unsorted/141522490.h"
#include "unsorted/141909c90.h"
#include "unsorted/142960570.h"
#include "unsorted/144d9a260.h"

struct class_1463057f0 *class_1463057f0::deleting_dtor(uint32_t a2)
{
    ((struct class_146305770 *)((struct class_146305770 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
