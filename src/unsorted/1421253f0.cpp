#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421253f0.h"
#include "unsorted/1407ba9b0.h"
#include "unsorted/1407ba9e0.h"
#include "unsorted/1409b3860.h"
#include "unsorted/144d9a260.h"

struct class_14668a450 *class_14668a450::deleting_dtor(uint32_t a2)
{
    ((struct class_14668a5a0 *)((struct class_14668a5a0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
