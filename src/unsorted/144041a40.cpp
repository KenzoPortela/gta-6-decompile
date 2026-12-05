#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144041a40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1445840b0.h"
#include "unsorted/1457c10c0.h"

uint64_t class_14658db60::vf6(void *a2)
{
    void *v1;
    struct class_14658db40 *v2;
    uint64_t v3;
    uint32_t local_1c;

    v1 = *(ptr_u *)&g_14abcc310;
    local_1c = 72;
    v2 = (struct class_14658db40 *)VCALL(v1, 14)(v1, this, 88, &local_1c);
    if (v2 != NULL) {
        ((struct class_14658db40 *)(v2))->ctor(((struct class_146568df0 *)(this->f0x78_64)), a2);
        v3 = (uint64_t)v2;
    } else {
        v3 = 0;
    }
    sub_1445840b0(this, v2);
    return v3;
}
