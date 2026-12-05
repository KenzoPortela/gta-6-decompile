#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591aca0.h"
#include "unsorted/14023c450.h"
#include "unsorted/1406c0420.h"
#include "unsorted/141c2eed0.h"
#include "unsorted/1450f7570.h"
#include "unsorted/1450f75c0.h"
#include "unsorted/1450f7620.h"

void sub_14591aca0(uint64_t a1, uint64_t a2, struct s_14591acc0_1 *a3)
{
    uint64_t local_8;

    local_8 = 0;
    sub_14591acc0(&local_8, a3);
    return;
}

void sub_14591acc0(void *a1, struct s_14591acc0_1 *a2)
{
    struct class_146560770 *v1;
    uint8_t local_30[24];

    *(uint64_u *)a1 = *(uint64_u *)(a2->f0x0_64 + 8);
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_30)), ((void *)(a2->f0x0_64)), a2->f0x10_64, a2->f0x8_32);
    v1 = ((struct class_146560770 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        ((struct class_146560770 *)(v1))->ctor_3(local_30);
    }
    sub_1450f75c0(((void *)(a2->f0x0_64)));
    *(uint64_u *)a2->f0x0_64 = 0;
    sub_1450f7570(*(uint64_u *)&local_30[16]);
    return;
}

struct class_146560770 *class_146560770::ctor_3(void *a2)
{
    this->ctor(a2);
    this->vt = ((struct class_146560770_vtbl *)((void *)&g_146560770));
    return this;
}
