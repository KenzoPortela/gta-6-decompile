#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6b1e0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405949b0.h"
#include "unsorted/141816950.h"
#include "unsorted/14183c310.h"

void *class_1461ab280::vf7()
{
    struct s_141f6b1e0_32 *v1;
    uint64_t v2, v3, v4, v6, v13, v14;
    bool v5;
    void *v7, *v8, *v9, *v11, *v12;
    int32_t v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9268));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            *(ptr_u *)v8 = (void *)&g_1461ab020;
            *(uint64_u *)(((char *)(v8)) + 8) = this->f0x8_64;
            *(v256_u *)(((char *)(v8)) + 176) = v256(0, 0, 0, 0);
            v9 = ((char *)(v8)) + 16;
            *(v256_u *)v9 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v8)) + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v8)) + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v8)) + 112) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v8)) + 144) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v8)) + 196) = v256(0, 0, 0, 0);
            if (v8 != this) {
                v10 = this->f0xe0_32;
                v11 = ((char *)(v8)) + 32;
                v12 = ((char *)(v8)) + 224;
                *(uint32_u *)v12 = v10;
                if (v10 == 0) {
                    v13 = 0;
                } else {
                    v14 = 0;
                    do {
                        *(uint32_u *)(((char *)(v11)) + v14) = *(uint32_u *)(((char *)((void *)this)) + v14 + 32);
                        v14 = v14 + 4;
                    } while ((uint64_t)((int64_t)v10 << 2) != v14);
                    v13 = *(int32_u *)v12;
                }
                *(ptr_u *)v9 = v11;
                *(uint64_u *)(((char *)(v8)) + 24) = v13;
            }
            *(ptr_u *)v8 = (void *)&g_1461ab1b0;
            *(v256_u *)(((char *)(v8)) + 232) = *(v256_u *)(((char *)((void *)this)) + 232);
            *(uint64_u *)(((char *)(v8)) + 264) = this->f0x108_64;
            *(uint32_u *)(((char *)(v8)) + 272) = this->f0x110_32;
            *(uint32_u *)(((char *)(v8)) + 276) = this->f0x114_32;
            *(ptr_u *)v8 = (void *)&g_1461ab280;
            *(uint128_u *)(((char *)(v8)) + 280) = *(uint128_u *)(((char *)((void *)this)) + 280);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
