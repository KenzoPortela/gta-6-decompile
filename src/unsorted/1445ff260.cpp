#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445ff260.h"
#include "unsorted/1416726d0.h"
#include "unsorted/1445ff1b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"

struct class_146647d40 *class_146647d40::deleting_dtor(uint32_t a2)
{
    ((struct class_146647d20 *)((struct class_146647d20 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
