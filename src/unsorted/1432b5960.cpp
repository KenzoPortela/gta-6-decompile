#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432b5960.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1403d2380.h"
#include "unsorted/143285830.h"
#include "unsorted/144d9a260.h"

struct class_1463de660 *class_1463de660::deleting_dtor(uint32_t a2)
{
    ((struct class_1463dd760 *)((struct class_1463dd760 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
