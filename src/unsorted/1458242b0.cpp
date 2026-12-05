#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458242b0.h"
#include "unsorted/14025daf0.h"
#include "unsorted/1402fe8f0.h"
#include "unsorted/140dc7190.h"
#include "unsorted/144d9a260.h"

struct class_1466cd260 *class_1466cd260::deleting_dtor(uint32_t a2)
{
    sub_1458242e0(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1458242e0(struct class_1466cd260 *a1)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)a1))->dtor(); return;
}
