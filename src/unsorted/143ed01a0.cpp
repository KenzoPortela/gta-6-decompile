#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ed01a0.h"
#include "unsorted/140057650.h"
#include "unsorted/144d9a260.h"

void sub_143ed01a0(void)
{
    struct class_14655f538 *v1;

    v1 = (struct class_14655f538 *)sub_144d9c160(48);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655f538_vtbl *)((void *)&g_14655f538));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
        *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    }
    return;
}

void sub_143ed01e0(uint64_t a1, struct class_14655f538 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14655f538_vtbl *)((void *)&g_14655f538));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x8_8 = 1;
        *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
    }
    return;
}

struct class_14655f538 *class_14655f538::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_14655f538__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c6dab8));
}

void class_14655f538::dtor()
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    this->vt = ((struct class_14655f538_vtbl *)((void *)&g_14655f538));
    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(this->f0x10_64 + v2 + 8);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 16;
        } while ((uint32_t)v1 << 4 != v2);
    }
    this->f0x24_32 = 0;
    v4 = this->f0x28_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x1a_16 != 0) {
        v5 = this->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}
