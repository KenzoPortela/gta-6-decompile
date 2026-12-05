#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421257c0.h"
#include "unsorted/1406c2730.h"
#include "unsorted/1407ba9b0.h"
#include "unsorted/1407ba9e0.h"
#include "unsorted/144d9a260.h"

struct class_14668a9f0 *class_14668a9f0::deleting_dtor(uint32_t a2)
{
    ((struct class_14668a5a0 *)((struct class_14668a5a0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
