#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145db20f0.h"
#include "unsorted/14042de80.h"
#include "unsorted/143dc0730.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1456b1fd0.h"

struct class_14654e7d0 *class_14654e7d0::deleting_dtor(uint32_t a2)
{
    ((struct class_14654bdc0 *)((struct class_14654bdc0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
