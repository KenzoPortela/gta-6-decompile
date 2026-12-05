#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14266a000.h"
#include "unsorted/140158980.h"
#include "unsorted/140158b10.h"
#include "unsorted/1404e5860.h"
#include "unsorted/144d9a260.h"

struct class_1462064e0 *class_1462064e0::deleting_dtor(uint32_t a2)
{
    ((struct class_1462064c0 *)((struct class_1462064c0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
