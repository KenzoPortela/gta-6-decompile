#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423a5460.h"
#include "unsorted/14031f740.h"
#include "unsorted/1423513b0.h"
#include "unsorted/1423514c0.h"
#include "unsorted/144d9a260.h"

struct class_1461c3fb0 *class_1461c3fb0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461cba80 *)((struct class_1461cba80 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
