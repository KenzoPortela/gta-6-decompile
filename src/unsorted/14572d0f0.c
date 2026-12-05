#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14572d0f0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140280e60.h"
#include "unsorted/14184cc30.h"
#include "unsorted/14541a710.h"

void sub_14572d0f0(struct s_14572d0f0_0 *a1, struct s_14572d0f0_1 *a2)
{
    struct s_14572d0f0_32 *v1;

    sub_14184cc30(a2, (void *)a1 + 992);
    v1 = (struct s_14572d0f0_32 *)a2->f0x11e8_64;
    if (v1 != NULL) {
        v1->f0x2a70_16 = 256;
    }
    a1->f0xb28_32 = 0;
    a1->f0xa74_32 = 0;
    a1->f0xb4c_32 = 0;
    a1->f0xa28_64 = a1->f0xa28_64 & 0x7fffffffffefffff;
    sub_14541a710(*(uint32_u *)(a1->f0x10_64 + 156), (void *)a1 + 2620, 0);
    a1->f0xa2e_8 = a1->f0xa2e_8 | 1;
    return;
}
