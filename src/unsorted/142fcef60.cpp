#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fcef60.h"
#include "unsorted/144d9a260.h"

void sub_142fcef60(void)
{
    struct class_1463b6888 *v1;

    v1 = (struct class_1463b6888 *)sub_144d9c160(48);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_1463b6888_vtbl *)((void *)&g_1463b6888));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return;
}

void sub_142fcefa0(uint64_t a1, struct class_1463b6888 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_1463b6888_vtbl *)((void *)&g_1463b6888));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
    }
    return;
}

struct class_1463b6888 *class_1463b6888::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v6;
    uint16_t v2;
    void *v3, *v5;

    this->vt = ((struct class_1463b6888_vtbl *)((void *)&g_1463b6888));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x1a_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x10_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b8:
            v4 = v4 + 16;
        } while ((uint32_t)v2 << 4 != v4);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
