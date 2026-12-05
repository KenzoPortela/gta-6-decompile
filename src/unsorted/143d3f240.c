#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d3f240.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14537bff0.h"

struct s_143d3f240_0 *sub_143d3f240(struct s_143d3f240_0 *a1)
{
    uint32_t v1, v6, v7, v9;
    void *v2, *v3;
    struct s_14537bff0_0 *v4;
    struct s_143d3f240_32 *v5;
    uint64_t v8, v10, v11;
    bool v12;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        a1->f0x14_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v2;
    do {
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b7;
        sub_14537bff0(v4);
        v5 = *(ptr_u *)&g_149fd66a8;
        v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
        v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        v8 = v5->f0x20_64;
        v9 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
        v5->f0x10_32 = v5->f0x10_32 - 1;
        v10 = v9 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | (v9 & 0xfffe0000);
            v11 = v5->f0x20_64;
            v12 = v8 == v11;
            v5->f0x20_64 = v12 ? ((v8 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
            if (v8 != v11) {
                v8 = v12 ? v8 : v11;
            } else {
                break;
            }
        }
        if (v5->f0x18_64 != 0) {
            sub_140189080(v5, v4);
        }
    continue_b7:
        v3 = v3 + 8;
    } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    a1->f0x14_32 = 0;
    return a1;
}
