#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416f8420.h"
#include "unsorted/140007980.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/140216220.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1404732d0.h"
#include "unsorted/14054f830.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"

struct class_1466aadb0 *class_1466aadb0::deleting_dtor(uint32_t a2)
{
    struct s_1416f8420_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1466aadb0::dtor()
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v7;
    uint32_t v5;

    this->vt = ((struct class_1466aadb0_vtbl *)((void *)&g_1466aadb0));
    v1 = (void *)this->f0x250_64;
    if (v1 != NULL) {
        v2 = ((char *)(v1)) - 8;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            v4 = (v3 << 3) + (v3 << 5);
            do {
                sub_144e510e0(((struct class_1463708a0 *)(((char *)(v1)) - 40 + v4)));
                v4 = v4 - 40;
            } while (v4 != 0);
        }
        sub_140108890(v2);
        this->f0x250_64 = 0;
    }
    sub_1416f8600(((struct s_1416f8600_0 *)(((char *)((void *)this)) + 1840)));
    sub_1416f85f0(((struct s_1404750c0_0 *)(((char *)((void *)this)) + 1568)));
    this->f0x3d0_64 = (uint64_t)&g_1466c6ff0;
    v5 = this->f0x404_32;
    if (v5 != 0) {
        v6 = ((char *)((void *)this)) + 1040;
        v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
        do {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 80;
            v7 = v7 - 80;
        } while (v7 != 0);
    }
    this->f0x400_64 = 4;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 640)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 600)));
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->dtor(); return;
}

void sub_1416f85f0(struct s_1416f85f0_0 *a1)
{
    a1->f0x68_64 = 10;
    return;
}

void sub_1416f8600(struct s_1416f8600_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4, v5;

    v1 = (void *)a1->f0xf8_64;
    if (v1 != NULL) {
        v2 = ((char *)(v1)) - 8;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            v4 = (v3 << 3) + (v3 << 5);
            do {
                sub_144e510e0(((struct class_1463708a0 *)(((char *)(v1)) - 40 + v4)));
                v4 = v4 - 40;
            } while (v4 != 0);
        }
        sub_140108890(v2);
    }
    v5 = a1->f0x128_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 256))); return;
}
