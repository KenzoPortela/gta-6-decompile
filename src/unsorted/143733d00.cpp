#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143733d00.h"
#include "unsorted/144d9a260.h"

void sub_143733d00(void)
{
    struct class_1464ee890 *v1;

    v1 = (struct class_1464ee890 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff;
        v1->vt = ((struct class_1464ee890_vtbl *)((void *)&g_1464ee890));
        v1->f0x10_64 = 0;
    }
    return;
}

void sub_143733d40(uint64_t a1, struct class_1464ee890 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff;
        a2->vt = ((struct class_1464ee890_vtbl *)((void *)&g_1464ee890));
        a2->f0x10_64 = 0;
    }
    return;
}

struct class_1464ee890 *class_1464ee890::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1464ee890_vtbl *)((void *)&g_1464ee890));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
