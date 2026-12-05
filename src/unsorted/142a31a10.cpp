#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a31a10.h"
#include "unsorted/140669c40.h"
#include "unsorted/142a31800.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"

struct class_146313a40 *class_146313a40::deleting_dtor(uint32_t a2)
{
    ((struct class_146310470 *)((struct class_146310470 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
