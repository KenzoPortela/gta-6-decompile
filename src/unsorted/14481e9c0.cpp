#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14481e9c0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_14481e9c0(void)
{
    struct class_146680000 *v1;

    v1 = (struct class_146680000 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146680000 *)(v1))->ctor();
    }
    return;
}

void sub_14481e9f0(uint64_t a1, struct class_146680000 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146680000 *)(a2))->ctor(); return;
}

struct class_146680000 *class_146680000::ctor()
{
    this->vt = ((struct class_146680000_vtbl *)((void *)&g_146680000));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f8000003f800000;
    this->f0x30_8 = 0;
    return this;
}

struct class_146680000 *class_146680000::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146680000_vtbl *)((void *)&g_146680000));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
