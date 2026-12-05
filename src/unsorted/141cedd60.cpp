#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cedd60.h"
#include "unsorted/14066ecb0.h"
#include "unsorted/141cc31e0.h"
#include "unsorted/144d9a260.h"

void class_1465bc570::ctor_2()
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1465bc570_vtbl *)((void *)&g_1465bc570));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
