#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eda430.h"
#include "unsorted/14020a340.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/1433253f0.h"

void sub_145eda430(uint64_t a1, struct s_145eda430_1 *a2)
{
    struct s_145eda430_33 *v1;
    uint64_t v2;

    if (a2->f0x10_32 != a2->f0x14_32) {
        return;
    }
    v1 = *(ptr_u *)(a2->f0x8_64 + 56);
    if (v1 != NULL && v1->f0x10_32 == 0xdd245b9c) {
        v2 = sub_140d0c870();
        if (v2 != 0) {
            sub_143327f80(v1->f0x8_32, v2); return;
        }
    }
    return;
}
