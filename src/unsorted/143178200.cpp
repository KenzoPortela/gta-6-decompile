#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143178200.h"
#include "unsorted/1412d13f0.h"
#include "unsorted/1415595b0.h"
#include "unsorted/143178120.h"
#include "unsorted/144d9a260.h"

struct class_1463cf5e0 *class_1463cf5e0::deleting_dtor(uint32_t a2)
{
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
