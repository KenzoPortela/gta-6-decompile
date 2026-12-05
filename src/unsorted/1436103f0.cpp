#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436103f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401013c0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/1418e11c0.h"
#include "unsorted/143610190.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e72170.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f01450.h"
#include "unsorted/145071840.h"
#include "unsorted/1452e3580.h"
#include "unsorted/145311e80.h"

int32_t class_1464771e0::vf5()
{
    struct s_144db7a60_0 *v1;
    struct s_1436103f0_32 *v2;
    uint32_t v3, v14, v15, v19, v20;
    struct s_1436103f0_33 *v4;
    struct s_1436103f0_34 *v5;
    uint64_t v6, v7, v13, v16, v21;
    void *v8;
    struct s_1436103f0_35 *v9;
    struct s_1436103f0_36 *v10;
    float v11, v12;
    struct s_1403eeae0_0 *v17;
    struct s_1436103f0_37 *v18;
    uint8_t local_17c[4];
    uint128_t local_178;
    uint64_t local_168;
    uint8_t local_158[264];

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = (struct s_1436103f0_32 *)sub_144db7a60(v1);
    v3 = v2->f0x9c_32;
    v4 = (struct s_1436103f0_33 *)sub_140d4a3a0(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1436103f0_34 *)sub_144da10f0(v3);
    if (v5 == NULL) {
        v6 = v3;
    } else {
        v7 = sub_1452e3580(((struct s_14019bd30_0 *)(v5->f0x650_64)));
        v6 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        if (v7 != 0) {
            return v6;
        }
    }
    v6 = (v6 & 0xffffffffffffff00) | 1;
    if (v4->f0x7e0_32 == 1) {
        return v6;
    }
    v8 = ((char *)((void *)v4)) + 944;
    sub_143610660(v1, local_17c);
    if ((uint8_t)sub_1403e6660(((struct s_1403e6660_0 *)(v8))) != 0) {
        return v6;
    }
    v9 = (struct s_1436103f0_35 *)sub_1436106c0(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v9 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145311e80(v9) == 0) {
        return 0;
    }
    v10 = (struct s_1436103f0_36 *)this->f0x8_64;
    v11 = 1000.0f * v10->f0x10_f32;
    v12 = 1000.0f * v10->f0x14_f32;
    local_168 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(local_158)));
    *(v256_u *)&local_158[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[204] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_158[240] = 0;
    *(uint64_u *)&local_158[256] = 0x17bef;
    local_178 = 0;
    sub_1403eadd0(((struct s_1403eadd0_0 *)(&local_168)), v2, v9, local_17c, ((uint64_t)(&local_178)));
    v13 = sub_1403e6b70(v2);
    *(uint32_u *)&local_158[260] = ((uint32_t)(uint8_t)v13 << 15) | (*(uint32_u *)&local_158[260] & 0xffff7fff);
    v14 = v9->f0x28_32;
    v15 = v10->f0x18_32;
    v16 = (uint64_t)v14 & 0x1ffff;
    if (v16 == 0x1ffff) {
        v17 = NULL;
    } else {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v18 == NULL) {
            v17 = NULL;
        } else {
            v19 = v18->f0x30_32;
            v20 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
            v17 = (struct s_1403eeae0_0 *)((((v14 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64 : 0);
        }
    }
    v21 = sub_1403ecaf0(v2, v17, v15, 1);
    *(uint32_u *)&local_158[260] = ((uint32_t)(uint8_t)v21 << 9) | (*(uint32_u *)&local_158[260] & 0xfffffdff);
    sub_1403f7e30(((struct s_1403e6660_0 *)(v8)), ((struct s_1403f7e30_1 *)(&local_168)), (uint32_t)f32_to_i64_trunc(v11), (uint32_t)f32_to_i64_trunc(v12), 0);
    return v6;
}

void sub_143610660(struct s_144db7a60_0 *a1, void *a2)
{
    struct s_143610660_32 *v1;
    uint32_t v2;

    v1 = (struct s_143610660_32 *)sub_144db7a60(a1);
    *(uint32_u *)a2 = 2;
    if ((uint8_t)sub_144e72540(v1->f0x9c_32) == 0) {
        if ((uint8_t)sub_1403ead40(v1) != 0) {
            v2 = 0x8402;
        } else {
            *(uint32_u *)a2 = 0x18062;
            if ((uint8_t)sub_1403e6b00(v1) == 0) {
                return;
            }
            v2 = 0x180e2;
        }
        *(uint32_u *)a2 = v2;
    }
    return;
}

void *sub_1436106c0(struct s_144db7a60_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(a1))) + 156);
    v2 = ((uint64_t)(sub_144f01400(v1)));
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = ((uint64_t)(sub_144f01450(((struct s_1402112f0_0 *)(v2 + 16)))));
        v3 = (void *)(v4 == 0 ? v4 : v4 + 64);
    }
    return v3;
}
