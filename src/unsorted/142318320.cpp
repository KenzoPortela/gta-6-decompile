#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142318320.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1406c5220.h"
#include "unsorted/1409e44b0.h"
#include "unsorted/1422f5f10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/14530d380.h"
#include "unsorted/1454f9210.h"
#include "unsorted/145647140.h"

void sub_142318320(struct s_142318320_0 *a1, void *a2)
{
    struct s_142318320_32 *v1;
    uint64_t v2, v3;
    uint8_t local_1828[6160];

    __chkstk();
    if ((uint8_t)sub_14530d6f0(a1) == 0) {
        return;
    }
    if (a2 == NULL) {
        v1 = (struct s_142318320_32 *)a1->f0x8_64;
        v2 = (uint64_t)local_1828;
        a2 = NULL;
    } else {
        if ((int32_t)strlen(a2) > 767) {
            ((struct class_1461ace50 *)((struct class_1461ace50 *)local_1828))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2);
            v3 = (uint64_t)local_1828;
            sub_1406c5270(a1, v3, 0);
            return;
        }
        v1 = (struct s_142318320_32 *)a1->f0x8_64;
        v2 = (uint64_t)local_1828;
    }
    ((struct class_1461ace90 *)((struct class_1461ace90 *)v2))->ctor(v1->f0x14_32, a2);
    v3 = (uint64_t)local_1828;
    sub_1406c5270(a1, v3, 0);
    return;
}

struct class_1461ace90 *class_1461ace90::ctor(uint32_t a2, void *a3)
{
    ((struct class_1461adb10 *)((struct class_1461adb10 *)this))->ctor(a2, ((uint64_t)(a3)));
    this->vt = ((struct class_1461ace90_vtbl *)((void *)&g_1461ace90));
    return this;
}

struct class_1461ace50 *class_1461ace50::ctor(uint32_t a2, void *a3)
{
    ((struct class_1461adad0 *)((struct class_1461adad0 *)this))->ctor(a2, ((uint64_t)(a3)));
    this->vt = ((struct class_1461ace50_vtbl *)((void *)&g_1461ace50));
    return this;
}

struct class_1461adad0 *class_1461adad0::ctor(uint32_t a2, uint64_t a3)
{
    void *v1;
    uint64_t local_20;

    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor();
    this->vt = ((struct class_1461adad0_vtbl *)((void *)&g_1461adad0));
    local_20 = a3;
    v1 = ((char *)((void *)this)) + 16;
    sub_144dac8f0(v1, &local_20, 6144);
    sub_1454f9210(v1);
    this->f0x8_32 = a2;
    return this;
}

int8_t class_1461ace50__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142318530(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461adad0__vf0(((uint64_t)((struct class_1461adad0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ace50__vf1(uint64_t a1, void *a2)
{
    sub_142318530(a2);
    return a2;
}

void *class_1461ace50::vf2(void *a2)
{
    class_1461adad0__vf1(((uint64_t)((struct class_1461adad0 *)__noarg)), a2);
    return a2;
}

int32_t class_1461adad0__vf3(void)
{
    return 6160;
}

struct class_1461adad0 *class_1461adad0::deleting_dtor(uint32_t a2)
{
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void *class_1461adad0__vf1(uint64_t a1, void *a2)
{
    sub_142318520(a2);
    return a2;
}

void sub_142318520(void *a1)
{
    *(uint32_u *)a1 = 0x6b8dfd81;
    return;
}

void sub_142318530(void *a1)
{
    *(uint32_u *)a1 = 0xdc2931cc;
    return;
}

int8_t class_1461adad0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142318520(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6700(__noarg, &local_18);
    }
    return v2;
}

struct class_1461adb10 *class_1461adb10::ctor(uint32_t a2, uint64_t a3)
{
    uint64_t local_28;

    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor();
    this->vt = ((struct class_1461adb10_vtbl *)((void *)&g_1461adb10));
    local_28 = a3;
    if (a3 == 0) {
        this->f0x10_8 = 0;
    } else {
        sub_144dac8f0(((char *)((void *)this)) + 16, &local_28, 768);
        sub_1454f9210(((char *)((void *)this)) + 16);
    }
    this->f0x8_32 = a2;
    return this;
}
