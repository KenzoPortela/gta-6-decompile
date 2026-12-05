#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f3480.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140151590.h"
#include "unsorted/140188d30.h"
#include "unsorted/1408e0fd0.h"
#include "unsorted/141089b40.h"
#include "unsorted/142239eb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f21090.h"
#include "unsorted/1452a2430.h"

void sub_1454f3480(struct s_1454f3480_0 *a1, uint32_t a2, struct s_1454f3480_2 *a3)
{
    uint32_t v1, v5, v7, v12, v13, v14;
    void *v2, *v3;
    uint64_t v4, v6, v10, v15, v16, v17;
    struct s_1454f3480_32 *v8, *v9;
    struct s_1454f3480_33 *v11;
    bool v18;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 4) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 103);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    v5 = a3->f0xb8_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = ((struct s_1454f3480_32 *)(*(ptr_u *)(a3->f0xb0_64 + (v6 << 3))));
            if (v8 == NULL) goto continue_b8;
            do {
                v9 = (struct s_1454f3480_32 *)v8->f0x18_64;
                sub_144d9c130(((uint64_t)(v8)));
                v8 = v9;
            } while (v8 != NULL);
            v7 = a3->f0xb8_32;
        continue_b8:
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v10 = a3->f0xb0_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a3->f0xb0_64 = 0;
    a3->f0xc0_32 = 0;
    a3->f0xb8_32 = 0;
    ((struct class_146562c70 *)((struct class_146562c70 *)((uint64_t)a3 + 32)))->dtor();
    sub_1452a2430(((char *)((void *)a3)) + 24);
    sub_1452a2430(((char *)((void *)a3)) + 16);
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab148));
    v12 = ((uint64_t)a3 - v11->f0x0_64) / v11->f0x8_32;
    v13 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    v14 = v13 < 0xfffe0000 ? v13 + 0x20000 : (v12 & 0x1ffff) | 0x20000;
    v15 = v11->f0x20_64;
    v11->f0x10_32 = v11->f0x10_32 - 1;
    v16 = v14 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v11->f0x28_64 + (v16 << 2)) = ((uint32_t)v15 & 0x1ffff) | (v14 & 0xfffe0000);
        v17 = v11->f0x20_64;
        v18 = v15 == v17;
        v11->f0x20_64 = v18 ? ((v15 & 0xffffffff00000000) | v16) + 0x100000000 : v17;
        if (v15 != v17) {
            v15 = v18 ? v15 : v17;
        } else {
            break;
        }
    }
    if (v11->f0x18_64 != 0) {
        sub_140189080(v11, a3); return;
    }
    return;
}
