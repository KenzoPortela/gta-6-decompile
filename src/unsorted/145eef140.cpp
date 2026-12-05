#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eef140.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1407ca390.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145238040.h"

struct class_1465005b0 *class_1465005b0__deleting_dtor(struct class_1465005b0 *self, uint32_t a2)
{
    ((struct class_1465004b0 *)((struct class_1465004b0 *)self))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}
