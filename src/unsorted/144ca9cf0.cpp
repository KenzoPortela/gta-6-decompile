#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca9cf0.h"
#include "unsorted/144d9a260.h"

void sub_144ca9cf0(void)
{
    struct class_14671de18 *v1;

    v1 = (struct class_14671de18 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->vt = ((struct class_14671de18_vtbl *)((void *)&g_14671de18));
        v1->f0x18_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return;
}

void sub_144ca9d30(uint64_t a1, struct class_14671de18 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14671de18_vtbl *)((void *)&g_14671de18));
        a2->f0x18_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_14671de18 *class_14671de18::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    this->vt = ((struct class_14671de18_vtbl *)((void *)&g_14671de18));
    v1 = this->f0x1a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 24;
        } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
