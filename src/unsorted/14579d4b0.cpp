#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579d4b0.h"
#include "unsorted/14184e820.h"
#include "unsorted/1445febb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457dc2c0.h"

struct class_146647fe0 *class_146647fe0::deleting_dtor(uint32_t a2)
{
    ((struct class_146647ba0 *)((struct class_146647ba0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
