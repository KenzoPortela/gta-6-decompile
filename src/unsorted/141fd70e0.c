#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd70e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400686d0.h"
#include "unsorted/140a36880.h"
#include "unsorted/141c3aed0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"

uint64_t sub_141fd70e0(struct s_141fd70e0_0 *a1)
{
    struct s_141fd70e0_32 *v1;
    struct s_141fd70e0_33 *v2;
    int32_t v3, v6;
    void *v4, *v11, *v12, *v15;
    int64_t v5;
    uint32_t v7, v9, v10;
    struct s_141fd70e0_34 *v8;
    uint16_t v13;
    uint64_t v14;
    uint128_t local_68;
    uint128_t local_58;

    a1->f0x22838_16 = 0;
    v1 = (struct s_141fd70e0_32 *)a1->f0x340_64;
    v2 = (struct s_141fd70e0_33 *)v1->f0x2a070_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v2->f0x1c98_32;
    if (v3 < 1) {
        return (uint64_t)v1;
    }
    v4 = (void *)v2 + 5336;
    v5 = 0;
    v6 = v3;
    do {
        v7 = *(uint32_u *)v4;
        if (v7 == 0x1ffff) goto continue_b8;
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b8;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b8;
        v12 = v11 + v9 * v8->f0x8_32;
        if ((uint8_t)sub_144e238f0(*(uint32_u *)(v12 + 156)) == 0) goto continue_b8;
        local_58 = *(uint128_t *)(v12 + 112);
        sub_144dc3790(&local_58, &local_68);
        v13 = a1->f0x22838_16;
        if (v13 == a1->f0x2283a_16) {
            sub_141c3c0c0((void *)a1 + 0x22830, (uint64_t)v13 + 16, v13);
            v14 = a1->f0x22838_16;
        } else {
            v14 = v13;
        }
        v15 = (void *)a1->f0x22830_64;
        a1->f0x22838_16 = v14 + 1;
        *(uint128_t *)(v15 + ((uint32_t)(uint16_t)v14 << 4)) = local_68;
        v6 = v2->f0x1c98_32;
    continue_b8:
        v5 = v5 + 1;
        v1 = (struct s_141fd70e0_32 *)(uint64_t)v6;
        v4 = v4 + 40;
    } while (v5 < (int64_t)v1);
    return (uint64_t)v1;
}
