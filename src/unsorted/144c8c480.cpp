#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c8c480.h"
#include "unsorted/14148cb80.h"
#include "unsorted/141653b90.h"
#include "unsorted/144c8c3e0.h"
#include "unsorted/144d9a260.h"

struct class_1466ff560 *class_1466ff560::deleting_dtor(uint32_t a2)
{
    ((struct class_1466ff390 *)((struct class_1466ff390 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
