#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c2b160.h"
#include "unsorted/140057650.h"
#include "unsorted/142c2b110.h"
#include "unsorted/144d9a260.h"

struct class_146342fe0 *class_146342fe0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_146342fe0::vf4()
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            v2 = VCALL(v5, 4)(v5);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (((uint64_t)v1 << 3) - 8 != v4) {
                v4 = v4 + 8;
            } else {
                break;
            }
        }
    }
    return v2;
}

struct class_14659e650 *class_146342fe0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469cf380));
}

void class_146342fe0::dtor()
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146342fe0_vtbl *)((void *)&g_146342fe0));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
