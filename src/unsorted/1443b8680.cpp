#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443b8680.h"
#include "unsorted/140066ae0.h"
#include "unsorted/14044bda0.h"
#include "unsorted/140c7a9e0.h"
#include "unsorted/144d9a260.h"

struct class_1465f5bf0 *class_1465f5bf0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465f5ad0 *)((struct class_1465f5ad0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
