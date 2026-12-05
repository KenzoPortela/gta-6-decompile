#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145042740.h"
#include "unsorted/140001000.h"
#include "unsorted/140004870.h"
#include "unsorted/140071eb0.h"
#include "unsorted/140071fe0.h"
#include "unsorted/140077240.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401899d0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ed4d10.h"

void class_14652b870::vf10(struct s_140071fe0_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v7, v9, v10, v11, v12, v13, v16, v20, v22, v23, v24, v25, v26;
    void *v4, *v5, *v6, *v14, *v17, *v18, *v19, *v27;
    struct s_145042740_34 *v8;
    struct s_140189850_1 *v15;
    struct s_145042740_32 *v21;
    struct s_145042740_33 *v28;

    v1 = *(uint64_u *)(a2->f0x0_64 + 8);
    if (v1 != (uint64_t)class_14652c420__vf1) {
        if (v1 == (uint64_t)sub_140004870) {
            v2 = 1;
        } else {
            v2 = ((fn_t)v1)(a2);
        }
    } else {
        v2 = class_14652c420__vf1((struct class_14652c420 *)a2);
    }
    if ((uint8_t)v2 == 0) {
        v3 = a2->f0x44_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a2->f0x48_64;
        v5 = ((char *)(v4)) + ((uint64_t)v3 << 2);
        do {
            v6 = ((char *)(v5)) - 4;
            v7 = *(uint32_u *)v6;
            if (v7 == 0x1ffff) goto continue_b24;
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v9 = v7 & 0xfffe0000;
            v10 = v7 & 0x1ffff;
            v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2));
            v12 = ~v11 & v8->f0x30_32;
            v13 = v11 & 0x7fe0000;
            if ((v12 == 0 && v13 == v9) || ((v12 == 0) & (v13 == v9)) == 1) {
                v14 = (void *)v8->f0x0_64;
                if (v14 == NULL) goto continue_b24;
                v15 = (struct s_140189850_1 *)sub_144e591d0(*(uint32_u *)(((char *)(v14)) + v10 * v8->f0x8_32 + 156));
                if (v15 != NULL) {
                    sub_140189850(((struct s_140189850_0 *)(this->f0x8_64)), v15);
                    sub_1401899d0(a2, v5);
                    v4 = (void *)a2->f0x48_64;
                }
            }
        continue_b24:
            v5 = v6;
        } while (v5 != v4);
    } else {
        v16 = a2->f0x44_32;
        if (v16 == 0) {
            return;
        }
        v17 = (void *)a2->f0x48_64;
        v18 = ((char *)(v17)) + ((uint64_t)v16 << 2);
        do {
            v19 = ((char *)(v18)) - 4;
            v20 = *(uint32_u *)v19;
            if (v20 == 0x1ffff) goto continue_b11;
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v22 = v20 & 0xfffe0000;
            v23 = v20 & 0x1ffff;
            v24 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v23 << 2));
            v25 = ~v24 & v21->f0x30_32;
            v26 = v24 & 0x7fe0000;
            if ((v25 == 0 && v26 == v22) || ((v25 == 0) & (v26 == v22)) == 1) {
                v27 = (void *)v21->f0x0_64;
                if (v27 == NULL) goto continue_b11;
                v28 = (struct s_145042740_33 *)sub_144e591d0(*(uint32_u *)(((char *)(v27)) + v23 * v21->f0x8_32 + 156));
                if (v28 != NULL && v28->f0xb8_32 != this->f0x70_32) {
                    sub_140189850(((struct s_140189850_0 *)(this->f0x8_64)), v28);
                    sub_1401899d0(a2, v18);
                    v17 = (void *)a2->f0x48_64;
                }
            }
        continue_b11:
            v18 = v19;
        } while (v18 != v17);
    }
    return;
}
