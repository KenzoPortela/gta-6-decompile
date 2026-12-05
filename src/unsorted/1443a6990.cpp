#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443a6990.h"
#include "unsorted/14005a070.h"
#include "unsorted/141dd6380.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451e1780.h"

struct class_1465f51a0 *class_1465f51a0::deleting_dtor(uint32_t a2)
{
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
