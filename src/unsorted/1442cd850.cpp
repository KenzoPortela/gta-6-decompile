#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442cd850.h"
#include "unsorted/1442ca440.h"
#include "unsorted/144d9a260.h"

void sub_1442cd850(void)
{
    struct class_1465d6e90 *v1;

    v1 = (struct class_1465d6e90 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465d6e90_vtbl *)((void *)&g_1465d6e90));
        sub_1442ca4c0(((struct s_14121e480_32 *)(((char *)((void *)v1)) + 8)));
    }
    return;
}

void sub_1442cd890(uint64_t a1, struct class_1465d6e90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1465d6e90_vtbl *)((void *)&g_1465d6e90));
    sub_1442ca4c0(((struct s_14121e480_32 *)(((char *)((void *)a2)) + 8))); return;
}

struct class_1465d6e90 *class_1465d6e90::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465d6e90_vtbl *)((void *)&g_1465d6e90));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
