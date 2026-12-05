#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f65640.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140c99b00.h"

void sub_141f65640(struct s_141f65640_0 *a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v9;
    void *v5, *v6;
    uint64_t v10, v11, v12;
    bool v13;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = v2 - 1;
        v4 = v3 & 0xffffff;
        if ((~*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v4 << 2)) & a1->f0x30_32) != 0) goto continue_b7;
        v5 = (void *)a1->f0x0_64;
        if (v5 == NULL) goto continue_b7;
        v6 = v5 + v4 * a1->f0x8_32;
        sub_140c99b00(v6);
        v7 = ((uint64_t)v6 - a1->f0x0_64) / a1->f0x8_32;
        v8 = ((*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v7 << 2)) & 0x7f000000) | v7) + 0x1000000;
        v9 = (v8 & 0x7f000000) != 0 ? v8 : (v7 & 0xffffff) | 0x1000000;
        v10 = a1->f0x20_64;
        a1->f0x10_32 = a1->f0x10_32 - 1;
        v11 = v9 & 0xffffff;
        for (;;) {
            *(uint32_u *)(a1->f0x28_64 + (v11 << 2)) = ((uint32_t)v10 & 0xffffff) | (v9 & 0x7f000000);
            v12 = a1->f0x20_64;
            v13 = v10 == v12;
            a1->f0x20_64 = v13 ? ((v10 & 0xffffffff00000000) | v11) + 0x100000000 : v12;
            if (v10 != v12) {
                v10 = v13 ? v10 : v12;
            } else {
                break;
            }
        }
        if (a1->f0x18_64 != 0) {
            sub_140189080(a1, v6);
        }
    continue_b7:
        if (v2 != 1) {
            v2 = v3;
        } else {
            break;
        }
    }
    return;
}
