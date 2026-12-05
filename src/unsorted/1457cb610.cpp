#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457cb610.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402af090.h"
#include "unsorted/1402eaeb0.h"
#include "unsorted/1417dd5b0.h"
#include "unsorted/14184eec0.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"

uint64_t class_146704bb0::sub_1457cb610(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1457cb610_32 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5, v6, v8, v9, v10, v11;
    void *v7;
    uint64_t local_28;
    uint8_t local_20[12];

    v1 = (struct s_1457cb610_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1457cb610_32 *)v1->f0x58_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (this->f0xd4_8 == 1) {
        if (this->f0xd6_8 == 0) {
            v2 = *(uint64_u *)(((char *)((void *)v1)) + 40);
            *(ptr_u *)local_20 = &local_28;
            *(uint32_u *)&local_20[8] = 1;
            local_28 = v2;
            v1 = (struct s_1457cb610_32 *)sub_1402eaeb0(((char *)((void *)this)) + 188, ((struct s_14001b020_1 *)(local_20)), 3, (a4 & 0xffffffffffffff00) | 9, 0);
            return (uint64_t)v1;
        }
    }
    if (this->f0xd5_8 != 1) {
        return (uint64_t)v1;
    }
    v3 = this->f0xb0_64;
    v4 = *(uint32_u *)&g_14ab42f20;
    v1 = (struct s_1457cb610_32 *)(v3 / v4);
    v5 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v3 % v4) << 2));
    if (v5 == -1) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_14184eec0_32 *)(*(ptr_u *)&g_14ab42f08));
    v6 = v5;
    for (;;) {
        v7 = ((char *)((void *)v1)) + ((uint64_t)v6 << 4);
        if (*(uint64_u *)v7 == v3) break;
        v8 = *(uint32_u *)(((char *)(v7)) + 12);
        if (v8 == -1) {
            return (uint64_t)v1;
        }
        v6 = v8;
    }
    v9 = *(uint32_u *)(((char *)(v7)) + 8);
    if (v9 == -1) {
        v1 = (struct s_1457cb610_32 *)(uint64_t)v9;
    } else {
        v10 = v9 & 0x3fffff;
        if (v10 == 0x3fffff) {
            v1 = (struct s_1457cb610_32 *)(uint64_t)v10;
        } else {
            v11 = *(uint32_u *)&g_14ab42e94;
            sub_1451d0a60(local_20, ((v11 & 0x3f) << 22) | v10, v11);
            v1 = (struct s_1457cb610_32 *)sub_144fefc40(((char *)((void *)this)) + 168, *(uint32_u *)local_20, (__clobbered_r8 & 0xffffffffffff0000) | 38);
        }
    }
    return (uint64_t)v1;
}
