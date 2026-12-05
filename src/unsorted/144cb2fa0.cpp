#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb2fa0.h"
#include "unsorted/144cb2f30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457b4da0.h"

struct class_146720470 *class_146720470::deleting_dtor(uint32_t a2)
{
    ((struct class_14671f730 *)((struct class_14671f730 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
