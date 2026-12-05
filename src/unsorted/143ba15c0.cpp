#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ba15c0.h"
#include "unsorted/143ae1c30.h"
#include "unsorted/143ba15b0.h"
#include "unsorted/143f3c6f0.h"
#include "unsorted/144d9a260.h"

struct class_1465302c0 *class_1465302c0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465608c0 *)((struct class_1465608c0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
