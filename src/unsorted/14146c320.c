#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14146c320.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031a00.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140060340.h"
#include "unsorted/1400715f0.h"
#include "unsorted/140113370.h"
#include "unsorted/14011f640.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140229980.h"
#include "unsorted/1404adb60.h"
#include "unsorted/1404e1730.h"
#include "unsorted/140874e80.h"
#include "unsorted/140cba630.h"
#include "unsorted/1414a06c0.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da15d0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f54050.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fa7ab0.h"
#include "unsorted/144fc3ec0.h"
#include "unsorted/145178b90.h"
#include "unsorted/1451da8c0.h"
#include "unsorted/145267130.h"
#include "unsorted/1452d22e0.h"
#include "unsorted/1454793f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_14146c320(uint32_t a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int32_t v1, v42, v63, v65, v77;
    uint64_t v2, v6, v7, v9, v10, v11, v14, v20, v31, v33, v34, v36, v41, v44, v45, v60, v61, v64, v67,
        v68, v70, v74, v76, v79, v80, v82, v89, v96, v97, v99, v100, v102, v103, v106, v108;
    struct s_14146c320_35 *v3, *v22;
    bool v4, v17;
    float v5;
    uint128_t v8, v18;
    uint8_t v12, v39, v46, v48, v57, v59, v94, v95;
    struct s_14146c320_37 *v13, *v24, *v26, *v32, *v38, *v47, *v53, *v56, *v78, *v88, *v92;
    struct s_14146c320_38 *v15;
    uint32_t v16, v27, v28, v35, v62, v69, v71, v72, v81, v83, v84, v86, v87, v91, v101;
    uint16_t v19, v29, v30, v37, v49, v52, v54, v98, v104, v105;
    struct s_14146c320_40 *v21, *v107;
    void *v23, *v75, *v85, *v90;
    struct s_14146c320_43 *v25;
    struct s_1454793f0_0 *v40;
    struct s_14146c320_66 *v43;
    struct s_1454793f0_0 *v50;
    struct s_14146c320_54 *v51;
    struct s_14146c320_57 *v55;
    struct s_1454793f0_0 *v58;
    struct s_14146c320_69 *v66;
    struct s_14146c320_71 *v73;
    struct s_14146c320_75 *v93;
    uint8_t local_118[92];
    uint8_t local_b8[84];
    uint8_t local_64[36];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint32_u *)&g_149164090 = *(uint32_u *)&g_149164090 + 1;
    v1 = *(uint32_u *)&g_149164080;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v3 = *(ptr_u *)v2;
    v4 = (uint8_t)a2 == 0;
    if (!v4 && *(uint8_t *)&g_149fd6234 == 0) {
        sub_144fa0510(v3, 0.0, 0.0);
    }
    v5 = (float)*(int32_u *)&g_1499fecf8;
    *(uint32_u *)&local_118[88] = a1;
    v6 = v3->f0x6f0_64;
    *(float_u *)&local_118[76] = as_f32((uint32_t)v6) / v5;
    v7 = *(uint64_u *)&g_149fd6268;
    *(uint64_u *)&local_118[80] = v6;
    *(uint64_u *)&local_118[64] = v7;
    *(uint32_u *)&local_118[72] = *(uint32_u *)&g_149fd6270;
    *(uint128_t *)local_118 = *(uint128_t *)((void *)v3 + 240);
    *(uint128_t *)&local_118[48] = *(uint128_u *)((void *)v3 + 224) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_118[16] = *(uint128_t *)((void *)v3 + 192);
    v8 = *(uint128_u *)((void *)v3 + 208) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)local_64 = 0;
    *(uint128_t *)&local_118[32] = v8;
    __chkstk();
    v9 = (uint64_t)local_118 - ((int64_t)v1 << 5);
    *(uint8_t *)(v9 - 16) = a2;
    sub_144da15d0(local_118, v9, local_64, (uint32_t)v1, __unset(stack_28));
    if (*(uint8_t *)&g_149fd62ec != 1) {
        v10 = 0;
        v11 = v9;
    } else {
        __chkstk();
        v10 = v9 - ((uint64_t)(((int64_t)v1 << 2) + 15) & 0xfffffffffffffff0);
        v11 = v10;
    }
    if (*(int32_u *)local_64 < 1) {
        v12 = a2;
    } else {
        *(uint64_u *)&local_b8[72] = v10;
        if (v4 || *(uint8_t *)&g_149fd62ee != 1) {
            v13 = NULL;
        } else {
            v13 = *(ptr_u *)(sub_145267130() + 8);
        }
        v14 = *(uint64_u *)&g_149fd6288;
        v15 = *(ptr_u *)g_149fd6200;
        v16 = *(uint8_t *)&g_149fd62ed;
        *(uint32_u *)&local_64[16] = a1;
        *(ptr_u *)&local_b8[64] = v3;
        v17 = v13 != NULL;
        *(uint64_u *)&local_b8[24] = v14;
        v18 = *(uint128_u *)&g_149fd62b8;
        *(uint128_t *)local_b8 = v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v18, *(uint128_u *)&g_149fd62b4, 0, 2), v18, 2, 0, 5, 7), (uint128_t)*(uint32_u *)&g_149fd62c8, 0, 1, 2, 4);
        *(uint64_u *)&local_b8[16] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v15->f0x38_32)));
        *(uint32_u *)&local_b8[32] = v3->f0x6f4_32;
        *(uint32_u *)&local_b8[36] = ((uint8_t)a2 != 0 ? 0 : v16) + ((uint64_t)v17 << 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v19 = *(uint16_u *)&g_149fd622e;
        v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        *(uint64_u *)&local_64[4] = v20;
        if (v19 != 0) {
            v21 = *(ptr_u *)v20;
            sub_144da8e20(v21, v19, sub_144e3d460(v21, v19, local_b8, 48));
            *(uint16_u *)((void *)v21 + ((uint64_t)((uint32_t)v19 >> 2) << 1) + 0x70c0) = 0;
            v20 = *(uint64_u *)&local_64[4];
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v22 = *(ptr_u *)v2;
        if (v22->f0x715_8 == 0) {
            *(uint64_u *)local_b8 = 0x3f800000;
            *(uint64_u *)&local_b8[8] = 0;
            *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_b8[24] = 0;
            *(uint64_u *)&local_b8[32] = 0;
            *(uint64_u *)&local_b8[40] = 0x3f800000;
            *(uint128_t *)&local_b8[48] = 0;
            sub_144e3d5c0(v22, local_b8, 0);
        }
        v22->f0x715_8 = 1;
        v23 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_64[20] = *(uint64_u *)(g_149fd6200 + ((uint64_t)(*(uint8_t *)&g_149fd6233 & (uint8_t)a2) << 3));
        if (*(uint8_t *)(*(uint64_u *)(v23 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = *(ptr_u *)v20;
        v25 = (struct s_14146c320_43 *)sub_1404e1910();
        if (v25 != NULL) {
            if ((uint16_t)(v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v24->f0x121a4_8 = 1;
                *(uint32_u *)local_b8 = 0xffffffff;
                *(uint16_u *)&local_b8[4] = 0xffff;
                *(uint16_u *)(v11 - 16) = 259;
                sub_144dbce00(v24, 0, v25, local_b8, __unset(stack_28));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v13 != NULL) {
            if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v26 = *(ptr_u *)v20;
                v26->f0x121a4_8 = 1;
                *(uint32_u *)local_b8 = 0xffffffff;
                *(uint16_u *)&local_b8[4] = 0xffff;
                *(uint16_u *)(v11 - 16) = 259;
                sub_144dbce00(v26, 0, v13, local_b8, __unset(stack_28));
            }
        }
        v27 = *(uint32_u *)&local_64[16];
        *(uint8_t *)&local_64[35] = a2;
        if (v27 != 1) {
            v28 = 20 - (uint32_t)((*(uint8_t *)&g_149fd62ed ^ 1) | (uint8_t)a2);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v28 = 21;
        } else {
            v28 = 21;
            sub_1455db994();
        }
        sub_1452d22e0(*(uint64_u *)v20, v28);
        v29 = *(uint16_u *)&g_146be8fea;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (!v17) {
            v13 = *(ptr_u *)&g_149f361d0;
        }
        v30 = *(uint16_u *)&g_149fd6228;
        if (v13 == NULL) {
            v31 = 0;
        } else {
            v31 = v13->f0x28_64;
        }
        if (v30 != 0) {
            v32 = *(ptr_u *)v20;
            v33 = (uint32_t)v30 >> 2;
            v34 = (uint64_t)v32 + (v33 << 3) + 64;
            if (*(uint64_u *)v34 != v31) {
                *(uint64_u *)v34 = v31;
                v32->f0x20_64 = v32->f0x20_64 | ((uint64_t)1 << ((uint8_t)v30 & 3));
                sub_144d9dcb0(v32, v30, 0);
                *(uint16_u *)((void *)v32 + (v33 << 1) + 0x6200) = 0;
            }
        }
        v35 = *(uint32_u *)&local_64[16];
        if (v35 == 4) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v36 = *(uint8_t *)(*(uint64_u *)v2 + 1740) != 0 ? (uint64_t)&g_1490a2e78 : (uint64_t)&g_1491640a0;
                v37 = *(uint16_u *)v36;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v36 = __clobbered_r8;
                }
            } else {
                v37 = *(uint16_u *)(*(uint8_t *)(*(uint64_u *)v2 + 1740) != 0 ? (uint64_t)&g_1490a2e78 : (uint64_t)&g_1491640a0);
                v36 = __clobbered_r8;
            }
            v38 = *(ptr_u *)v20;
            v39 = *(uint8_t *)&g_14a9583d8;
            if (v38->f0x1236c_8 != v39) {
                v38->f0x1236c_8 = v39;
                v38->f0x12520_64 = ((uint32_t)(v38->f0x123ec_8 != v39) << 19) | (v38->f0x12520_64 & 0xfffffffffff7ffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v38 = *(ptr_u *)v20;
                v36 = __clobbered_r8;
            }
            if (v38->f0x1236e_16 != v37) {
                v38->f0x1236e_16 = v37;
                v38->f0x12520_64 = ((uint32_t)(v38->f0x123ee_16 != v37) << 20) | (v38->f0x12520_64 & 0xffffffffffefffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v38 = *(ptr_u *)v20;
                v36 = __clobbered_r8;
            }
            if (v38->f0x12378_16 != v29) {
                v38->f0x12378_16 = v29;
                v38->f0x12522_8 = v38->f0x12522_8 | 0x20;
            }
            v40 = *(ptr_u *)&g_149fd6218;
            v41 = (v36 & 0xffffffffffffff00) | *(uint8_t *)&g_149fd6224;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v42 = v29;
            } else {
                v41 = (uint32_t)v41;
                sub_1455db994();
                v38 = *(ptr_u *)v20;
                v42 = v41;
            }
            sub_1454793f0(v40, v38, v41, 0);
            v43 = *(ptr_u *)(g_149fd6200 + ((uint64_t)(*(uint8_t *)&g_149fd6233 & *(uint8_t *)&local_64[35]) << 3));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v44 = *(uint16_u *)&g_149fd6226;
            if (v43 == NULL) {
                v45 = 0;
            } else {
                v45 = v43->f0x28_64;
            }
        } else {
            if (v35 != 2) {
                v46 = *(uint8_t *)&g_149fd6220;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v47 = *(ptr_u *)v20;
                v48 = *(uint8_t *)&g_14a9583d8;
                if (v47->f0x1236c_8 != v48) {
                    v47->f0x1236c_8 = v48;
                    v47->f0x12520_64 = ((uint32_t)(v47->f0x123ec_8 != v48) << 19) | (v47->f0x12520_64 & 0xfffffffffff7ffff);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v47 = *(ptr_u *)v20;
                }
                v49 = *(uint16_u *)&g_149dd6f40;
                if (v47->f0x1236e_16 != v49) {
                    v47->f0x1236e_16 = v49;
                    v47->f0x12520_64 = ((uint32_t)(v47->f0x123ee_16 != v49) << 20) | (v47->f0x12520_64 & 0xffffffffffefffff);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v47 = *(ptr_u *)v20;
                }
                if (v47->f0x12378_16 != v29) {
                    v47->f0x12378_16 = v29;
                    v47->f0x12522_8 = v47->f0x12522_8 | 0x20;
                }
                v50 = *(ptr_u *)&g_149fd6218;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v47 = *(ptr_u *)v20;
                }
                sub_1454793f0(v50, v47, v46, 0);
                v51 = *(ptr_u *)(g_149fd6200 + ((uint64_t)(*(uint8_t *)&g_149fd6233 & *(uint8_t *)&local_64[35]) << 3));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v52 = *(uint16_u *)&g_149fd6226;
                if (v52 == 0) {
                    v42 = v29;
                    goto L_b109;
                }
                v44 = v52;
                v53 = *(ptr_u *)v20;
                v45 = v51->f0x28_64;
                v42 = v29;
                goto L_b107;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v54 = *(uint16_u *)(*(uint8_t *)(*(uint64_u *)v2 + 1740) != 0 ? (uint64_t)&g_1490a2e78 : (uint64_t)&g_1491640a0);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v54 = *(uint16_u *)(*(uint8_t *)(*(uint64_u *)v2 + 1740) != 0 ? (uint64_t)&g_1490a2e78 : (uint64_t)&g_1491640a0);
            }
            v55 = *(ptr_u *)&local_64[20];
            v56 = *(ptr_u *)v20;
            v57 = *(uint8_t *)&g_14a9583d8;
            if (v56->f0x1236c_8 != v57) {
                v56->f0x1236c_8 = v57;
                v56->f0x12520_64 = ((uint32_t)(v56->f0x123ec_8 != v57) << 19) | (v56->f0x12520_64 & 0xfffffffffff7ffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v56 = *(ptr_u *)v20;
            }
            if (v56->f0x1236e_16 != v54) {
                v56->f0x1236e_16 = v54;
                v56->f0x12520_64 = ((uint32_t)(v56->f0x123ee_16 != v54) << 20) | (v56->f0x12520_64 & 0xffffffffffefffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v56 = *(ptr_u *)v20;
            }
            if (v56->f0x12378_16 != v29) {
                v56->f0x12378_16 = v29;
                v56->f0x12522_8 = v56->f0x12522_8 | 0x20;
            }
            v58 = *(ptr_u *)&g_149fd6218;
            v59 = *(uint8_t *)&g_149fd6223;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v56 = *(ptr_u *)v20;
            }
            sub_1454793f0(v58, v56, v59, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v44 = *(uint16_u *)&g_149fd6226;
            if (v55 == NULL) {
                v42 = v29;
                v45 = 0;
            } else {
                v45 = v55->f0x28_64;
                v42 = v29;
            }
        }
        if (v44 != 0) {
            v53 = *(ptr_u *)v20;
        L_b107:
            v60 = (uint32_t)v44 >> 2;
            v61 = (uint64_t)v53 + (v60 << 3) + 64;
            if (*(uint64_u *)v61 != v45) {
                *(uint64_u *)v61 = v45;
                v53->f0x20_64 = v53->f0x20_64 | ((uint64_t)1 << ((uint8_t)v44 & 3));
                sub_144d9dcb0(v53, v44, 0);
                *(uint16_u *)((void *)v53 + (v60 << 1) + 0x6200) = 0;
            }
        }
    L_b109:
        v62 = *(uint32_u *)local_64;
        if (v62 != 0) {
            v63 = v62;
            v64 = 0;
            v42 = 0;
            for (;;) {
                v65 = v63 < 512 ? v63 : 512;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v66 = *(ptr_u *)*(uint64_u *)&local_64[4];
                v67 = *(uint64_u *)&g_149164098;
                if (v66->f0x12320_64 != v67) {
                    v66->f0x12320_64 = v67;
                    v66->f0x12522_8 = v66->f0x12522_8 | 0x80;
                }
                if (v66->f0x1237d_8 != 19) {
                    v66->f0x1237d_8 = 19;
                    v66->f0x12520_64 = ((uint32_t)(v66->f0x123fd_8 != 19) << 18) | (v66->f0x12520_64 & 0xfffffffffffbffff);
                }
                v68 = v66->f0x12190_32;
                v69 = v65 << 2;
                v70 = v68 << 2;
                *(uint32_u *)(g_149ab3b80 + v70) = 1;
                *(uint32_u *)(g_149ab3be0 + v70) = v69;
                v66->f0x12530_32 = 1;
                *(uint64_u *)(g_149188c70 + (v68 << 3)) = sub_14517a290(v66, v69, 48, g_149ab3bb0 + v70);
                if (v63 >= 1) {
                    *(uint32_u *)&local_64[20] = v64 + (uint32_t)v65;
                    v71 = v65;
                    do {
                        v72 = *(uint32_u *)&local_64[16];
                        *(uint32_u *)(v11 - 8) = *(uint32_u *)&g_149fd62a4;
                        *(uint32_u *)(v11 - 16) = 0x3f800000;
                        if ((uint8_t)sub_144fc3ec0((uint32_t)v64, v72, local_118, v9, __unset(stack_28), __unset(stack_30)) != 0 && *(uint8_t *)&g_149fd62ec == 1) {
                            *(uint32_u *)(*(uint64_u *)&local_b8[72] + ((int64_t)v42 << 2)) = v64;
                            v42 = v42 + 1;
                        }
                        v64 = (uint32_t)v64 + 1;
                        v71 = v71 - 1;
                    } while (v71 != 0);
                    v64 = *(uint32_u *)&local_64[20];
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v73 = *(ptr_u *)*(uint64_u *)&local_64[4];
                v74 = (uint64_t)v73->f0x12190_32 << 2;
                sub_144f54050(v73, *(uint32_u *)(g_149ab3be0 + v74), *(uint32_u *)(g_149ab3b80 + v74), *(uint32_u *)(g_149ab3bb0 + v74));
                if ((*(uint32_u *)v73->f0x12198_64 & 0xc000000) != 0) goto continue_b128;
                if ((uint8_t)sub_144e88f60(v73) == 0) goto continue_b128;
                v75 = (void *)v73->f0x12198_64;
                while ((*(uint32_u *)v75 & 0xe000000) != 0x2000000) {
                    *(ptr_u *)&local_64[20] = v75;
                    sub_140037a50(v75, 0, 1);
                    v75 = *(ptr_u *)&local_64[20];
                }
                sub_140056cb0(v73, __noarg, __noarg);
            continue_b128:
                sub_14517a220(v73);
                if (v63 != v65) {
                    v63 = v63 - v65;
                } else {
                    break;
                }
            }
            v20 = *(uint64_u *)&local_64[4];
            if (((v42 != 0) & *(uint8_t *)&g_149fd62ec) == 1) {
                v76 = 0;
                for (;;) {
                    v77 = v42 < 512 ? v42 : 512;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v78 = *(ptr_u *)v20;
                    v79 = *(uint64_u *)&g_149164098;
                    if (v78->f0x12320_64 != v79) {
                        v78->f0x12320_64 = v79;
                        v78->f0x12522_8 = v78->f0x12522_8 | 0x80;
                    }
                    if (v78->f0x1237d_8 != 19) {
                        v78->f0x1237d_8 = 19;
                        v78->f0x12520_64 = ((uint32_t)(v78->f0x123fd_8 != 19) << 18) | (v78->f0x12520_64 & 0xfffffffffffbffff);
                    }
                    v80 = v78->f0x12190_32;
                    v81 = v77 << 2;
                    v82 = v80 << 2;
                    *(uint32_u *)(g_149ab3b80 + v82) = 1;
                    *(uint32_u *)(g_149ab3be0 + v82) = v81;
                    v78->f0x12530_32 = 1;
                    *(uint64_u *)(g_149188c70 + (v80 << 3)) = sub_14517a290(v78, v81, 48, g_149ab3bb0 + v82);
                    if (v42 < 1) {
                        v83 = v77;
                    } else {
                        *(uint64_u *)&local_64[20] = (uint32_t)v77;
                        v84 = *(uint32_u *)&local_64[16];
                        v85 = *(ptr_u *)&local_b8[72];
                        *(uint32_u *)&local_b8[80] = v76 + (uint32_t)v77;
                        v86 = v77;
                        do {
                            v87 = *(uint32_u *)(v85 + ((uint64_t)(uint32_t)v76 << 2));
                            *(uint32_u *)(v11 - 8) = *(uint32_u *)&g_149fd62a8;
                            *(uint32_u *)(v11 - 16) = 0xbf800000;
                            sub_144fc3ec0(v87, v84, local_118, v9, __unset(stack_28), __unset(stack_30));
                            v76 = (uint32_t)v76 + 1;
                            v86 = v86 - 1;
                        } while (v86 != 0);
                        v83 = *(uint64_u *)&local_64[20];
                        v76 = *(uint32_u *)&local_b8[80];
                    }
                    v20 = *(uint64_u *)&local_64[4];
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v88 = *(ptr_u *)v20;
                    v89 = (uint64_t)v88->f0x12190_32 << 2;
                    sub_144f54050(v88, *(uint32_u *)(g_149ab3be0 + v89), *(uint32_u *)(g_149ab3b80 + v89), *(uint32_u *)(g_149ab3bb0 + v89));
                    if ((*(uint32_u *)v88->f0x12198_64 & 0xc000000) != 0) goto continue_b149;
                    if ((uint8_t)sub_144e88f60(v88) == 0) goto continue_b149;
                    v90 = (void *)v88->f0x12198_64;
                    while ((*(uint32_u *)v90 & 0xe000000) != 0x2000000) {
                        *(ptr_u *)&local_64[20] = v90;
                        sub_140037a50(v90, 0, 1);
                        v90 = *(ptr_u *)&local_64[20];
                    }
                    sub_140056cb0(v88, __noarg, __noarg);
                continue_b149:
                    sub_14517a220(v88);
                    v91 = v42 - v83;
                    if ((uint32_t)v42 != v83) {
                        v42 = v91;
                    } else {
                        break;
                    }
                }
                v42 = v91;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v92 = *(ptr_u *)v20;
        v12 = *(uint8_t *)&local_64[35];
        v3 = *(ptr_u *)&local_b8[64];
        v93 = (struct s_14146c320_75 *)v92->f0x12748_64;
        if (v93 != NULL) {
            v94 = v93->f0xa_8;
            if ((v94 & 0xf) != 0) {
                if ((v94 & 1) != 0) {
                    v95 = v92->f0x12750_8;
                    if (v92->f0x1236c_8 != v95) {
                        v92->f0x1236c_8 = v95;
                        v96 = v92->f0x12520_64;
                        if (v92->f0x123ec_8 == v95) {
                            v97 = v96 & 0xfffffffffff7ffff;
                        } else {
                            v97 = v96 | 0x80000;
                        }
                        v92->f0x12520_64 = v97;
                    }
                }
                if ((v94 & 2) != 0) {
                    v98 = v92->f0x12752_16;
                    if (v92->f0x1236e_16 != v98) {
                        v92->f0x1236e_16 = v98;
                        v99 = v92->f0x12520_64;
                        if (v92->f0x123ee_16 == v98) {
                            v100 = v99 & 0xffffffffffefffff;
                        } else {
                            v100 = v99 | 0x100000;
                        }
                        v92->f0x12520_64 = v100;
                    }
                }
                if ((v94 & 8) != 0) {
                    v101 = v92->f0x12758_32;
                    if (v92->f0x12368_32 != v101) {
                        v92->f0x12368_32 = v101;
                        v102 = v92->f0x12520_64;
                        if (v92->f0x123e8_32 == v101) {
                            v103 = v102 & 0xfffffffffdffffff;
                        } else {
                            v103 = v102 | 0x2000000;
                        }
                        v92->f0x12520_64 = v103;
                    }
                }
                if ((v94 & 4) != 0) {
                    v104 = v92->f0x12754_16;
                    if (v92->f0x12378_16 != v104) {
                        v92->f0x12378_16 = v104;
                        v92->f0x12522_8 = v92->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v92->f0x12748_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v92 = *(ptr_u *)v20;
        }
        sub_144fa7ab0(v92);
        sub_1451da8c0(1.0f);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v105 = *(uint16_u *)&g_149fd622e;
    if (v105 != 0) {
        v106 = (uint32_t)v105 >> 2;
        v107 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v108 = (uint64_t)v107 + (v106 << 3) + 0x5540;
        if (*(uint64_u *)v108 != 0) {
            *(uint64_u *)v108 = 0;
            v107->f0x20_64 = v107->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v105 & 3));
            sub_144da8e20(v107, v105, 0);
            *(uint16_u *)((void *)v107 + (v106 << 1) + 0x70c0) = 0;
        }
    }
    *(uint32_u *)&g_149164090 = *(uint32_u *)&g_149164090 - 1;
    if (v12 != 0 && *(uint8_t *)&g_149fd6234 == 0) {
        sub_1408759b0(local_b8);
        sub_144fa0510(v3, *(uint32_u *)local_b8, *(uint32_u *)&local_b8[4]);
    }
    return;
}
