#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ba1ec0.h"
#include "unsorted/140309840.h"
#include "unsorted/140a0ef30.h"
#include "unsorted/143306010.h"

void class_1463f51d0::vf1(struct s_140309840_32 *a2)
{
    uint16_t v1;
    void *v2, *v6, *v12;
    uint64_t v3;
    uint32_t v4, v11;
    int32_t v5, v9;
    int64_t v7, v13;
    struct s_141ba1ec0_32 *v8;
    struct s_141ba1ec0_33 *v10;
    uint8_t local_58[47];

    v1 = this->f0x28_16;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)&local_58[39] = 0;
    *(uint64_u *)&local_58[32] = 0;
    v2 = (void *)this->f0x20_64;
    v3 = 0;
    do {
        v4 = (uint32_t)sub_141ba1fa0(*(uint32_u *)(((char *)(v2)) + v3));
        if (v4 <= 14) {
            *(uint8_t *)(local_58 + v4 + 32) = 1;
        }
        v3 = v3 + 4;
    } while ((uint32_t)v1 << 2 != v3);
    v5 = a2->f0x30_32;
    if (v5 < 1) {
        return;
    }
    v6 = (void *)a2->f0x28_64;
    v7 = 0;
    for (;;) {
        v8 = ((struct s_141ba1ec0_32 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3))));
        if (v8 != NULL) {
            v9 = v5;
            break;
        }
        v7 = v7 + 1;
        if ((uint32_t)v5 == (uint64_t)v7) {
            return;
        }
    }
    for (;;) {
        v10 = (struct s_141ba1ec0_33 *)v8->f0x8_64;
        if (v10 != NULL) {
            if (v10->f0x14_8 == 1) {
                v11 = v10->f0x10_32;
                if (v11 <= 14 && *(uint8_t *)(local_58 + v11 + 32) == 1) {
                    ((struct class_1463f31c0 *)(this))->sub_140a0ef30(v10->f0x0_32);
                    v9 = a2->f0x30_32;
                }
            }
        }
        v8 = (struct s_141ba1ec0_32 *)v8->f0x10_64;
        if (v8 != NULL) continue;
        v12 = (void *)a2->f0x28_64;
        v13 = (int32_t)v7;
        for (;;) {
            v7 = v13 + 1;
            if (v7 >= v9) {
                return;
            }
            v8 = ((struct s_141ba1ec0_32 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3) + 8)));
            if (v8 != NULL) break;
            v13 = v7;
        }
    }
}

int32_t sub_141ba1fa0(uint32_t a1)
{
    return sub_143306010(a1);
}
