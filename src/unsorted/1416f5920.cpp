#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416f5920.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140209f60.h"
#include "unsorted/140989c90.h"
#include "unsorted/140fceba0.h"
#include "unsorted/1416f5ab0.h"

struct class_1465a9a80 *class_1465a9a80::deleting_dtor(uint32_t a2)
{
    struct s_1416f5920_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fa5c8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465a9a80::dtor()
{
    int8_t v1;
    uint32_t v2, v3, v4;
    uint64_t v5;

    this->vt = ((struct class_1465a9a80_vtbl *)((void *)&g_1465a9a80));
    if (this->f0x12c_8 == 0) {
        sub_1416f5ab0(this);
        this->f0x12c_8 = 1;
    }
    v1 = this->f0x608_8;
    if (v1 >= 0) {
        do {
            v2 = *(uint32_u *)&g_1499fa970;
            *(uint16_u *)(g_1499fa978 + ((int64_t)v1 << 1)) = *(uint32_u *)&g_1499fa970;
            mfence();
            v3 = *(uint32_u *)&g_1499fa970;
            *(uint32_u *)&g_1499fa970 = v2 == v3 ? (uint32_t)v1 : v3;
        } while (v2 != v3);
        *(uint32_u *)&g_1499fa974 = *(uint32_u *)&g_1499fa974 - 1;
        this->f0x608_8 = 255;
    }
    v4 = this->f0x134_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            *(uint64_u *)(((char *)((void *)this)) + v5 + 352) = 16;
            v5 = v5 + 112;
        } while ((uint64_t)v4 * 112 != v5);
    }
    this->f0x130_64 = 11;
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}
