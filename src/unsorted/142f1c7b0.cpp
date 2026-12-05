#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f1c7b0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141d3fee0.h"
#include "unsorted/144d9a260.h"

struct class_14639a6e0 *class_14639a6e0::deleting_dtor(uint32_t a2)
{
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
