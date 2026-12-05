#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e52e50.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/144d9a260.h"

void sub_143e52e50(void)
{
    struct class_14655cc80 *v1;

    v1 = (struct class_14655cc80 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)v1))->ctor();
        v1->vt = ((struct class_14655cc80_vtbl *)((void *)&g_14655cc80));
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return;
}

void sub_143e52e90(uint64_t a1, struct class_14655cc80 *a2)
{
    if (a2 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)a2))->ctor();
        a2->vt = ((struct class_14655cc80_vtbl *)((void *)&g_14655cc80));
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
    }
    return;
}

struct class_14655cc80 *class_14655cc80::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    this->vt = ((struct class_14655cc80_vtbl *)((void *)&g_14655cc80));
    v1 = this->f0x2a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 96;
        } while ((uint64_t)((uint32_t)v1 << 5) * 3 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
