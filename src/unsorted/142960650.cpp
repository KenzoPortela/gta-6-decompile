#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142960650.h"
#include "unsorted/141522490.h"
#include "unsorted/142960570.h"
#include "unsorted/142960610.h"
#include "unsorted/144d9a260.h"

struct class_146306460 *class_146306460::deleting_dtor(uint32_t a2)
{
    ((struct class_146305770 *)((struct class_146305770 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
