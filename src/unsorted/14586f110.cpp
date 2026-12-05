#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586f110.h"
#include "unsorted/140118560.h"
#include "unsorted/14233c340.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14586f170.h"

struct class_1461b6ca0 *class_1461b6ca0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461b5c70 *)((struct class_1461b5c70 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
