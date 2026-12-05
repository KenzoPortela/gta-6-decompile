#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d27b10.h"
#include "unsorted/1414f3040.h"
#include "unsorted/141a98a00.h"
#include "unsorted/142d27940.h"
#include "unsorted/144d9a260.h"

struct class_14636cb60 *class_14636cb60::deleting_dtor(uint32_t a2)
{
    ((struct class_14636b4e0 *)((struct class_14636b4e0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
