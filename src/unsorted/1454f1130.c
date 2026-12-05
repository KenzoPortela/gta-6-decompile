#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f1130.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/14364d7e0.h"
#include "unsorted/1455c08a0.h"

void sub_1454f1130(struct s_1454f1130_0 *a1, struct s_1454f1130_1 *a2)
{
    uint32_t v1, v10, v11;
    void *v2, *v4, *v9;
    uint64_t v3, v5, v7, v8;
    struct s_1454f1130_32 *v6, *v12;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = v2;
    v5 = v3;
    for (;;) {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) goto continue_b5;
        v7 = a1->f0x8_64;
        v8 = *(uint64_u *)(v6->f0x0_64 + 88);
        if (v8 != (uint64_t)class_1465d8f10__vf11) {
            if ((uint8_t)((fn_t)v8)(v6, v7)   != 0) break;
        } else if (v6->f0x8_64 == v7) break;
    continue_b5:
        if (v5 == 8) {
            v4 = v2 + v3;
            break;
        }
        v4 = v4 + 8;
        v5 = v5 - 8;
    }
    v9 = (void *)a2->f0x8_64;
    v10 = a2->f0x4_32;
    if ((uint64_t)v4 == (uint64_t)v9 + ((uint64_t)v10 << 3)) {
        if (v10 == 0) {
            return;
        }
        v11 = a1->f0x0_32;
        do {
            v12 = *(ptr_u *)v9;
            if (v12 != NULL && v12->f0x18_32 == v11) {
                a1->f0x10_64 = (uint64_t)v12;
                return;
            }
            v9 = v9 + 8;
        } while (v9 != v4);
        return;
    }
    v12 = *(ptr_u *)v4;
    a1->f0x10_64 = (uint64_t)v12;
    return;
}
