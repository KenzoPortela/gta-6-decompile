#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c4c30.h"
#include "unsorted/1448c3960.h"
#include "unsorted/1448c4bc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_146691240 *class_146691240::deleting_dtor(uint32_t a2)
{
    ((struct class_1466915e0 *)((struct class_1466915e0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
