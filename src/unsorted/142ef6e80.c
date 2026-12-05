#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ef6e80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003b570.h"
#include "unsorted/14019bad0.h"
#include "unsorted/1405e6330.h"
#include "unsorted/1405e7fe0.h"

void sub_142ef6e80(struct s_142ef6e80_0 *a1, void *a2, void *a3)
{
    struct s_142ef6e80_33 *v1;
    struct s_142ef6e80_34 *v2;
    uint32_t v3, v7;
    void *v4, *v6;
    uint64_t v5, v8;

    v1 = *(ptr_u *)(*(uint64_u *)a2 + 16);
    v2 = (struct s_142ef6e80_34 *)sub_1405e63c0(v1->f0x18_32, v1->f0x20_64, a1->f0x20_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = 0;
    do {
        v6 = v4 + v5;
        v7 = *(uint32_u *)(v6 + 4);
        if (v7 > 63 || !((*(uint64_u *)a3 >> ((uint64_t)v7 & 0x3f)) & 1)) goto continue_b7;
        v8 = sub_14019bad0(*(uint32_u *)v6);
        if (v8 != 0) {
            VCALL(a1, 16)(a1, a2, v8);
        }
    continue_b7:
        v5 = v5 + 8;
    } while ((uint64_t)v3 << 3 != v5);
    return;
}
