#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142892530.h"
#include "unsorted/1428920d0.h"
#include "unsorted/142892180.h"
#include "unsorted/1428924c0.h"
#include "unsorted/144d9a260.h"

struct class_1462fc390 *class_1462fc390::deleting_dtor(uint32_t a2)
{
    ((struct class_1463a7e00 *)((struct class_1463a7e00 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
