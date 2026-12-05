#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145495610.h"
#include "unsorted/140c271f0.h"
#include "unsorted/1427717f0.h"
#include "unsorted/144d9a260.h"

void sub_145495610(struct s_145495610_0 *a1)
{
    struct s_145495610_32 *v1, *v3;
    uint32_t v2;
    uint64_t v4, v7, v10, v13, v16;
    uint16_t v5, v11;
    void *v6, *v8, *v9, *v12, *v14, *v15;

    v1 = (struct s_145495610_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v3->f0x3c_32 = 0;
            v4 = v3->f0x40_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v3->f0x38_32 = 0;
            v3->f0x40_64 = 0;
            v5 = v3->f0x32_16;
            if (v5 != 0) {
                v6 = (void *)v3->f0x28_64;
                v7 = 0;
                do {
                    v8 = v6 + v7;
                    *(uint32_u *)(v8 + 12) = 0;
                    v9 = v8 + 16;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)(v8 + 8) = 0;
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 24;
                } while ((uint64_t)((uint32_t)v5 << 3) * 3 != v7);
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
            }
            v11 = v3->f0x1a_16;
            if (v11 == 0) goto continue_b18;
            v12 = (void *)v3->f0x10_64;
            v13 = 0;
            do {
                v14 = v12 + v13;
                *(uint32_u *)(v14 + 12) = 0;
                v15 = v14 + 16;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)(v14 + 8) = 0;
                *(uint64_u *)v15 = 0;
                v13 = v13 + 24;
            } while ((uint64_t)((uint32_t)v11 << 3) * 3 != v13);
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
        continue_b18:
            v3 = (void *)v3 + 80;
        } while ((uint64_t)v3 != (uint64_t)v2 * 80 + (uint64_t)v1);
        v1 = (struct s_145495610_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
