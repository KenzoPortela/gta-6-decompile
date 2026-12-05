#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ae08a0.h"
#include "unsorted/140001000.h"
#include "unsorted/144adf6d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450cb0e0.h"

void sub_144ae08a0(void)
{
    struct class_1466d2b80 *v1;

    v1 = (struct class_1466d2b80 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_1466d27e0 *)((struct class_1466d27e0 *)v1))->ctor();
        v1->vt = ((struct class_1466d2b80_vtbl *)((void *)&g_1466d2b80));
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
    }
    return;
}

void sub_144ae08e0(uint64_t a1, struct class_1466d2b80 *a2)
{
    if (a2 != NULL) {
        ((struct class_1466d27e0 *)((struct class_1466d27e0 *)a2))->ctor();
        a2->vt = ((struct class_1466d2b80_vtbl *)((void *)&g_1466d2b80));
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
    }
    return;
}

struct class_1466d2b80 *class_1466d2b80::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;
    struct s_1450cb0e0_0 *v5;

    this->vt = ((struct class_1466d2b80_vtbl *)((void *)&g_1466d2b80));
    v1 = this->f0x3a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
            if (v5 != NULL) {
                sub_1450cb0e0(v5, v4);
            }
            v3 = v3 + 16;
            *(uint64_u *)v4 = 0;
        } while ((uint32_t)v1 << 4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1466d2b80 *class_1466d2b80::vf1()
{
    struct class_1466d2b80 *v1;

    v1 = (struct class_1466d2b80 *)sub_144f97130(72);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x40_64 = 0;
        ((struct class_1466d27e0 *)((struct class_1466d27e0 *)v1))->ctor();
        v1->vt = ((struct class_1466d2b80_vtbl *)((void *)&g_1466d2b80));
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
    }
    ((struct class_1466d27e0 *)(v1))->sub_144adfd40(((struct class_1466d27e0 *)(this)));
    v1->f0x40_32 = this->f0x40_32;
    return v1;
}
