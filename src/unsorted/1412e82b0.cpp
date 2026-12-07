#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412e82b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140008d70.h"
#include "unsorted/140038160.h"
#include "unsorted/1401083f0.h"
#include "unsorted/144da62a0.h"
#include "unsorted/144da6330.h"
#include "unsorted/1450f7570.h"
#include "unsorted/1450f75c0.h"
#include "unsorted/1450f7620.h"

struct s_1450f7570_16 *class_1461fd4e0__vf3(uint64_t a1, uint64_t a2, struct s_1412e82b0_2 *a3)
{
    struct s_1412e82b0_32 *v1;
    struct class_1461fd410 *v2;
    uint8_t local_38[24];

    v1 = (struct s_1412e82b0_32 *)a3->f0x0_64;
    v2 = (struct class_1461fd410 *)v1->f0x8_64;
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_38)), v1, a3->f0x10_64, a3->f0x8_32);
    sub_1412e8310(v2, local_38);
    sub_1450f75c0(((void *)(a3->f0x0_64)));
    *(uint64_u *)a3->f0x0_64 = 0;
    return (struct s_1450f7570_16 *)sub_1450f7570(*(uint64_u *)&local_38[16]);
}

void sub_1412e8310(struct class_1461fd410 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1461fd410 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1461fd410 *class_1461fd410::ctor(void *a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1461fd410_vtbl *)((void *)&g_1461fd410));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 24);
    this->f0x38_32 = 0;
    if (this->f0x20_64 != 0) {
        sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 32);
    }
    return this;
}
