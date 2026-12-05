#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f0d2c0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_142f0d2c0(void)
{
    struct class_1463ac0c0 *v1;

    v1 = (struct class_1463ac0c0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0xc_8 = 0;
        v1->vt = ((struct class_1463ac0c0_vtbl *)((void *)&g_1463ac0c0));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return;
}

void sub_142f0d300(uint64_t a1, struct class_1463ac0c0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0xc_8 = 0;
        a2->vt = ((struct class_1463ac0c0_vtbl *)((void *)&g_1463ac0c0));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_1463ac0c0 *class_1463ac0c0::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;

    this->vt = ((struct class_1463ac0c0_vtbl *)((void *)&g_1463ac0c0));
    v1 = this->f0x1a_16;
    if (v1 != 0) {
        v2 = this->f0x10_64;
        v3 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v2 + v3)));
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
