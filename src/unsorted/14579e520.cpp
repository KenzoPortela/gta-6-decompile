#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579e520.h"
#include "unsorted/144604450.h"
#include "unsorted/1446046e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145798550.h"

struct class_146645a50 *class_146645a50::deleting_dtor(uint32_t a2)
{
    ((struct class_146645a30 *)((struct class_146645a30 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
