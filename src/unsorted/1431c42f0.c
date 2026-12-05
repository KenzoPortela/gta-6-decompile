#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c42f0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/1412db420.h"
#include "unsorted/144d9a260.h"

void sub_1431c42f0(struct s_1431c42f0_0 *a1)
{
    uint32_t v1, v11, v12, v14, v15;
    void *v2, *v4, *v7, *v9, *v13;
    uint64_t v3, v8, v10;
    struct s_1431c42f0_32 *v5;
    uint16_t v6;

    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x10_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b21;
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 != v1) {
        for (;;) {
            v5 = *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v3 << 4) + 8);
            if (v5 != NULL) {
                v6 = v5->f0x12_16;
                if (v6 != 0) {
                    v7 = (void *)v5->f0x8_64;
                    v8 = 0;
                    do {
                        v9 = v7 + v8;
                        if (*(uint16_u *)(v9 + 18) == 0) goto continue_b12;
                        v10 = *(uint64_u *)(v9 + 8);
                        if (v10 != 0) {
                            sub_144d9c130(v10);
                        }
                    continue_b12:
                        v8 = v8 + 24;
                    } while ((uint64_t)((uint32_t)v6 << 3) * 3 != v8);
                    if (v7 != NULL) {
                        sub_144d9c130(v7);
                    }
                }
                sub_144d9c130(v5);
            }
            for (;;) {
                v11 = (uint32_t)v3 + 1;
                if (v11 >= v1) {
                    if (v11 == v1) {
                        v2 = (void *)a1->f0x10_64;
                        goto L_b21;
                    }
                    v3 = v11;
                } else {
                    if (*(uint32_u *)(v2 + ((uint64_t)v11 << 4)) != 0) break;
                    v3 = v11;
                }
            }
            v3 = v11;
        }
    }
L_b21:
    v12 = a1->f0xc_32;
    v13 = v2;
    v14 = v12;
    while (v14 != 0) {
        if (*(uint32_u *)v13 != 0) {
            v15 = v14 - 1;
            *(uint32_u *)v13 = 0;
            a1->f0xc_32 = v15;
            v14 = v15;
        }
        v13 = v13 + 16;
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
