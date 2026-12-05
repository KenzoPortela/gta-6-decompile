#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438fa4e0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403e1570.h"
#include "unsorted/141456690.h"
#include "unsorted/144d9a260.h"

struct class_14651c7c0 *class_14651c7c0::deleting_dtor(uint32_t a2)
{
    ((struct class_14668a2f0 *)((struct class_14668a2f0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
