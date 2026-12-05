#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145436620.h"
#include "unsorted/140260530.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140995080.h"
#include "unsorted/145436770.h"

void class_1461d7390::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    this->vt = ((struct class_1461d7390_vtbl *)((void *)&g_1461d7390));
    sub_140995250(this);
    sub_140995520(this);
    sub_145436730(this);
    this->f0x7078_64 = 32;
    this->f0x6d28_64 = 35;
    this->f0x38a0_64 = (uint64_t)&g_1461ddad0;
    sub_1409952f0(((struct class_1461ddad0 *)(((char *)((void *)this)) + 0x38a0)));
    this->f0x38a0_64 = (uint64_t)&g_1465fbee0;
    sub_1409952f0(((struct class_1461ddad0 *)(((char *)((void *)this)) + 0x38a0)));
    this->f0x64c0_64 = 128;
    this->f0x50b8_64 = 128;
    this->f0x3cb0_64 = 128;
    this->f0x38a8_64 = 128;
    v1 = this->f0x1474_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint64_u *)(((char *)((void *)this)) + v2 + 5240) = 8;
            v2 = v2 + 72;
        } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 6) != v2);
    }
    this->f0x1470_64 = 128;
    v3 = this->f0x6c_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            *(uint64_u *)(((char *)((void *)this)) + v4 + 112) = 8;
            v4 = v4 + 40;
        } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 5) != v4);
    }
    this->f0x68_64 = 128;
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}

void sub_145436730(struct class_1461d7390 *a1)
{
    uint64_t v1;
    struct s_145436770_1 *v2;

    v1 = 0;
    v2 = ((struct s_145436770_1 *)(((char *)((void *)a1)) + 5240));
    do {
        sub_145436770(((struct s_1405a6a00_1 *)(((char *)((void *)a1)) + 112 + v1)), v2);
        v1 = v1 + 40;
        v2 = ((struct s_145436770_1 *)(((char *)((void *)v2)) + 72));
    } while (v1 != 5120);
    return;
}
