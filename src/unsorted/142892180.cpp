#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142892180.h"
#include "unsorted/140164010.h"
#include "unsorted/1428920d0.h"
#include "unsorted/144d9a260.h"

void class_1463a7e00::dtor()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    this->vt = ((struct class_1463a7e00_vtbl *)((void *)&g_1463a7e00));
    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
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
    this->f0x18_16 = 0;
    if (this->f0x1a_16 != 0) {
        v5 = this->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}
