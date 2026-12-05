#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419751e0.h"
#include "unsorted/1414c5330.h"
#include "unsorted/141792fe0.h"
#include "unsorted/144d9a260.h"

struct class_1463fe730 *class_1463fe730::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463fe730::dtor()
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5, v6;

    this->vt = ((struct class_1463fe730_vtbl *)((void *)&g_1463fe730));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (*(uint16_u *)(((char *)(v4)) + 26) == 0) goto continue_b9;
            v5 = *(uint64_u *)(((char *)(v4)) + 16);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b9:
            v3 = v3 + 32;
        } while ((uint64_t)v2 << 5 != v3);
        v1 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v6 = this->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
