#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d59da0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141cc84a0.h"
#include "unsorted/144d9a260.h"

struct class_14640b940 *class_14640b940::deleting_dtor(uint32_t a2)
{
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
