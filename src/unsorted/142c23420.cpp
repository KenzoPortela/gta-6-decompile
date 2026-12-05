#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c23420.h"
#include "unsorted/14154fb00.h"
#include "unsorted/142c20060.h"
#include "unsorted/142c23410.h"
#include "unsorted/144d9a260.h"

struct class_146347e50 *class_146347e50::deleting_dtor(uint32_t a2)
{
    ((struct class_146347e10 *)((struct class_146347e10 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
