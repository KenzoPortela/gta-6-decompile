#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d7a50.h"
#include "unsorted/140486630.h"
#include "unsorted/1449085c0.h"
#include "unsorted/144d9a260.h"

struct class_14670e970 *class_14670e970::deleting_dtor(uint32_t a2)
{
    sub_1457d7a80(((struct class_1463cd890 *)(this)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1457d7a80(struct class_1463cd890 *a1)
{
    ((struct class_1463cd890 *)(a1))->dtor(); return;
}
