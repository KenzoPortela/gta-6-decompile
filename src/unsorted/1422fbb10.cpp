#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422fbb10.h"
#include "unsorted/1422fa540.h"
#include "unsorted/1422fa550.h"
#include "unsorted/1422fb830.h"
#include "unsorted/144d9a260.h"

struct class_1461b0490 *class_1461b0490::deleting_dtor(uint32_t a2)
{
    ((struct class_1461aa270 *)((struct class_1461aa270 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
