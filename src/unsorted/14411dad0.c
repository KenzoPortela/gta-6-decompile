#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14411dad0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/14016a500.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/14061b410.h"
#include "unsorted/144e404f0.h"
#include "unsorted/1450efd40.h"

int8_t sub_14411dad0(struct s_14411dad0_0 *a1)
{
    uint64_t v1, v6;
    struct s_14411dad0_32 *v2;
    struct s_14411dad0_33 *v3;
    struct s_14411dad0_34 *v4;
    uint32_t v5;
    struct s_14411dad0_36 *v7;
    struct s_14411dad0_37 *v8;
    struct s_14411dad0_38 *v9;
    uint8_t v10;
    uint16_t v11, v12;
    uint64_t local_20;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(ptr_u *)(v1 + 56);
    if (v2 != NULL && v2->f0x8_64 != 0) {
        sub_144e43930(v2, &local_20);
        a1->f0x138_64 = local_20;
    }
    if (*(uint8_t *)(v1 + 48) == 3) {
        v3 = (struct s_14411dad0_33 *)sub_1450f21c0(*(uint32_u *)(v1 + 156));
        if (v3 != NULL) {
            v4 = (struct s_14411dad0_34 *)v3->f0x28_64;
            if (v4 != NULL && v4->f0x8_64 != 0) {
                sub_144e43930(v4, &local_20);
                a1->f0x138_64 = local_20;
            }
        }
    }
    v5 = a1->f0x138_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
        return 0;
    }
    v7 = *(ptr_u *)v6;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_14411dad0_37 *)v7->f0x8_64;
    v9 = (struct s_14411dad0_38 *)v8->f0x20_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = 1;
    if (v9->f0x10_8 != 6) {
        return v10;
    }
    v11 = a1->f0x13c_16;
    if (v11 == 0xfffe) {
        return v10;
    }
    v12 = (uint16_t)sub_1403dc2f0(v7, v11);
    if (v12 != 0xffff && v12 < v9->f0x9a_16) {
        return *(uint64_u *)(v9->f0x70_64 + ((uint64_t)v12 << 3)) != 0;
    }
    return 0;
}
