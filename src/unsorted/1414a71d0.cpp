#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414a71d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140c12350.h"
#include "unsorted/1410129e0.h"
#include "unsorted/142670310.h"
#include "unsorted/142670330.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_146207e90::vf2()
{
    uint32_t v1, v2, v10, v11, v33, v36, v41, v46, v51, v52, v53, v54, v57;
    float v3, v6, v21;
    uint64_t v4, v15, v16, v27, v34, v37, v40, v43, v44, v50;
    struct s_1414a71d0_32 *v5, *v7;
    struct s_1414a71d0_33 *v8;
    uint16_t v9, v25, v28, v49;
    uint128_t v12, v17, v18, v19, v20, v22, v23;
    uint8_t v13;
    bool v14, v24;
    void *v26, *v29, *v30, *v31, *v35, *v38, *v39, *v45, *v47, *v48;
    struct s_1414a71d0_35 *v32;
    struct s_1414a71d0_34 *v42;
    int32_t v55;
    struct s_1414a71d0_36 *v56;
    uint8_t local_4d0[16];
    uint64_t local_4c0;
    uint8_t local_4b8[32];
    uint128_t local_498;
    uint128_t local_488;
    uint8_t local_478[1024];

    if (this->f0x38_16 == 0) {
        v1 = 0x1ffff;
        v2 = 0;
    } else {
        v3 = as_f32((uint32_t)*(uint128_t *)(((char *)((void *)this)) + 96));
        v4 = 0;
        v5 = NULL;
        v2 = 0;
        v6 = v3 * v3;
        for (;;) {
            v7 = ((struct s_140c12500_0 *)(*(ptr_u *)(this->f0x30_64 + (v4 << 3))));
            if (v7 == NULL) goto continue_b43;
            v8 = (struct s_1414a71d0_33 *)v7->f0x110_64;
            if (v8 == NULL) {
                *(ptr_u *)local_4d0 = local_478;
                *(uint32_u *)&local_4d0[8] = 0;
            } else {
                v9 = v8->f0x98_16;
                *(ptr_u *)local_4d0 = local_478;
                v10 = (uint64_t)v9 + 31;
                *(uint16_u *)&local_4d0[10] = v9;
                *(uint16_u *)&local_4d0[8] = (uint16_t)(v10 >> 5);
                if (v9 != 0) {
                    memset(local_478, 0, v10 >> 5 << 2);
                }
            }
            v11 = this->f0x28_32;
            if (((uint8_t)v11 & 6) == 0) {
                v12 = *(uint128_t *)(((char *)((void *)this)) + 80);
                v13 = (v11 >> 14) & 1;
                v14 = ((uint8_t)v11 & 0x10) != 0;
                if (v14) {
                    local_488 = v12;
                    v15 = sub_142670330(v7, &local_488, v13);
                } else {
                    local_498 = v12;
                    v15 = sub_1410129e0(v7, &local_498, v13);
                }
                if ((int32_t)v15 < 0) goto continue_b43;
                v16 = *(uint64_u *)(v7->f0x110_64 + 144) + ((uint64_t)(uint32_t)v15 << 6);
                v17 = *(uint32_u *)(v16 + 28);
                v18 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)v16, *(uint128_u *)(v16 + 32), 3, 0, 7, 4), v_shuffle32x4(v17, v17, 0, 0, 0, 0), 0, 5, 2, 7), v12);
                v19 = v_fmul32x4(v18, v18);
                if (v14) {
                    v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 0, 0, 0, 0));
                } else {
                    v22 = v_shuffle32x4(v19, 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                }
                v24 = v6 > v21;
                v5 = v24 ? v7 : v5;
                v2 = v24 ? (uint32_t)v15 : v2;
                v6 = f32_min_x86(v21, v6);
                goto continue_b43;
            }
            *(ptr_u *)local_4b8 = &local_4c0;
            *(ptr_u *)&local_4b8[8] = (void *)sub_142670310;
            local_4c0 = (uint64_t)local_4d0;
            *(ptr_u *)&local_4b8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_4b8[24] = (void *)sub_140004380;
            this->sub_140c12350(v7, local_4b8, (uint8_t)((v11 >> 14) & 1));
            v25 = *(uint16_u *)&local_4d0[8];
            if ((this->f0x28_8 & 4) != 0) {
                if (v25 == 0) goto continue_b43;
                v26 = *(ptr_u *)local_4d0;
                v27 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v26)) + (v27 << 2)) != 0) break;
                    v27 = v27 + 1;
                    if (v25 == v27) goto continue_b43;
                }
                v28 = this->f0x48_16;
                v29 = (void *)this->f0x40_64;
                this->f0x48_16 = v28 + 1;
                v30 = ((char *)(v29)) + ((uint32_t)v28 << 5);
                v31 = ((char *)(v30)) + 8;
                v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec948));
                v33 = (uint32_t)(((uint64_t)v7 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                *(uint32_u *)v30 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
                if ((void *)v31 != local_4d0) {
                    v34 = *(uint64_u *)v31;
                    if (v34 != 0) {
                        sub_144d9c130(v34);
                    }
                    v35 = ((char *)(v30)) + 16;
                    *(uint32_u *)v35 = 0;
                    v36 = *(uint64_u *)&local_4d0[8];
                    *(uint32_u *)v35 = v36;
                    if ((uint16_t)v36 != 0) {
                        v37 = (uint32_t)(uint16_t)v36 << 2;
                        v38 = (void *)sub_144f97130(v37);
                        *(ptr_u *)v31 = v38;
                        memcpy(v38, ((void *)(*(uint64_u *)local_4d0)), v37);
                    } else {
                        *(uint64_u *)v31 = 0;
                    }
                }
                v2 = v2;
                if (this->f0x48_16 <= 99) goto continue_b43;
            } else {
                if (v25 == 0) goto continue_b43;
                v39 = *(ptr_u *)local_4d0;
                v40 = 0;
                for (;;) {
                    v41 = *(uint32_u *)(((char *)(v39)) + (v40 << 2));
                    if (v41 != 0) break;
                    v40 = v40 + 1;
                    if (v25 == v40) goto continue_b43;
                }
                v42 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec948));
                v43 = this->f0x48_16;
                v44 = ((uint32_t)(uint16_t)v40 << 5) | ctz32(v41);
                for (;;) {
                    v45 = (void *)this->f0x40_64;
                    this->f0x48_16 = v43 + 1;
                    v46 = (uint32_t)(((uint64_t)v7 - v42->f0x0_64) / v42->f0x8_32) & 0x1ffff;
                    v47 = ((char *)(v45)) + ((uint32_t)(uint16_t)v43 << 5);
                    *(uint32_u *)v47 = (*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v46 << 2)) & 0xfffe0000) | v46;
                    *(uint32_u *)(((char *)(v47)) + 24) = v44;
                    v48 = *(ptr_u *)local_4d0;
                    v49 = this->f0x48_16;
                    v50 = (uint32_t)((int32_t)((int32_t)v44 > -1 ? (uint32_t)v44 : (uint32_t)(v44 + 31)) >> 5);
                    v51 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v44 & 0x1f) + 1)) & *(uint32_u *)(((char *)(v48)) + (v50 << 2));
                    if (v51 != 0) {
                        v52 = v51;
                        goto continue_b32;
                    }
                    v53 = (uint32_t)*(uint16_u *)&local_4d0[8] - 1;
                    for (;;) {
                        if (v53 == (uint32_t)v50) break;
                        v50 = (uint32_t)v50 + 1;
                        v54 = *(uint32_u *)(((char *)(v48)) + (v50 << 2));
                        if (v54 != 0) {
                            v52 = v54;
                            goto continue_b32;
                        }
                    }
                L_1414a74c3:
                    if (v49 < 100) goto continue_b43;
                    break;
                continue_b32:
                    v55 = ((uint32_t)v50 << 5) | ctz32(v52);
                    if (v55 >= *(uint16_u *)&local_4d0[10] || v55 == -1 || v49 >= 100) goto L_1414a74c3;
                    v43 = v49;
                    v44 = (uint32_t)v55;
                }
            }
        L_b46:
            if (v5 == NULL) {
                v1 = 0x1ffff;
                break;
            }
            v56 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec948));
            v57 = (uint32_t)(((uint64_t)v5 - v56->f0x0_64) / v56->f0x8_32) & 0x1ffff;
            v1 = (*(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2)) & 0xfffe0000) | v57;
            break;
        continue_b43:
            v4 = v4 + 1;
            if (v4 >= this->f0x38_16) goto L_b46;
        }
    }
    this->f0x70_32 = v1;
    this->f0x74_32 = v2;
    this->f0xc_8 = 1;
    return;
}
