#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448cf890.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1416aca60.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

void sub_1448cf890(void)
{
    struct class_1466938a0 *v1;

    v1 = (struct class_1466938a0 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_1466938a0_vtbl *)((void *)&g_1466938a0));
        *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
    }
    return;
}

void sub_1448cf8d0(uint64_t a1, struct class_1466938a0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_1466938a0_vtbl *)((void *)&g_1466938a0));
        *(uint128_u *)(((char *)((void *)a2)) + 56) = 0;
    }
    return;
}

struct class_1466938a0 *class_1466938a0::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1466938a0_vtbl *)((void *)&g_1466938a0));
    v1 = (void *)this->f0x40_64;
    v2 = this->f0x3c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_64 = 0;
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
