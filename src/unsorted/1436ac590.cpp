#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436ac590.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14044d3a0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140e18bf0.h"
#include "unsorted/143697200.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145072460.h"
#include "unsorted/1450bc930.h"
#include "unsorted/145338810.h"

void class_1464bf650::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1436ac590_32 *v1;
    uint32_t v2, v8, v12, v13;
    uint64_t v3, v9, v10;
    struct s_14044d3a0_0 *v4;
    struct s_1436ac590_33 *v5;
    struct s_1436ac590_34 *v6;
    uint8_t v7;
    struct s_1436ac590_35 *v11;
    uint128_t local_48;
    uint128_t local_38;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a3));
    if ((uint64_t)v1 != *(uint64_u *)&g_14ab56e38) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14044d3a0_0 *)sub_144e6e9f0(((void *)(v3)));
    v5 = (struct s_1436ac590_33 *)sub_1450bd950(v2);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1436ac590_34 *)v5->f0x2148_64;
    if (v6 == NULL) {
        return;
    }
    local_38 = *(uint128_t *)(((char *)((void *)v6)) + 0x35b40);
    sub_145338810(((struct s_1401013c0_1 *)(a2)), &local_38);
    a2->f0xaf_8 = 0;
    v7 = v6->f0x35c15_8;
    if ((((v7 & 2) == 0) & (v7 ^ 1)) != 0) {
        return;
    }
    if ((uint8_t)sub_140e18bf0(v5->f0x8_64, ((struct s_1405f3a40_33 *)(v5->f0x2148_64))) != 0) {
        return;
    }
    if ((uint8_t)sub_14044d3a0(v4, 0x3d84c2f1) != 0) {
        return;
    }
    v8 = a2->f0x28_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = 0;
    } else {
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            v10 = (((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0;
        }
    }
    a2->f0x50_64 = v10;
    sub_144fa06a0(((struct s_1401013c0_1 *)(a2)), &local_48);
    *(uint128_t *)(((char *)((void *)a2)) + 224) = local_48;
    a2->f0xaf_16 = 256;
    a2->f0x172_8 = 0;
    return;
}
