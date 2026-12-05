#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423cd6d0.h"
#include "unsorted/140003340.h"
#include "unsorted/14003b530.h"
#include "unsorted/140096e60.h"

void sub_1423cd6d0(struct s_1423cd6d0_0 *a1, uint32_t a2)
{
    struct s_1423cd6d0_32 *v1;
    void *v2;

    v1 = *(ptr_u *)sub_14003b530(a1, a2);
    v1->f0x10_32 = v1->f0x10_32 + 1;
    v2 = (void *)a1->f0xb0_64;
    VCALL(v2, 1)(v2, a2, v1); return;
}
