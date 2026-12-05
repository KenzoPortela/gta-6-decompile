#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c93ad0.h"
#include "unsorted/140005570.h"
#include "unsorted/140014c60.h"
#include "unsorted/14042a940.h"
#include "unsorted/1419a3090.h"
#include "unsorted/141c93ca0.h"
#include "unsorted/14487ccb0.h"

void class_1466867e0::sub_141c93ad0(void *a2)
{
    struct s_141c93ad0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v14;
    void *v4, *v11, *v12;
    uint64_t v8, v9, v10;
    struct s_141c93ad0_33 *v13;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    local_70 = (uint64_t)a2;
    sub_14042a940(((struct class_146687200 *)(this)), a2);
    v1 = (struct s_141c93ad0_32 *)this->f0x8_64;
    v2 = v1->f0x3c_32;
    if (this->f0x108_32 * 1392 / 100 < v2) {
        sub_141c93ca0(((struct s_140005570_0 *)(((char *)((void *)this)) + 264)), v2);
        v1 = (struct s_141c93ad0_32 *)this->f0x8_64;
    }
    v3 = v1->f0x38_32;
    v4 = (void *)v1->f0x40_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 272;
    v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (v9 == v8) {
        return;
    }
    v10 = v9 + 16;
    do {
        v11 = ((char *)(v4)) + v10;
        v12 = *(ptr_u *)(((char *)(v11)) + 8);
        if (v12 != NULL) {
            v13 = (struct s_141c93ad0_33 *)VCALL(v12, 3)(v12, local_70);
            v13->f0x150_64 = (uint64_t)this;
            local_68 = *(uint32_u *)v11;
            local_60 = (uint64_t)v13;
            sub_141c93c50(((struct s_140005570_0 *)(((char *)((void *)this)) + 264)), ((struct s_1400155c0_1 *)(local_58)), &local_68, &local_60);
        }
        if (v6 == v5) {
            v14 = v5;
            goto continue_b18;
        }
        v14 = v6 + 1;
        for (;;) {
            if (v14 >= v5) {
                if (v14 == v5) {
                    v14 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) break;
            v14 = v14 + 1;
        }
    continue_b18:
        v10 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
        v6 = v14;
    } while (v10 != v8 + 16);
    return;
}

void sub_141c93c50(struct s_14487cd00_0 *a1, struct s_141c93c50_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;

    sub_14487cd00(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = ((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + a2->f0x0_64);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        *(uint64_u *)(v2 + 24) = *(uint64_u *)a4;
    }
    return;
}
