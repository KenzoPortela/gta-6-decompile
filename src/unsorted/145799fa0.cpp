#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145799fa0.h"
#include "unsorted/142baf1b0.h"
#include "unsorted/142baf1f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_14633d910 *class_14633d910::deleting_dtor(uint32_t a2)
{
    ((struct class_14633d928 *)((struct class_14633d928 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
