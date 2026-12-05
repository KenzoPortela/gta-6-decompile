#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cafdc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140057650.h"
#include "unsorted/140059e60.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144880d60.h"
#include "unsorted/1448bee60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_144cafdc0(struct s_144cafdc0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x20_64;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void sub_144cafe00(void)
{
    struct class_146720758 *v1;

    v1 = (struct class_146720758 *)sub_144d9c160(8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146720758_vtbl *)((void *)&g_146720758));
    }
    return;
}

void sub_144cafe30(uint64_t a1, struct class_146720758 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146720758_vtbl *)((void *)&g_146720758));
    }
    return;
}

struct class_14659e650 *class_146720758__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df16b8));
}

void sub_144cafe50(void)
{
    struct class_146720748 *v1;

    v1 = (struct class_146720748 *)sub_144d9c160(8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146720748_vtbl *)((void *)&g_146720748));
    }
    return;
}

void sub_144cafe80(uint64_t a1, struct class_146720748 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146720748_vtbl *)((void *)&g_146720748));
    }
    return;
}

struct class_14659e650 *class_146720748__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df1698));
}

void sub_144cafea0(void)
{
    struct class_146720738 *v1;

    v1 = (struct class_146720738 *)sub_144d9c160(8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146720738_vtbl *)((void *)&g_146720738));
    }
    return;
}

void sub_144cafed0(uint64_t a1, struct class_146720738 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146720738_vtbl *)((void *)&g_146720738));
    }
    return;
}

struct class_14659e650 *class_146720738__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df1678));
}

void sub_144cafef0(void)
{
    struct class_14671f220 *v1;

    v1 = (struct class_14671f220 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14671f220 *)(v1))->ctor();
    }
    return;
}

void sub_144caff20(uint64_t a1, struct class_14671f220 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671f220 *)(a2))->ctor(); return;
}

struct class_14671f220 *class_14671f220::ctor()
{
    this->vt = ((struct class_14671f220_vtbl *)((void *)&g_14671f220));
    ((struct class_14671f200 *)((struct class_14671f200 *)((uint64_t)this + 8)))->ctor();
    this->f0x20_32 = 0;
    this->f0x24_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    }
    this->f0x38_8 = 0;
    return this;
}

struct class_14671f200 *class_14671f200::ctor()
{
    this->vt = ((struct class_14671f200_vtbl *)((void *)&g_14671f200));
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    return this;
}

struct class_14659e650 *class_14671f200__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df1500));
}

void sub_144caffe0(void)
{
    struct class_14671f200 *v1;

    v1 = (struct class_14671f200 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14671f200 *)(v1))->ctor();
    }
    return;
}

void sub_144cb0010(uint64_t a1, struct class_14671f200 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671f200 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_144cb0020(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df1428));
}

void sub_144cb0030(void)
{
    struct s_144cb0080_0 *v1;

    v1 = (struct s_144cb0080_0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        sub_144cb0080(v1);
    }
    return;
}

void sub_144cb0060(uint64_t a1, struct s_144cb0080_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144cb0080(a2); return;
}

void sub_144cb0070(uint64_t a1, struct s_144cafdc0_0 *a2)
{
    sub_144cafdc0(a2); return;
}

struct s_144cb0080_0 *sub_144cb0080(struct s_144cb0080_0 *a1)
{
    a1->f0x0_16 = 256;
    a1->f0x2_8 = 0;
    a1->f0x8_64 = (uint64_t)&g_146720420;
    a1->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    return a1;
}
