#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428922f0.h"
#include "unsorted/140057650.h"
#include "unsorted/140164010.h"
#include "unsorted/142892280.h"
#include "unsorted/144d9a260.h"

struct class_1463a7c30 *class_1463a7c30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1463a7c30::vf3(uint32_t a2)
{
    return *(uint64_u *)(this->f0x20_64 + ((uint64_t)a2 << 3));
}

void *class_1463a7be0::vf5(void *a2, uint32_t a3)
{
    *(uint32_u *)a2 = *(uint32_u *)(this->f0x10_64 + ((uint64_t)a3 << 2));
    return a2;
}

struct class_14659e650 *class_1463a7c30__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a75f68));
}

void class_1463a7c30::dtor()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6;

    this->vt = ((struct class_1463a7c30_vtbl *)((void *)&g_1463a7c30));
    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            if (v4 != NULL) {
                sub_140164010(((void *)(*(uint64_u *)v4)));
                sub_144d9c130(((uint64_t)(v4)));
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    this->f0x28_16 = 0;
    if (this->f0x2a_16 != 0) {
        v5 = this->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    this->vt = ((struct class_1463a7c30_vtbl *)((void *)&g_1463a7be0));
    if (this->f0x1a_16 != 0) {
        v6 = this->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
