#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419aa970.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400773e0.h"
#include "unsorted/14030ad90.h"
#include "unsorted/140b69900.h"
#include "unsorted/140bbc4d0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/1410c4290.h"
#include "unsorted/144f136d0.h"

struct class_1465ba9c0 *class_146647800::vf1()
{
    struct s_1419aa970_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465ba9c0 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465ba9c0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465ba9c0 *)(v8))->ctor(this);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1465ba9c0 *class_1465ba9c0::ctor(struct class_146647800 *a2)
{
    ((struct class_1465bf450 *)((struct class_1465bf450 *)this))->ctor(a2);
    this->vt = ((struct class_1465ba9c0_vtbl *)((void *)&g_1465ba9c0));
    ((struct class_1465b66a0 *)((struct class_1465b66a0 *)((uint64_t)this + 96)))->ctor(this->f0x48_64 + 16);
    return this;
}

struct class_1465b66a0 *class_1465b66a0::ctor(uint64_t a2)
{
    ((struct class_146641260 *)((struct class_146641260 *)this))->ctor();
    this->vt = ((struct class_1465b66a0_vtbl *)((void *)&g_1465b66a0));
    this->f0x10_64 = a2;
    this->f0x18_64 = 0x3f8000003f800000;
    this->f0x20_32 = 0;
    this->f0x24_8 = this->f0x24_8 & 0xfe;
    sub_1419aaaa0(this);
    return this;
}

void sub_1419aaaa0(struct s_1419aaaa0_0 *a1)
{
    a1->f0x24_8 = a1->f0x24_8 & 0xfe;
    return;
}

struct class_1465bf450 *class_1465bf450::ctor(struct class_146647800 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465bf450_vtbl *)((void *)&g_1465bf450));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 2;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x44_16 = 1;
    this->f0x46_8 = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    return this;
}
