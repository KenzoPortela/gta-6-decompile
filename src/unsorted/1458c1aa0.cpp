#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c1aa0.h"
#include "unsorted/140008d70.h"
#include "unsorted/140b58c40.h"
#include "unsorted/141bd83a0.h"
#include "unsorted/14428ba90.h"
#include "unsorted/144da6330.h"
#include "unsorted/1450f7570.h"
#include "unsorted/1450f75c0.h"
#include "unsorted/1450f7620.h"

void sub_1458c1aa0(uint64_t a1, uint64_t a2, struct s_1458c1ac0_1 *a3)
{
    uint64_t local_8;

    local_8 = 0;
    sub_1458c1ac0(&local_8, a3);
    return;
}

void sub_1458c1ac0(void *a1, struct s_1458c1ac0_1 *a2)
{
    struct class_1465c3408 *v1;
    uint8_t local_30[24];

    *(uint64_u *)a1 = *(uint64_u *)(a2->f0x0_64 + 8);
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_30)), ((void *)(a2->f0x0_64)), a2->f0x10_64, a2->f0x8_32);
    v1 = ((struct class_1465c3408 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        ((struct class_1465c3408 *)(v1))->ctor(local_30);
    }
    sub_1450f75c0(((void *)(a2->f0x0_64)));
    *(uint64_u *)a2->f0x0_64 = 0;
    sub_1450f7570(*(uint64_u *)&local_30[16]);
    return;
}

struct class_1465c3408 *class_1465c3408::ctor(void *a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1465c3408_vtbl *)((void *)&g_1465c3408));
    sub_141bd83a0(((struct s_1400262f0_0 *)(((char *)((void *)this)) + 16)), ((void *)(*(uint64_u *)a2)));
    sub_140b597d0(((struct s_140054850_0 *)(((char *)((void *)this)) + 32)), a2);
    sub_140b597d0(((struct s_140054850_0 *)(((char *)((void *)this)) + 48)), a2);
    sub_140b597d0(((struct s_140054850_0 *)(((char *)((void *)this)) + 64)), a2);
    sub_140b597d0(((struct s_140054850_0 *)(((char *)((void *)this)) + 80)), a2);
    return this;
}
