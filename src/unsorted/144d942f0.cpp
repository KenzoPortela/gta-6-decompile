#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d942f0.h"
#include "unsorted/144d9a260.h"

void sub_144d942f0(void)
{
    struct class_14674bc20 *v1;

    v1 = (struct class_14674bc20 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->vt = ((struct class_14674bc20_vtbl *)((void *)&g_14674bc20));
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return;
}

void sub_144d94330(uint64_t a1, struct class_14674bc20 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14674bc20_vtbl *)((void *)&g_14674bc20));
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_14674bc20 *class_14674bc20::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14674bc20_vtbl *)((void *)&g_14674bc20));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
