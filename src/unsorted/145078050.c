#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145078050.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140062fc0.h"
#include "unsorted/144d9a260.h"

void sub_145078050(struct s_145078050_0 *a1, struct s_145078050_1 *a2)
{
    uint32_t v1, v2, v4, v12;
    uint64_t v3, v6, v7, v10, v13, v14;
    void *v5, *v8, *v9;
    struct s_145078050_32 *v11;

    v1 = a1->f0xe4_32;
    if (v1 == a1->f0xe0_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v2 << 3);
        v4 = a1->f0xe4_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0xe8_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 != NULL) {
                    v9 = v5 + v7;
                    *(uint64_u *)v8 = *(uint64_u *)v9;
                    *(uint64_u *)v9 = 0;
                }
                v7 = v7 + 8;
            } while (v6 != v7);
            v10 = 0;
            do {
                v11 = *(ptr_u *)(v5 + v10);
                if (v11 == NULL) goto continue_b12;
                v12 = v11->f0x10_32;
                v11->f0x10_32 = v12 - 1;
                if (v12 == 1) {
                    VCALL(v11, 0)(v11, 1);
                }
            continue_b12:
                v10 = v10 + 8;
            } while (v6 != v10);
        }
        v13 = a1->f0xe8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0xe8_64 = v3;
        a1->f0xe0_32 = v2;
        v14 = a1->f0xe4_32;
    } else {
        v14 = v1;
        v3 = a1->f0xe8_64;
    }
    a1->f0xe4_32 = v14 + 1;
    if (v3 != 0) {
        *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v14 << 3)) = a2;
        a2->f0x10_32 = a2->f0x10_32 + 1;
    }
    return;
}
