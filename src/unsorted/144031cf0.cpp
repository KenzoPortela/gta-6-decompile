#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144031cf0.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/144030100.h"
#include "unsorted/144d9a260.h"

void class_1465980c0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_144031d40(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        sub_144030730(v1); return;
    }
    return;
}

void class_1465980c0__vf2(uint64_t a1, void *a2)
{
    sub_144031d40(a2);
    return;
}

void sub_144031d40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70b78;
    return;
}

void class_146597ff0__vf24(void)
{
    return;
}

void sub_144031d60(void)
{
    struct class_146597ff0 *v1;

    v1 = (struct class_146597ff0 *)sub_144d9c160(264);
    if (v1 != NULL) {
        ((struct class_146597ff0 *)(v1))->ctor();
    }
    return;
}

void sub_144031d90(uint64_t a1, struct class_146597ff0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146597ff0 *)(a2))->ctor(); return;
}

struct class_146597ff0 *class_146597ff0::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->f0xf8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 212) = v256(0, 0, 0, 0);
    this->vt = ((struct class_146597ff0_vtbl *)((void *)&g_146597ff0));
    return this;
}

void class_146597ff0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_144031e50(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        sub_144030730(v1); return;
    }
    return;
}

void class_146597ff0__vf2(uint64_t a1, void *a2)
{
    sub_144031e50(a2);
    return;
}

void sub_144031e50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70b58;
    return;
}
