#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579a000.h"
#include "unsorted/142baf3f0.h"
#include "unsorted/142baf4a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_14633d8f0 *class_14633d8f0::deleting_dtor(uint32_t a2)
{
    ((struct class_14633d908 *)((struct class_14633d908 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
