#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f35810.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401272f0.h"
#include "unsorted/14034f950.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/1407f5140.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/1409ab4a0.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/1409ac2e0.h"
#include "unsorted/140c4ff40.h"
#include "unsorted/140d11850.h"
#include "unsorted/140fc6050.h"
#include "unsorted/1413aca40.h"
#include "unsorted/1418be9f0.h"
#include "unsorted/141ae3a30.h"
#include "unsorted/141ae3a80.h"
#include "unsorted/142f23ca0.h"
#include "unsorted/1450cb0e0.h"

int32_t class_146398810::vf12(struct s_142f2c740_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v4, v8, v11, v14, v23, v29, v31, v35, v36, v38, v47, v49, v50, v51, v52, v54, v58;
    uint128_t v2, v10, v18, v19, v20, v24, v43, v44, v45;
    void *v3, *v15, *v17, *v39, *v53, *v60;
    uint64_t v5, v16, v22, v26, v32, v34, v46;
    struct s_142f35810_32 *v6;
    uint16_t v7, v13;
    bool v9;
    struct s_142f35810_33 *v12;
    struct s_142f35810_35 *v21;
    float v25, v41;
    uint8_t v27, v42, v55;
    struct s_142f35810_36 *v28;
    struct s_142f35810_37 *v30;
    struct s_142f35810_38 *v33;
    struct s_142f35810_39 *v37;
    v256_t v40;
    struct s_142f35810_41 *v48;
    struct s_142f2c740_0 *v56;
    struct s_142f2c740_2 *v57;
    struct s_1450cb0e0_0 *v59;
    uint8_t local_488[100];
    uint8_t local_423[7];
    uint8_t local_41c[12];
    uint32_t local_410;
    uint8_t local_40c[12];
    uint64_t local_400;
    uint8_t local_3f8[16];
    uint8_t local_3e8[64];
    uint128_t local_3a8;
    uint8_t local_398[280];
    uint8_t local_268[52];
    uint32_t local_228;

    v1 = a8;
    *(ptr_u *)&local_40c[4] = this;
    *(uint64_u *)&local_41c[4] = a3;
    sub_140d141e0(a2, &local_3a8);
    v2 = local_3a8;
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = v1 & 0xffff;
    if (v4 == 0xffff) {
        v5 = 0;
    } else if (v4 > 4799) {
        v5 = 0;
    } else {
        v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v4 << 3) + 3120)));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x8_16;
            v8 = a8 >> 16;
            v9 = v6->f0x48_16 != 0;
            if (v8 >= v7 || ((v7 != 0) | v9) == 0) {
                v5 = 0;
            } else {
                v5 = (uint64_t)v8 * 52 + v6->f0x0_64;
            }
        }
    }
    v10 = v_fsub32x4(v2, *(uint128_u *)(a7 + 48));
    v11 = a9 & 0xffff;
    if (v11 == 0xffff) {
        *(uint32_u *)&local_488[96] = 0;
    } else if (v11 > 4799) {
        *(uint32_u *)&local_488[96] = 0;
    } else {
        v12 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v11 << 3) + 3120)));
        if (v12 == NULL) {
            *(uint32_u *)&local_488[96] = 0;
        } else {
            v13 = v12->f0x8_16;
            v14 = a9 >> 16;
            if (((v14 < v13) & ((v12->f0x48_16 | v13) != 0)) != 1) {
                *(uint32_u *)&local_488[96] = 0;
            } else {
                v15 = (void *)v12->f0x0_64;
                if (v15 == NULL) {
                    *(uint32_u *)&local_488[96] = 0;
                } else {
                    v16 = (uint64_t)v14 * 52;
                    v17 = ((char *)(v15)) + v16;
                    *(uint32_u *)&local_488[96] = (v16 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(((char *)(v17)) + 43) == 11);
                    if (v5 != 0 && v5 != (uint64_t)v17) {
                        v18 = v_fsub32x4(*(uint128_u *)v17, *(uint128_u *)v5);
                        v19 = v_fmul32x4(v18, v10);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) >= 0.0f) goto L_b20;
                        v18 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
                        goto L_b20;
                    }
                }
            }
        }
    }
    v20 = v_fmul32x4(v10, v10);
    if (!(1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) {
        v18 = v10;
    } else {
        v18 = 0x3f800000;
    }
L_b20:
    v21 = (struct s_142f35810_35 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(*(uint64_u *)(*(uint64_u *)&local_41c[4] + 32))));
    *(uint32_u *)&local_423[3] = 0;
    if (v21 != NULL) {
        v22 = ((uint64_t)(sub_140fc6620(v21->f0xc_32)));
        if (v22 != 0) {
            *(uint32_u *)&local_423[3] = *(uint32_u *)v22;
        }
    }
    if ((int32_t)a5 < 1) {
        v23 = 0xffffffff;
    } else {
        *(ptr_u *)&local_3f8[8] = ((char *)((void *)a2)) + 0x2918;
        v24 = 0xbf800000;
        v25 = 0.0f;
        v26 = 0;
        v23 = 0xffffffff;
        v27 = 1;
        for (;;) {
            v28 = ((struct s_14034f950_33 *)(*(ptr_u *)&local_41c[4]));
            v29 = a2->f0x23b4_32;
            local_400 = 0;
            *(uint32_u *)local_41c = 0;
            *(uint64_u *)local_3f8 = 0xffffffff003fffff;
            v30 = (struct s_142f35810_37 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(v28->f0x20_64)));
            v31 = a2->f0x2a78_32;
            v32 = (uint64_t)v31 & 0x1ffff;
            if (v32 != 0x1ffff) {
                v33 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                if (v33 == NULL) {
                    v34 = 0;
                } else {
                    v35 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                    v36 = v33->f0x30_32;
                    v34 = (((v31 >> 22) ^ ((v35 >> 17) & 0x3ff)) | ((v35 & v36) ^ v36)) != 0 ? 0 : v33->f0x8_32 * (uint32_t)v32 + v33->f0x0_64;
                }
            } else {
                v34 = 0;
            }
            v37 = (struct s_142f35810_39 *)sub_1413aca40(((struct s_140040120_33 *)(v30->f0x18_64)), v34);
            if (v37 != NULL) {
                v38 = v37->f0x0_32;
                sub_1409a7200(a2->f0x2aa0_64, a2->f0x2b50_32, local_40c, *(uint32_u *)(*(uint64_u *)&local_40c[4] + 8));
                sub_1418be9f0(&local_228, *(uint32_u *)local_40c, v38);
                if ((uint8_t)sub_1409ab4a0(2, local_228, v37->f0x10_32, ((struct s_140005030_32 *)(local_3f8)), ((uint64_t)(&local_400)), ((uint64_t)(local_41c))) == 0) {
                    return v23;
                }
            }
            v39 = (void *)a7;
            v40 = *(v256_u *)(((char *)(v39)) + 32);
            *(v256_u *)local_3e8 = *(v256_u *)v39;
            *(v256_u *)&local_3e8[32] = v40;
            if (((uint8_t)v26 & 1) == 0) {
                v41 = v25;
            } else {
                v41 = v25 + *(float_u *)&g_147ed5fe8;
            }
            v42 = *(uint8_t *)&local_488[96];
            if (v42 == 0) {
                v25 = v41;
            }
            v43 = (uint128_t)as_u32(v25 * as_f32((uint32_t)v24));
            v44 = v_fmuladd32x4(*(uint128_t *)local_3e8, v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)&local_3e8[48]);
            if (v42 != 0) {
                v45 = *(uint32_u *)&g_147ed5fec;
                v44 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v45, v45, 0, 0, 0, 0), v44);
            }
            *(uint128_t *)&local_3e8[48] = v_fadd32x4(u128(0x40400000, 0x0), v44);
            sub_1409ac2e0(((struct s_1409ac2e0_0 *)(local_398)), local_3f8, local_3e8);
            v46 = local_400;
            *(uint16_u *)local_398 = 5;
            *(uint8_t *)&local_398[8] = 27;
            *(uint16_u *)&local_398[96] = 257;
            *(uint8_t *)&local_398[104] = 1;
            *(uint32_u *)&local_398[124] = 2;
            *(uint64_u *)&local_398[152] = v46;
            *(uint32_u *)&local_398[160] = *(uint32_u *)local_41c;
            v47 = *(uint32_u *)&local_398[168];
            *(uint32_u *)&local_398[168] = v47 + 1;
            v48 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
            *(uint32_u *)(local_488 + ((uint64_t)v47 << 2) + 412) = 0xe704e412;
            v49 = (uint32_t)(((uint64_t)a2 - v48->f0x0_64) / v48->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_268[44] = (*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2)) & 0xfffe0000) | v49;
            *(uint32_u *)&local_268[48] = *(uint32_u *)&local_423[3];
            sub_140c50380(((struct s_140c4ff40_3 *)(local_398)));
            sub_140c500a0(((struct s_140c500a0_0 *)(&local_228)), ((struct s_140c50580_1 *)(local_398)));
            v50 = (uint32_t)sub_1409ab5e0(((struct s_1409ab5e0_0 *)(*(uint64_u *)&local_3f8[8])), ((struct s_1409ab630_1 *)(&local_228)), 0);
            if (v50 == -1) {
                v51 = 2;
            } else {
                v52 = a2->f0x23b4_32;
                v53 = ((char *)((void *)a2)) + 9144 + ((uint64_t)v52 << 4);
                a2->f0x23b4_32 = v52 + 1;
                sub_141ae3a30(((struct s_140268300_33 *)(v53)));
                v54 = a9;
                v55 = a6;
                *(uint32_u *)v53 = a8;
                *(uint32_u *)(((char *)(v53)) + 4) = v54;
                *(uint32_u *)(((char *)(v53)) + 8) = v50;
                *(uint8_t *)(((char *)(v53)) + 12) = 1;
                v56 = ((struct class_1463985b0 *)(*(ptr_u *)&local_40c[4]));
                v57 = ((struct s_14034f950_33 *)(*(ptr_u *)&local_41c[4]));
                *(uint8_t *)&local_423[2] = 0;
                *(uint16_u *)local_423 = 0;
                local_410 = 0x1ffff;
                v58 = (uint32_t)((struct class_1463985b0 *)(v56))->sub_142f2c740(a2, v57, local_3e8, 0, v29, ((uint64_t)(local_423)), v55, ((uint64_t)(&local_410)), 0xffffffff, 0);
                v51 = (uint32_t)(v58 == -1) << 1;
                v23 = v58 != -1 ? (v23 != -1 ? v23 : v50) : v23;
            }
            sub_140c50220(((struct s_140579ad0_0 *)(&local_228)));
            v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_268));
            if (v59 != NULL) {
                sub_1450cb0e0(v59, local_268);
            }
            *(uint64_u *)local_268 = 0;
            v60 = *(ptr_u *)&local_398[272];
            if (v60 != NULL) {
                VCALL(v60, 2)(v60);
            }
            if (v51 != 0) {
                return v23;
            }
            v26 = v27;
            if (v27 < a5) {
                v24 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
                v27 = v26 + 1;
            } else {
                break;
            }
        }
    }
    return v23;
}
