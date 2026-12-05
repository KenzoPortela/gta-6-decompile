#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142341b30.h"
#include "unsorted/14233b4d0.h"
#include "unsorted/14233b5a0.h"
#include "unsorted/142341940.h"
#include "unsorted/144d9a260.h"

struct class_1461b5680 *class_1461b5680::deleting_dtor(uint32_t a2)
{
    ((struct class_1461b6a70 *)((struct class_1461b6a70 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
