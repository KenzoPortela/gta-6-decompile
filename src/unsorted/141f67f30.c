#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f67f30.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1451028f0.h"

void *sub_141f67f30(void *a1, uint32_t a2, struct s_141f67f30_2 *a3, struct s_141f67f30_3 *a4)
{
    struct s_141f67f30_2 *v1;
    struct s_141f67f30_32 *v2;
    void *v3, *v6, *v15;
    uint32_t v4, v5, v10, v12;
    uint64_t v7, v8, v9, v14;
    struct s_141f67f30_33 *v11;
    struct s_141f67f30_34 *v13;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a3;
    do {
        v2 = (struct s_141f67f30_32 *)a4->f0x0_64;
        if (v2 != NULL) {
            v2->f0x8_32 = v1->f0x0_32;
            *(uint32_u *)(a4->f0x0_64 + 12) = v1->f0x1c_32;
        }
        v3 = (void *)v1->f0x10_64;
        v4 = v1->f0xc_32;
        if (v4 == 0) {
            v5 = 0;
            v6 = v3;
        } else {
            v7 = (uint64_t)v4 << 3;
            v6 = v3;
            v8 = v7;
            for (;;) {
                v9 = *(uint64_u *)v6;
                if (v9 != 0) {
                    if ((uint8_t)((fn_t)a4->f0x20_64)((void *)a4 + 8, v9, a4->f0x0_64)   == 0) break;
                }
                if (v8 == 8) {
                    v6 = v3 + v7;
                    break;
                }
                v6 = v6 + 8;
                v8 = v8 - 8;
            }
            v5 = v1->f0xc_32;
            v3 = (void *)v1->f0x10_64;
        }
        if ((uint64_t)v6 != (uint64_t)v3 + ((uint64_t)v5 << 3) && (((uint64_t)v6 - (uint64_t)v3) & 0x7fffffff8) != 0x7fffffff8) goto continue_141f67fe0;
        v10 = v1->f0x4_32;
        if (v10 == 0) {
            return (void *)v1;
        }
        v11 = *(ptr_u *)a1;
        v12 = v11->f0x14_32;
        if (v12 == 0) {
            return (void *)v1;
        }
        v13 = (struct s_141f67f30_34 *)v11->f0x18_64;
        v14 = (uint64_t)v12 << 6;
        while (v13->f0x0_32 != v10) {
            if (v14 == 64) {
                return (void *)v1;
            }
            v13 = (void *)v13 + 64;
            v14 = v14 - 64;
        }
        v15 = (void *)v13->f0x38_64;
        if (v15 == NULL) {
            return (void *)v1;
        }
        if ((uint32_t)VCALL(v15, 3)(v15, v11)   != 1) {
            return (void *)v1;
        }
        return sub_1451028f0(a1, v13, a4, 0);
    continue_141f67fe0:
        v1 = (void *)v1 + 64;
    } while ((uint64_t)v1 != ((uint64_t)a2 << 6) + (uint64_t)a3);
    return NULL;
}
