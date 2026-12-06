#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144398f60.h"
#include "unsorted/143740f20.h"
#include "unsorted/144d9a260.h"

struct class_1465eede0 *sub_144398f60(void)
{
    struct class_1465eede0 *v1;

    v1 = (struct class_1465eede0 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0003;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465eede0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_144398fa0(uint64_t a1, struct class_1465eede0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0003;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465eede0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_1465eede0 *class_1465eede0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_1465eede0;
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(this, 32);
    }
    return this;
}
