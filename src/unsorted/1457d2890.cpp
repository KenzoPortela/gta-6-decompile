#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d2890.h"
#include "unsorted/140001000.h"
#include "unsorted/140300830.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140a21470.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/140fca020.h"
#include "unsorted/141c975c0.h"
#include "unsorted/143789ca0.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/1457d2390.h"

void class_146509520::vf15(struct s_1457d2390_1 *a2, struct s_14378bfc0_0 *a3, struct s_1400016d0_33 *a4)
{
    uint32_t v1, v26;
    struct s_1457d2890_32 *v2;
    struct s_1457d2890_33 *v3;
    uint16_t v4;
    struct s_1457d2890_34 *v5;
    uint64_t v6;
    uint128_t v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    float v10;
    v256_t v25;
    uint8_t local_108[48];
    uint8_t local_d8[31];
    uint8_t local_b8[64];

    v1 = this->f0x60_32;
    if (((a2 == NULL) | !((v1 >> 9) & 1)) != 0) {
        return;
    }
    v2 = (struct s_1457d2890_32 *)this->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1457d2890_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x30_16;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_1457d2890_34 *)sub_140300cf0(((void *)(v3->f0x18_64)), v4, 0);
    v6 = ((uint64_t)(sub_140a257d0(a2->f0x11_8, ((void *)(a2->f0x18_64)), v5->f0x10_32)));
    if (v6 == 0) {
        return;
    }
    v7 = *(uint128_t *)(v6 + 16);
    if ((v1 >> 17) & 1) {
        v8 = *(uint128_t *)(((char *)((void *)a4)) + 80);
    } else {
        v8 = *(uint128_t *)(v6 + 32);
        if ((v1 >> 13) & 1) {
            v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    v9 = v5->f0x48_32;
    v10 = as_f32((uint32_t)as_u128(atan2f(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v8, v8, 1, 1, 3, 3))));
    v11 = (uint128_t)as_u32(v10 * 0.63661975f);
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v14 = v_ftosi_rtz32x4(v_fadd32x4(v12, v13));
    v15 = v_sitof32x4(v14);
    v16 = v_fmuladd32x4(v15, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0)));
    v17 = v_fmul32x4(v16, v16);
    v18 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
    v19 = v14 & u128(0x100000001, 0x100000001);
    v20 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v_select32x4(v_eq32x4(v19, 0), v18, v20);
    v22 = v_select32x4(v_sub32x4(0, v19), v18, v20);
    v23 = v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
    v24 = v_select32x4(v_eq32x4(v_sub32x4(v14, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)local_b8 = v_shuffle32x4(v_shuffle32x4(0, v24, 4, 1, 2, 3), v23, 0, 4, 1, 5);
    *(uint128_t *)&local_b8[16] = v_shuffle32x4(v_shuffle32x4(0, v23 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v24, 0, 4, 1, 5);
    *(uint64_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v7);
    sub_14378b350(((struct s_141c96c90_0 *)(local_108)), a4, ((struct s_1405f85e0_34 *)(local_b8)), 0);
    a3->f0x170_8 = a3->f0x170_8 | 2;
    v25 = *(v256_u *)&local_108[16];
    *(v256_u *)(((char *)((void *)a3)) + 288) = *(v256_u *)local_108;
    *(v256_u *)(((char *)((void *)a3)) + 304) = v25;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a3)) + 336)), ((struct s_142b7ddb0_1 *)(local_d8)));
    v26 = *(uint32_u *)&local_d8[27];
    a3->f0x168_32 = *(uint32_u *)&local_d8[24];
    a3->f0x16b_32 = v26;
    return;
}
