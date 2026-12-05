#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144399100.h"
#include "unsorted/143740e20.h"
#include "unsorted/144d9a260.h"

void sub_144399100(void)
{
    struct class_1465eed20 *v1;

    v1 = (struct class_1465eed20 *)sub_144d9c160(40);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0003;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_1465eed20_vtbl *)((void *)&g_1465eed20));
        *(uint128_u *)(((char *)((void *)v1)) + 20) = 0;
    }
    return;
}

void sub_144399140(uint64_t a1, struct class_1465eed20 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0003;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_1465eed20_vtbl *)((void *)&g_1465eed20));
        *(uint128_u *)(((char *)((void *)a2)) + 20) = 0;
    }
    return;
}

struct class_1465eed20 *class_1465eed20::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465eed20_vtbl *)((void *)&g_1465eed20));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
