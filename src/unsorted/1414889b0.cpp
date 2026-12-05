#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414889b0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14080bae0.h"

void class_1463a0030::vf28()
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            sub_141488a00(((struct s_140026830_32 *)(*(uint64_u *)(((char *)(v2)) + v3))), this->f0x14_8 ^ 1);
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    ((struct class_14639f400 *)((struct class_14639f400 *)this))->vf28(); return;
}

uint64_t sub_141488a00(struct s_141488a00_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = (uint8_t)a2;
    v2 = (a1->f0x10_32 & 0xfffffffd) + (v1 << 1);
    a1->f0x10_32 = v2;
    v3 = (void *)a1->f0x18_64;
    if (v3 == NULL) {
        return v2;
    }
    return VCALL(v3, 7)(v3, a2, v1);
}

void class_14639f400::vf28()
{
    void *v1;

    if ((uint8_t)this->vt->vf12__purecall(this)   == 0) {
        v1 = (void *)this->f0x18_64;
        if (v1 != NULL && this->f0x14_8 == 0) {
            VCALL(v1, 5)(v1); return;
        }
    }
    return;
}
