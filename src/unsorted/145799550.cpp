#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145799550.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/141a93570.h"
#include "unsorted/1440a16a0.h"
#include "unsorted/145820130.h"

struct class_1465a2e78 *class_1465a2e78::deleting_dtor(uint32_t a2)
{
    ((struct class_1465a31e8 *)((struct class_1465a31e8 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
