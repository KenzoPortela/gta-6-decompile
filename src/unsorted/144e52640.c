#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e52640.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140064010.h"
#include "unsorted/140165f30.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e52750.h"
#include "unsorted/144ebbeb0.h"

uint64_t sub_144e52640(struct s_144e52640_0 *a1, uint32_t a2)
{
    void *v1, *v8;
    struct s_144e52640_32 *v2;
    struct s_144e52640_33 *v3;
    uint64_t v4, v10, v12;
    uint8_t v5, v9;
    uint32_t v6, v7, v11, v13;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_144e52640_32 *)sub_144e258f0(v1);
    v3 = (struct s_144e52640_33 *)v2->f0x170_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = sub_144e258f0(v1) + 442;
    *(uint8_t *)v4 = *(uint8_t *)v4 | 0x10;
    v5 = v3->f0x51b_8 & 0xf3;
    v3->f0x51b_8 = v5;
    v6 = a1->f0x4ac_32;
    if ((v6 & 0xf) != 2) {
        v7 = (int32_t)(v6 << 28) >> 28;
        if (v7 != 0) {
            return v7;
        }
    }
    v8 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_144e52640_32 *)sub_144e238f0(*(uint32_u *)(v8 + 156));
    if ((uint8_t)(uint64_t)v2 != 0) {
        v9 = v5;
        v3->f0x51b_8 = v9;
        return (uint64_t)v2;
    }
    v2 = (struct s_144e52640_32 *)sub_144e52750(v8, __noarg, __noarg, __noarg);
    if ((uint8_t)(uint64_t)v2 != 0 || (uint8_t)a2 == 0) {
        v9 = v3->f0x51b_8 & 0xf7;
    } else {
        v10 = (uint64_t)((uint8_t)sub_144ebbeb0(v8) ^ 1) * 5 + 5;
        v11 = *(uint16_u *)(v8 + 248) % (uint16_t)v10;
        v12 = *(uint32_u *)&g_14abbef44;
        v2 = (struct s_144e52640_32 *)(v12 / v10);
        v13 = v12 % v10;
        v3->f0x51b_8 = v3->f0x51b_8 | 8;
        if (v13 == v11) {
            return (uint64_t)v2;
        }
        v2 = (struct s_144e52640_32 *)sub_144e258f0(a1->f0x8_64 & 0xfffffffffffffff0);
        *(uint8_t *)((void *)v2 + 442) = *(uint8_t *)((void *)v2 + 442) & 0xef;
        v9 = v3->f0x51b_8 | 4;
    }
    v3->f0x51b_8 = v9;
    return (uint64_t)v2;
}
