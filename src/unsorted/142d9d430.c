#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d9d430.h"
#include "unsorted/1400065c0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140103a80.h"
#include "unsorted/14130e3d0.h"
#include "unsorted/1431a6b20.h"
#include "unsorted/1431a6bf0.h"
#include "unsorted/1433ec150.h"
#include "unsorted/144d9e2f0.h"

void sub_142d9d430(struct s_142d9d430_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4, v5, v6;
    struct s_142d9d430_32 *v7;
    uint32_t local_48;
    uint32_t local_44;

    sub_1431a6b20(a2, &local_44);
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = local_44;
    v4 = (uint64_t)v1 << 3;
    v5 = a1->f0x8_64 & 0xfffffffffffffff0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v2 + v6);
        if (v3 != 0) {
            if (v3 != *(uint32_u *)v7->f0x10_64) goto continue_b5;
        }
        sub_1431a6bf0(a2, &local_48);
        sub_1433f03c0(v7, v5, local_48);
    continue_b5:
        v6 = v6 + 8;
    } while (v4 != v6);
    return;
}
