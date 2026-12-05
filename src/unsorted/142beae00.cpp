#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142beae00.h"
#include "unsorted/144d9a260.h"

void sub_142beae00(void)
{
    struct class_146340560 *v1;

    v1 = (struct class_146340560 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_146340560_vtbl *)((void *)&g_146340560));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return;
}

void sub_142beae30(uint64_t a1, struct class_146340560 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146340560_vtbl *)((void *)&g_146340560));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_146340560 *class_146340560::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146340560_vtbl *)((void *)&g_146340560));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 40;
            v3 = v3 - 40;
        } while (v3 != 0);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
