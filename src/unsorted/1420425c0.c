#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420425c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/1436cddd0.h"
#include "unsorted/144d9dab0.h"

void sub_1420425c0(struct s_1420425c0_0 *a1)
{
    void *v1, *v7, *v13;
    int32_t v2, v8;
    int64_t v3, v9;
    uint64_t v4, v5, v10, v11;
    struct s_1420425c0_32 *v6;
    struct s_1420425c0_33 *v12;

    v1 = (void *)a1 + 0x40188;
    sub_140004b40(v1);
    v2 = a1->f0x7bfc_32 - 1;
    if (v2 > -1) {
        v3 = (uint64_t)(uint32_t)v2 + 1;
        v4 = ~(uint64_t)(uint32_t)v2 << 3;
        for (;;) {
            v5 = v3 << 3;
            v6 = *(ptr_u *)(a1->f0x7c00_64 + v5 - 8);
            if (v6 != NULL) {
                if ((uint8_t)sub_1436d6470(v6) == 0) {
                    sub_1436d64f0(v6);
                } else {
                    VCALL(v6, 2)(v6, 1);
                    v7 = (void *)(a1->f0x7c00_64 + v5);
                    memmove(v7 - 8, v7, v4 + ((uint64_t)a1->f0x7bfc_32 << 3));
                    a1->f0x7bfc_32 = a1->f0x7bfc_32 - 1;
                }
            }
            if (v3 < 2) break;
            v3 = v3 - 1;
            v4 = v4 + 8;
        }
    }
    v8 = a1->f0x7c4c_32 - 1;
    if (v8 <= -1) {
        sub_144d9dab0(v1); return;
    }
    v9 = (uint64_t)(uint32_t)v8 + 1;
    v10 = ~(uint64_t)(uint32_t)v8 << 3;
    for (;;) {
        v11 = v9 << 3;
        v12 = *(ptr_u *)(a1->f0x7c50_64 + v11 - 8);
        if (v12 != NULL) {
            if ((uint8_t)sub_1436d6470(v12) == 0) {
                sub_1436d64f0(v12);
            } else {
                VCALL(v12, 2)(v12, 1);
                v13 = (void *)(a1->f0x7c50_64 + v11);
                memmove(v13 - 8, v13, v10 + ((uint64_t)a1->f0x7c4c_32 << 3));
                a1->f0x7c4c_32 = a1->f0x7c4c_32 - 1;
            }
        }
        if (v9 < 2) break;
        v9 = v9 - 1;
        v10 = v10 + 8;
    }
    sub_144d9dab0(v1); return;
}
