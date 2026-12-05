#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142892820.h"
#include "unsorted/140057650.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1428927d0.h"
#include "unsorted/144d9a260.h"

struct class_1463a7800 *class_1463a7800::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463a7800::vf9(struct s_1404e3040_0 *a2)
{
    uint64_t v1;
    void *v2;

    if (this->f0x10_16 == 0) {
        sub_1404e33d0(a2, 0, 0);
        sub_1404e3460(a2); return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(this->f0x8_64 + (v1 << 3));
        VCALL(v2, 9)(v2);
        v1 = v1 + 1;
    } while (v1 < this->f0x10_16);
    return;
}

struct class_14659e650 *class_1463a7800__vf11(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a75dc0));
}

void class_1463a7800::dtor()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    this->vt = ((struct class_1463a7800_vtbl *)((void *)&g_1463a7800));
    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    this->f0x10_16 = 0;
    if (this->f0x12_16 != 0) {
        v5 = this->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}
