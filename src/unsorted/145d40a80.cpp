#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d40a80.h"
#include "unsorted/14006f6c0.h"
#include "unsorted/1407391f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14587a3e0.h"

struct class_1463da240 *class_1463da240::deleting_dtor(uint32_t a2)
{
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
