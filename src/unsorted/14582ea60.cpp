#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582ea60.h"
#include "unsorted/140008d70.h"
#include "unsorted/140cdf750.h"
#include "unsorted/144da6330.h"
#include "unsorted/1450f7570.h"
#include "unsorted/1450f75c0.h"
#include "unsorted/1450f7620.h"
#include "unsorted/14582ac50.h"

void sub_14582ea60(uint64_t a1, uint64_t a2, struct s_14582ea80_1 *a3)
{
    uint64_t local_8;

    local_8 = 0;
    sub_14582ea80(&local_8, a3);
    return;
}

void sub_14582ea80(void *a1, struct s_14582ea80_1 *a2)
{
    struct class_14633a6b0 *v1;
    uint8_t local_30[24];

    *(uint64_u *)a1 = *(uint64_u *)(a2->f0x0_64 + 8);
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_30)), ((void *)(a2->f0x0_64)), a2->f0x10_64, a2->f0x8_32);
    v1 = ((struct class_14633a6b0 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        ((struct class_14633a6b0 *)(v1))->ctor();
    }
    sub_1450f75c0(((void *)(a2->f0x0_64)));
    *(uint64_u *)a2->f0x0_64 = 0;
    sub_1450f7570(*(uint64_u *)&local_30[16]);
    return;
}

struct class_14633a6b0 *class_14633a6b0::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_14633a6b0_vtbl *)((void *)&g_14633a6b0));
    sub_140cdf810(((char *)((void *)this)) + 16);
    return this;
}
