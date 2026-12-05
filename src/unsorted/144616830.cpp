#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144616830.h"
#include "unsorted/140057650.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_144616830(void)
{
    struct class_146641b70 *v1;

    v1 = (struct class_146641b70 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146641b70 *)(v1))->ctor();
    }
    return;
}

void sub_144616860(uint64_t a1, struct class_146641b70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641b70 *)(a2))->ctor(); return;
}

struct class_146641b70 *class_146641b70::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146641b70_vtbl *)((void *)&g_146641b70));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_16 = 0;
    this->f0x2a_8 = 0;
    return this;
}

struct class_146641b70 *class_146641b70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_146641b70__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d46ee0));
}

void class_146641b70::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    struct s_144616960_0 *v5;

    this->vt = ((struct class_146641b70_vtbl *)((void *)&g_146641b70));
    v1 = this->f0x20_16;
    if (v1 == 0) {
        if (this->f0x22_16 != 0) {
            v2 = this->f0x18_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((struct s_144616960_0 *)(*(ptr_u *)(this->f0x18_64 + (v3 << 3))));
        if (v5 != NULL) {
            sub_144616960(v5);
            sub_144d9c130(((uint64_t)(v5)));
            v4 = this->f0x20_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_144616960(struct s_144616960_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v1)) + 48)));
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v1)) + 24)));
        sub_144d9c130(((uint64_t)(v1)));
    }
    if (a1->f0x2a_16 != 0) {
        v2 = a1->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_1446169c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d46d78));
}

void sub_1446169d0(void)
{
    struct s_144616a20_0 *v1;

    v1 = (struct s_144616a20_0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        sub_144616a20(v1);
    }
    return;
}

void sub_144616a00(uint64_t a1, struct s_144616a20_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144616a20(a2); return;
}

void sub_144616a10(uint64_t a1, struct s_144616960_0 *a2)
{
    sub_144616960(a2); return;
}

struct s_144616a20_0 *sub_144616a20(struct s_144616a20_0 *a1)
{
    a1->f0x0_64 = 0xffffffffffffffff;
    a1->f0x8_64 = 0x4311000042480000;
    a1->f0x10_32 = 0x41a00000;
    a1->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    return a1;
}
