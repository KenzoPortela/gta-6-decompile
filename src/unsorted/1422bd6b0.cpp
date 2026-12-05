#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422bd6b0.h"
#include "unsorted/1422bbae0.h"
#include "unsorted/144d9a260.h"

void sub_1422bd6b0(void *a1, uint32_t a2)
{
    ((struct class_14619e180 *)((struct class_14619e180 *)((uint64_t)a1 - 48)))->deleting_dtor(a2); return;
}

struct class_14619e180 *class_14619e180::deleting_dtor(uint32_t a2)
{
    sub_1422bc100(((struct s_1422bc100_0 *)(this)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1422bd6f0(void *a1, uint32_t a2)
{
    ((struct class_14619e180 *)((struct class_14619e180 *)((uint64_t)a1 - 40)))->deleting_dtor(a2); return;
}
