#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414b9800.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019db0.h"
#include "unsorted/140031a00.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140038430.h"
#include "unsorted/1400461f0.h"
#include "unsorted/140046740.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/140060340.h"
#include "unsorted/140094360.h"
#include "unsorted/1400ea610.h"
#include "unsorted/14011f640.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401cca20.h"
#include "unsorted/14062aa60.h"
#include "unsorted/140770ab0.h"
#include "unsorted/14089d000.h"
#include "unsorted/140ee3b40.h"
#include "unsorted/14122f2f0.h"
#include "unsorted/141fb57a0.h"
#include "unsorted/142475aa0.h"
#include "unsorted/142913630.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145003f30.h"
#include "unsorted/1451d17a0.h"
#include "unsorted/1451d1b40.h"
#include "unsorted/145250410.h"
#include "unsorted/145355850.h"
#include "unsorted/1453b60f0.h"
#include "unsorted/145432060.h"
#include "unsorted/1455db8cc.h"

void class_1463008d0::vf9()
{
    uint64_t v1, v6, v9;
    v256_t v2, v3, v4;
    uint128_t v5;
    void *v7, *v8;
    uint8_t local_848[64];
    uint8_t local_808[64];
    uint8_t local_7c8[96];
    uint8_t local_768[256];

    v1 = (int64_t)*(int32_u *)&g_14a210d14 * 1840;
    sub_1414baa30(((struct s_140ee3bf0_0 *)(((char *)((void *)this)) + 0x2ec8)));
    sub_14089d3b0();
    *(v256_u *)&local_7c8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_7c8 = v256(0, 0, 0, 0);
    memcpy(local_768, g_14a94bbb0 + v1, 1840);
    sub_144fa0510(((struct s_140031a00_35 *)(local_768)), 0.0, 0.0);
    v2 = *(v256_u *)&local_768[128];
    v3 = *(v256_u *)&local_768[192];
    v4 = *(v256_u *)&local_768[224];
    *(v256_u *)&local_848[32] = *(v256_u *)&local_768[160];
    v5 = *(uint128_t *)(g_14a94bca0 + v1);
    *(v256_u *)local_848 = v2;
    *(v256_u *)local_808 = v3;
    *(v256_u *)&local_808[32] = v4;
    *(uint128_t *)local_768 = v5;
    sub_1414b9980(((struct s_140047530_0 *)(local_7c8)), local_848, local_808, local_768);
    v6 = sub_145250410();
    v7 = ((char *)((void *)this)) + 8;
    v8 = ((char *)((void *)this)) + 88;
    sub_1414ba0d0(((struct s_141fb57a0_0 *)(v7)), ((void *)(*(uint64_u *)(*(uint64_u *)&g_1492db3b0 + 0xc158))), ((struct s_1401cca20_0 *)(((char *)((void *)this)) + 72)), local_7c8, v6, ((uint64_t)(v8)), 1);
    v9 = sub_145250410();
    sub_1414b9a70(((struct s_141fb57a0_0 *)(v7)), ((void *)(*(uint64_u *)(*(uint64_u *)&g_1492db3b0 + 0xc158))), local_7c8, v9, ((uint64_t)(v8)), ((uint64_t)(((char *)((void *)this)) + 168)), 1, 1);
    return;
}

void sub_1414b9980(struct s_140047530_0 *a1, void *a2, void *a3, void *a4)
{
    v256_t v1;
    uint8_t local_798[64];
    uint8_t local_758[1814];

    sub_1451d17a0(((struct s_140031a00_35 *)(local_758)));
    if (*(uint8_t *)&local_758[1813] == 0) {
        *(uint64_u *)local_798 = 0x3f800000;
        *(uint64_u *)&local_798[8] = 0;
        *(uint64_u *)&local_798[16] = 0x3f80000000000000;
        *(uint64_u *)&local_798[24] = 0;
        *(uint64_u *)&local_798[32] = 0;
        *(uint64_u *)&local_798[40] = 0x3f800000;
        *(uint128_t *)&local_798[48] = 0;
        sub_144e3d5c0(((struct s_140031a00_35 *)(local_758)), local_798, 0);
    }
    *(uint8_t *)&local_758[1813] = 1;
    sub_140770ab0(((struct s_140031a00_35 *)(local_758)), a2);
    v1 = *(v256_u *)a3;
    *(v256_u *)&local_798[16] = *(v256_u *)(((char *)(a3)) + 16);
    *(v256_u *)local_798 = v1;
    *(uint128_t *)&local_798[48] = v_fsub32x4(*(uint128_t *)(((char *)(a3)) + 48), v_shuffle32x4(0, *(uint128_u *)a4, 4, 5, 6, 3));
    sub_144fa32f0(((struct s_140031a00_35 *)(local_758)), ((struct s_1401ec2b0_35 *)(local_798)), 0);
    sub_140047530(a1, ((struct s_140047530_1 *)(local_758)));
    return;
}

int8_t sub_1414b9a70(struct s_141fb57a0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    struct s_1414b9a70_33 *v1;
    struct s_1414b9a70_34 *v2;
    uint64_t v3, v18, v19, v20, v22, v23, v25, v26, v34, v35, v37, v38, v41, v42, v44, v47, v49, v56;
    struct s_145003f30_0 *v4;
    uint8_t v5, v39, v60;
    bool v6;
    struct s_1414b9a70_36 *v7;
    v256_t v8, v9;
    struct s_1414b9a70_37 *v10;
    struct s_1414b9a70_39 *v11;
    struct s_1414b9a70_40 *v12;
    struct s_1414b9a70_41 *v13;
    struct s_1414b9a70_42 *v14;
    struct s_1414b9a70_43 *v15;
    struct s_1414b9a70_44 *v16;
    uint16_t v17, v21, v24, v33, v36, v40;
    struct s_1414b9a70_46 *v27;
    struct s_1414b9a70_47 *v28;
    struct s_1414b9a70_48 *v29;
    struct s_1414b9a70_49 *v30;
    struct s_1414b9a70_50 *v31;
    struct s_1414b9a70_51 *v32;
    struct s_1414b9a70_52 *v43;
    struct s_1414b9a70_53 *v45, *v46;
    void *v48, *v50, *v51, *v52, *v53, *v54, *v55, *v57, *v59;
    struct s_14248ca90_1 *v58;
    uint8_t local_7f0[6];
    uint128_t local_7e8;
    uint8_t local_7d8[96];
    uint8_t local_778[1848];

    v1 = (struct s_1414b9a70_33 *)a6;
    v2 = (struct s_1414b9a70_34 *)a5;
    memcpy(local_778, g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840, 1840);
    v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_145355850(((struct s_140031a00_35 *)(local_778)), 1);
    v4 = (struct s_145003f30_0 *)sub_145003f30(((struct s_140031a00_35 *)(local_778)), v3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = a8;
    v6 = a4 != 0;
    v7 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_7e8 = 0;
    v8 = *(v256_u *)(((char *)(a3)) + 32);
    v9 = *(v256_u *)(((char *)(a3)) + 64);
    v10 = (struct s_1414b9a70_37 *)v7->f0x12a8_64;
    *(v256_u *)local_7d8 = *(v256_u *)a3;
    *(v256_u *)&local_7d8[32] = v8;
    *(v256_u *)&local_7d8[64] = v9;
    sub_14089d7a0(local_7d8, v6, 0, 0, ((uint64_t)(&local_7e8)), v5);
    sub_1429187f0(v1);
    sub_141fb57a0(a1, a2);
    v11 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v2->f0x8_64 + 40)));
    if (v11 != NULL) {
        v12 = (struct s_1414b9a70_40 *)v11->f0x8_64;
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7f0[4] = v11->f0x16_16;
            *(uint32_u *)local_7f0 = v11->f0x12_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 1, v12, ((struct s_140037f30_1 *)(local_7f0)), 259);
        }
    }
    v13 = (struct s_1414b9a70_41 *)v2->f0x30_64;
    if (v13 != NULL) {
        v14 = (struct s_1414b9a70_42 *)v13->f0x8_64;
        if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7f0[4] = v13->f0x16_16;
            *(uint32_u *)local_7f0 = v13->f0x12_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 1, v14, ((struct s_140037f30_1 *)(local_7f0)), 261);
        }
    }
    v15 = (struct s_1414b9a70_43 *)v2->f0x40_64;
    if (v15 != NULL) {
        v16 = (struct s_1414b9a70_44 *)v15->f0x8_64;
        if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7f0[4] = v15->f0x16_16;
            *(uint32_u *)local_7f0 = v15->f0x12_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 1, v16, ((struct s_140037f30_1 *)(local_7f0)), 262);
        }
    }
    v17 = *(uint16_u *)&g_147b9a2b2;
    if (v17 != 0) {
        v18 = (uint32_t)v17 >> 2;
        v19 = *(uint64_u *)(v2->f0x8_64 + 40);
        v20 = (uint64_t)v10 + (v18 << 3) + 64;
        if (*(uint64_u *)v20 != v19) {
            *(uint64_u *)v20 = v19;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
            sub_144d9dcb0(v10, v17, 0);
            *(uint16_u *)(((char *)((void *)v10)) + (v18 << 1) + 0x6200) = 0;
        }
    }
    v21 = *(uint16_u *)&g_147b9a2c2;
    if (v21 != 0) {
        v22 = v2->f0x30_64;
        v23 = (uint64_t)v10 + ((uint64_t)((uint32_t)v21 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v23 != v22) {
            *(uint64_u *)v23 = v22;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)16 << ((uint8_t)v21 & 3));
        }
    }
    if (!v6) {
        a4 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
    }
    v24 = *(uint16_u *)&g_147b9a2b6;
    if (v24 != 0) {
        v25 = (uint32_t)v24 >> 2;
        v26 = (uint64_t)v10 + (v25 << 3) + 64;
        if (*(uint64_u *)v26 != a4) {
            *(uint64_u *)v26 = a4;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)1 << ((uint8_t)v24 & 3));
            sub_144d9dcb0(v10, v24, 0);
            *(uint16_u *)(((char *)((void *)v10)) + (v25 << 1) + 0x6200) = 0;
        }
    }
    v27 = (struct s_1414b9a70_46 *)v1->f0x10_64;
    if (v27 != NULL) {
        v28 = (struct s_1414b9a70_47 *)v27->f0x8_64;
        if ((uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7f0[4] = v27->f0x16_16;
            *(uint32_u *)local_7f0 = v27->f0x12_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 1, v28, ((struct s_140037f30_1 *)(local_7f0)), 261);
        }
    }
    v29 = (struct s_1414b9a70_48 *)v1->f0x30_64;
    if (v29 != NULL) {
        v30 = (struct s_1414b9a70_49 *)v29->f0x8_64;
        if ((uint16_t)(v30->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7f0[4] = v29->f0x16_16;
            *(uint32_u *)local_7f0 = v29->f0x12_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 1, v30, ((struct s_140037f30_1 *)(local_7f0)), 261);
        }
    }
    v31 = (struct s_1414b9a70_50 *)v1->f0x40_64;
    if (v31 != NULL) {
        v32 = (struct s_1414b9a70_51 *)v31->f0x8_64;
        if ((uint16_t)(v32->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7f0[4] = v31->f0x16_16;
            *(uint32_u *)local_7f0 = v31->f0x12_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 1, v32, ((struct s_140037f30_1 *)(local_7f0)), 261);
        }
    }
    v33 = *(uint16_u *)&g_147b9a2ca;
    if (v33 != 0) {
        v34 = v1->f0x10_64;
        v35 = (uint64_t)v10 + ((uint64_t)((uint32_t)v33 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v35 != v34) {
            *(uint64_u *)v35 = v34;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)16 << ((uint8_t)v33 & 3));
        }
    }
    v36 = *(uint16_u *)&g_147b9a2c6;
    if (v36 != 0) {
        v37 = v1->f0x30_64;
        v38 = (uint64_t)v10 + ((uint64_t)((uint32_t)v36 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v38 != v37) {
            *(uint64_u *)v38 = v37;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)16 << ((uint8_t)v36 & 3));
        }
    }
    v39 = a7;
    v40 = *(uint16_u *)&g_147b9a2c8;
    if (v40 != 0) {
        v41 = v1->f0x40_64;
        v42 = (uint64_t)v10 + ((uint64_t)((uint32_t)v40 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v42 != v41) {
            *(uint64_u *)v42 = v41;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)16 << ((uint8_t)v40 & 3));
        }
    }
    v43 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a268));
    v44 = v43->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v43->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147b9a272 << 2)) >> 15) & 0x1ff) + v39) * 24;
    v10->f0x12298_64 = v44;
    v45 = ((struct s_140032520_39 *)(*(ptr_u *)(v43->f0xc60_64 + ((uint64_t)*(uint8_t *)(v44 + 5) << 3))));
    v46 = (struct s_1414b9a70_53 *)v10->f0x10_64;
    if (v46 != v45) {
        if (v45 == NULL || v46 == NULL) {
            v47 = 0x700002f0ff;
        } else {
            v48 = (void *)v46->f0xe8_64;
            if (v48 == NULL) {
                v49 = 4113;
            } else {
                v50 = (void *)v45->f0xe8_64;
                if (v50 == NULL) {
                    v49 = 4113;
                } else if (*(uint64_u *)v48 != *(uint64_u *)v50) {
                    v49 = 4113;
                } else if (v45->f0x108_8 != v46->f0x108_8) {
                    v49 = 4113;
                } else {
                    v49 = 0;
                }
            }
            v51 = (void *)v46->f0xf0_64;
            if (v51 == NULL) {
                v49 = v49 | 0x2022;
            } else {
                v52 = (void *)v45->f0xf0_64;
                if (v52 == NULL) {
                    v49 = v49 | 0x2022;
                } else if (*(uint64_u *)v51 != *(uint64_u *)v52) {
                    v49 = v49 | 0x2022;
                } else if (v45->f0x109_8 != v46->f0x109_8) {
                    v49 = v49 | 0x2022;
                }
            }
            v53 = (void *)v46->f0xf8_64;
            if (v53 == NULL) {
                v49 = v49 | 0x4044;
            } else {
                v54 = (void *)v45->f0xf8_64;
                if (v54 == NULL) {
                    v49 = v49 | 0x4044;
                } else if (*(uint64_u *)v53 != *(uint64_u *)v54) {
                    v49 = v49 | 0x4044;
                } else if (v45->f0x10a_8 != v46->f0x10a_8) {
                    v49 = v49 | 0x4044;
                }
            }
            v55 = (void *)v46->f0x100_64;
            if (v55 == NULL) {
                v56 = v49 | 0x8088;
                v47 = v56 | 0x20000;
            } else {
                v57 = (void *)v45->f0x100_64;
                if (v57 == NULL) {
                    v49 = v49 | 0x8088;
                } else if (*(uint64_u *)v55 != *(uint64_u *)v57) {
                    v49 = v49 | 0x8088;
                } else if (v45->f0x10b_8 != v46->f0x10b_8) {
                    v49 = v49 | 0x8088;
                }
                v47 = v49 | 0x20000;
            }
        }
        v10->f0x10_64 = (uint64_t)v45;
        v10->f0x20_64 = v10->f0x20_64 | v47;
    }
    v58 = (struct s_14248ca90_1 *)v2->f0x38_64;
    v10->f0x121a4_8 = 1;
    sub_14248ca90(v10, v58, 0);
    if ((*(uint32_u *)v10->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v10) != 0) {
            v59 = (void *)v10->f0x12198_64;
            while ((*(uint32_u *)v59 & 0xe000000) != 0x2000000) {
                sub_140037a50(v59, 0, 1);
            }
            sub_140056cb0(v10, __noarg, __noarg);
        }
    }
    sub_145003f30(v4, v3);
    sub_14089d3d0();
    v60 = v2->f0x48_8;
    v1->f0x48_8 = v60;
    return v60;
}

void sub_1414ba0d0(struct s_141fb57a0_0 *a1, void *a2, struct s_1414ba0d0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_1414ba0d0_35 *v1;
    struct s_1414ba0d0_36 *v2;
    struct s_1414ba0d0_37 *v3;
    uint16_t v4, v25, v28, v31, v34, v37, v63, v66;
    uint64_t v5, v6, v7, v9, v10, v16, v26, v27, v29, v30, v32, v33, v35, v36, v38, v39, v41, v42, v45,
        v47, v54, v64, v65, v67, v68, v69, v71, v74, v76, v83;
    uint8_t v8;
    struct s_145003f30_0 *v11;
    bool v12;
    v256_t v13, v14;
    uint32_t v15, v56;
    struct s_1414ba0d0_38 *v17, *v58, *v87;
    struct s_1414ba0d0_39 *v18, *v59, *v88;
    struct s_1414ba0d0_40 *v19;
    struct s_1414ba0d0_41 *v20;
    struct s_1414ba0d0_42 *v21, *v61;
    struct s_1414ba0d0_43 *v22, *v62;
    struct s_1414ba0d0_44 *v23;
    struct s_1414ba0d0_45 *v24;
    struct s_1414ba0d0_47 *v40;
    struct s_1414ba0d0_48 *v43, *v44, *v72, *v73;
    void *v46, *v48, *v49, *v50, *v51, *v52, *v53, *v55, *v57, *v75, *v77, *v78, *v79, *v80, *v81, *v82,
        *v84, *v86;
    struct s_1414ba0d0_49 *v60;
    struct s_1414ba0d0_50 *v70;
    struct s_14248ca90_1 *v85;
    uint8_t local_7e0[6];
    uint128_t local_7d8;
    uint8_t local_7c8[96];
    uint8_t local_768[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_141fb57a0(a1, a2);
    v2 = (struct s_1414ba0d0_36 *)a3->f0x8_64;
    if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_768 = 0xffffffff;
        *(uint16_u *)&local_768[4] = 0xffff;
        sub_144dbce00(v1, 0, v2, ((struct s_140037f30_1 *)(local_768)), 259);
        v2 = (struct s_1414ba0d0_36 *)a3->f0x8_64;
    }
    v3 = (struct s_1414ba0d0_37 *)a6;
    v4 = *(uint16_u *)&g_147b9a2a8;
    if (v4 != 0) {
        v5 = v2->f0x28_64;
        v6 = (uint32_t)v4 >> 2;
        v7 = (uint64_t)v1 + (v6 << 3) + 64;
        if (*(uint64_u *)v7 != v5) {
            *(uint64_u *)v7 = v5;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
            sub_144d9dcb0(v1, v4, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v6 << 1) + 0x6200) = 0;
        }
    }
    sub_1429187f0(v3);
    if (a3->f0x4_32 == 0) {
        return;
    }
    v8 = a7;
    v9 = a5;
    memcpy(local_768, g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840, 1840);
    v10 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_145355850(((struct s_140031a00_35 *)(local_768)), 1);
    v11 = (struct s_145003f30_0 *)sub_145003f30(((struct s_140031a00_35 *)(local_768)), v10);
    local_7d8 = 0;
    v12 = v9 != 0;
    v13 = *(v256_u *)a4;
    v14 = *(v256_u *)(((char *)(a4)) + 32);
    v15 = v3->f0x0_32;
    v16 = v3->f0x4_32;
    *(v256_u *)&local_7c8[64] = *(v256_u *)(((char *)(a4)) + 64);
    *(v256_u *)&local_7c8[32] = v14;
    *(v256_u *)local_7c8 = v13;
    sub_14089d7a0(local_7c8, v12, v15, v16, ((uint64_t)(&local_7d8)), v8);
    v17 = (struct s_1414ba0d0_38 *)v3->f0x10_64;
    if (v17 != NULL) {
        v18 = (struct s_1414ba0d0_39 *)v17->f0x8_64;
        if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7e0[4] = v17->f0x16_16;
            *(uint32_u *)local_7e0 = v17->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v18, ((struct s_140037f30_1 *)(local_7e0)), 261);
        }
    }
    v19 = (struct s_1414ba0d0_40 *)v3->f0x20_64;
    if (v19 != NULL) {
        v20 = (struct s_1414ba0d0_41 *)v19->f0x8_64;
        if ((uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7e0[4] = v19->f0x16_16;
            *(uint32_u *)local_7e0 = v19->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v20, ((struct s_140037f30_1 *)(local_7e0)), 261);
        }
    }
    v21 = (struct s_1414ba0d0_42 *)v3->f0x30_64;
    if (v21 != NULL) {
        v22 = (struct s_1414ba0d0_43 *)v21->f0x8_64;
        if ((uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7e0[4] = v21->f0x16_16;
            *(uint32_u *)local_7e0 = v21->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v22, ((struct s_140037f30_1 *)(local_7e0)), 261);
        }
    }
    v23 = (struct s_1414ba0d0_44 *)v3->f0x40_64;
    if (v23 != NULL) {
        v24 = (struct s_1414ba0d0_45 *)v23->f0x8_64;
        if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7e0[4] = v23->f0x16_16;
            *(uint32_u *)local_7e0 = v23->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v24, ((struct s_140037f30_1 *)(local_7e0)), 261);
        }
    }
    v25 = *(uint16_u *)&g_147b9a2ca;
    if (v25 != 0) {
        v26 = v3->f0x10_64;
        v27 = (uint64_t)v1 + ((uint64_t)((uint32_t)v25 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v27 != v26) {
            *(uint64_u *)v27 = v26;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v25 & 3));
        }
    }
    v28 = *(uint16_u *)&g_147b9a2ce;
    if (v28 != 0) {
        v29 = v3->f0x20_64;
        v30 = (uint64_t)v1 + ((uint64_t)((uint32_t)v28 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v30 != v29) {
            *(uint64_u *)v30 = v29;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v28 & 3));
        }
    }
    v31 = *(uint16_u *)&g_147b9a2c2;
    if (v31 != 0) {
        v32 = v3->f0x30_64;
        v33 = (uint64_t)v1 + ((uint64_t)((uint32_t)v31 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v33 != v32) {
            *(uint64_u *)v33 = v32;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v31 & 3));
        }
    }
    v34 = *(uint16_u *)&g_147b9a2c4;
    if (v34 != 0) {
        v35 = v3->f0x40_64;
        v36 = (uint64_t)v1 + ((uint64_t)((uint32_t)v34 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v36 != v35) {
            *(uint64_u *)v36 = v35;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v34 & 3));
        }
    }
    if (!v12) {
        v9 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
    }
    v37 = *(uint16_u *)&g_147b9a2b6;
    if (v37 != 0) {
        v38 = (uint32_t)v37 >> 2;
        v39 = (uint64_t)v1 + (v38 << 3) + 64;
        if (*(uint64_u *)v39 != v9) {
            *(uint64_u *)v39 = v9;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v37 & 3));
            sub_144d9dcb0(v1, v37, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v38 << 1) + 0x6200) = 0;
        }
    }
    v40 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a268));
    v41 = v3->f0x48_8;
    v42 = v40->f0xc70_64 + (((*(uint32_u *)(v40->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147b9a271 << 2)) >> 15) & 0x1ff) + (v41 << 1) + 1) * 24;
    v1->f0x12298_64 = v42;
    v43 = ((struct s_140032520_39 *)(*(ptr_u *)(v40->f0xc60_64 + ((uint64_t)*(uint8_t *)(v42 + 5) << 3))));
    v44 = (struct s_1414ba0d0_48 *)v1->f0x10_64;
    if (v44 != v43) {
        if (v43 == NULL || v44 == NULL) {
            v45 = 0x700002f0ff;
        } else {
            v46 = (void *)v44->f0xe8_64;
            if (v46 == NULL) {
                v47 = 4113;
            } else {
                v48 = (void *)v43->f0xe8_64;
                if (v48 == NULL) {
                    v47 = 4113;
                } else if (*(uint64_u *)v46 != *(uint64_u *)v48) {
                    v47 = 4113;
                } else if (v43->f0x108_8 != v44->f0x108_8) {
                    v47 = 4113;
                } else {
                    v47 = 0;
                }
            }
            v49 = (void *)v44->f0xf0_64;
            if (v49 == NULL) {
                v47 = v47 | 0x2022;
            } else {
                v50 = (void *)v43->f0xf0_64;
                if (v50 == NULL) {
                    v47 = v47 | 0x2022;
                } else if (*(uint64_u *)v49 != *(uint64_u *)v50) {
                    v47 = v47 | 0x2022;
                } else if (v43->f0x109_8 != v44->f0x109_8) {
                    v47 = v47 | 0x2022;
                }
            }
            v51 = (void *)v44->f0xf8_64;
            if (v51 == NULL) {
                v47 = v47 | 0x4044;
            } else {
                v52 = (void *)v43->f0xf8_64;
                if (v52 == NULL) {
                    v47 = v47 | 0x4044;
                } else if (*(uint64_u *)v51 != *(uint64_u *)v52) {
                    v47 = v47 | 0x4044;
                } else if (v43->f0x10a_8 != v44->f0x10a_8) {
                    v47 = v47 | 0x4044;
                }
            }
            v53 = (void *)v44->f0x100_64;
            if (v53 == NULL) {
                v54 = v47 | 0x8088;
                v45 = v54 | 0x20000;
            } else {
                v55 = (void *)v43->f0x100_64;
                if (v55 == NULL) {
                    v47 = v47 | 0x8088;
                } else if (*(uint64_u *)v53 != *(uint64_u *)v55) {
                    v47 = v47 | 0x8088;
                } else if (v43->f0x10b_8 != v44->f0x10b_8) {
                    v47 = v47 | 0x8088;
                }
                v45 = v47 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v43;
        v1->f0x20_64 = v1->f0x20_64 | v45;
    }
    v56 = a3->f0x4_32;
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, v56, 1, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v57 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v57 & 0xe000000) != 0x2000000) {
                sub_140037a50(v57, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v58 = (struct s_1414ba0d0_38 *)v3->f0x10_64;
    if (v58 != NULL) {
        v59 = (struct s_1414ba0d0_39 *)v58->f0x8_64;
        if ((uint16_t)(v59->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7e0[4] = v58->f0x16_16;
            *(uint32_u *)local_7e0 = v58->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v59, ((struct s_140037f30_1 *)(local_7e0)), 261);
        }
    }
    v60 = (struct s_1414ba0d0_49 *)v3->f0x18_64;
    if (v60 != NULL && (uint16_t)(v60->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_7e0 = 0xffffffff;
        *(uint16_u *)&local_7e0[4] = 0xffff;
        sub_144dbce00(v1, 1, v60, ((struct s_140037f30_1 *)(local_7e0)), 259);
    }
    v61 = (struct s_1414ba0d0_42 *)v3->f0x30_64;
    if (v61 != NULL) {
        v62 = (struct s_1414ba0d0_43 *)v61->f0x8_64;
        if ((uint16_t)(v62->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7e0[4] = v61->f0x16_16;
            *(uint32_u *)local_7e0 = v61->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v62, ((struct s_140037f30_1 *)(local_7e0)), 262);
        }
    }
    v63 = *(uint16_u *)&g_147b9a2ca;
    if (v63 != 0) {
        v64 = v3->f0x10_64;
        v65 = (uint64_t)v1 + ((uint64_t)((uint32_t)v63 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v65 != v64) {
            *(uint64_u *)v65 = v64;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v63 & 3));
        }
    }
    v66 = *(uint16_u *)&g_147b9a2b4;
    if (v66 != 0) {
        v67 = (uint32_t)v66 >> 2;
        v68 = *(uint64_u *)(v3->f0x18_64 + 40);
        v69 = (uint64_t)v1 + (v67 << 3) + 64;
        if (*(uint64_u *)v69 != v68) {
            *(uint64_u *)v69 = v68;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v66 & 3));
            sub_144d9dcb0(v1, v66, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v67 << 1) + 0x6200) = 0;
        }
    }
    v70 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a268));
    v71 = v70->f0xc70_64 + (((*(uint32_u *)(v70->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147b9a271 << 2)) >> 15) & 0x1ff) + v41 + 4) * 24;
    v1->f0x12298_64 = v71;
    v72 = ((struct s_140032520_39 *)(*(ptr_u *)(v70->f0xc60_64 + ((uint64_t)*(uint8_t *)(v71 + 5) << 3))));
    v73 = (struct s_1414ba0d0_48 *)v1->f0x10_64;
    if (v73 != v72) {
        if (v72 == NULL || v73 == NULL) {
            v74 = 0x700002f0ff;
        } else {
            v75 = (void *)v73->f0xe8_64;
            if (v75 == NULL) {
                v76 = 4113;
            } else {
                v77 = (void *)v72->f0xe8_64;
                if (v77 == NULL) {
                    v76 = 4113;
                } else if (*(uint64_u *)v75 != *(uint64_u *)v77) {
                    v76 = 4113;
                } else if (v72->f0x108_8 != v73->f0x108_8) {
                    v76 = 4113;
                } else {
                    v76 = 0;
                }
            }
            v78 = (void *)v73->f0xf0_64;
            if (v78 == NULL) {
                v76 = v76 | 0x2022;
            } else {
                v79 = (void *)v72->f0xf0_64;
                if (v79 == NULL) {
                    v76 = v76 | 0x2022;
                } else if (*(uint64_u *)v78 != *(uint64_u *)v79) {
                    v76 = v76 | 0x2022;
                } else if (v72->f0x109_8 != v73->f0x109_8) {
                    v76 = v76 | 0x2022;
                }
            }
            v80 = (void *)v73->f0xf8_64;
            if (v80 == NULL) {
                v76 = v76 | 0x4044;
            } else {
                v81 = (void *)v72->f0xf8_64;
                if (v81 == NULL) {
                    v76 = v76 | 0x4044;
                } else if (*(uint64_u *)v80 != *(uint64_u *)v81) {
                    v76 = v76 | 0x4044;
                } else if (v72->f0x10a_8 != v73->f0x10a_8) {
                    v76 = v76 | 0x4044;
                }
            }
            v82 = (void *)v73->f0x100_64;
            if (v82 == NULL) {
                v83 = v76 | 0x8088;
                v74 = v83 | 0x20000;
            } else {
                v84 = (void *)v72->f0x100_64;
                if (v84 == NULL) {
                    v76 = v76 | 0x8088;
                } else if (*(uint64_u *)v82 != *(uint64_u *)v84) {
                    v76 = v76 | 0x8088;
                } else if (v72->f0x10b_8 != v73->f0x10b_8) {
                    v76 = v76 | 0x8088;
                }
                v74 = v76 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v72;
        v1->f0x20_64 = v1->f0x20_64 | v74;
    }
    v85 = (struct s_14248ca90_1 *)v3->f0x28_64;
    v1->f0x121a4_8 = 1;
    sub_14248ca90(v1, v85, 32);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v86 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v86 & 0xe000000) != 0x2000000) {
                sub_140037a50(v86, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v87 = (struct s_1414ba0d0_38 *)v3->f0x10_64;
    if (v87 != NULL) {
        v88 = (struct s_1414ba0d0_39 *)v87->f0x8_64;
        if ((uint16_t)(v88->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7e0[4] = v87->f0x16_16;
            *(uint32_u *)local_7e0 = v87->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v88, ((struct s_140037f30_1 *)(local_7e0)), 259);
        }
    }
    sub_145003f30(v11, v10);
    sub_14089d3d0();
    return;
}

void sub_1414baa30(struct s_1414baa30_0 *a1)
{
    uint32_t v1, v29, v49, v106;
    uint64_t v2, v5, v11, v14, v15, v16, v18, v19, v21, v25, v51, v53, v63, v65, v68, v70, v77, v79, v86,
        v88, v89, v90, v92, v95, v97, v104, v114, v115, v117, v118, v120, v123, v125, v132, v134, v142;
    struct s_1414baa30_35 *v3;
    void *v4, *v9, *v13, *v17, *v20, *v26, *v52, *v54, *v55, *v59, *v69, *v71, *v72, *v73, *v74, *v75,
        *v76, *v78, *v80, *v96, *v98, *v99, *v100, *v101, *v102, *v103, *v105, *v107, *v110, *v124, *v126,
        *v127, *v128, *v129, *v130, *v131, *v133, *v135, *v138;
    uint128_t v6, v22, v23, v24, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v139, v141;
    uint16_t v7, v8, v56, v62, v85, v87, v113, v116;
    uint8_t v10;
    struct s_1414baa30_36 *v12;
    struct s_1414baa30_39 *v27;
    struct s_1414baa30_40 *v28;
    float v46, v140;
    struct s_1414baa30_41 *v47;
    struct s_1414baa30_42 *v48;
    struct s_1414baa30_43 *v50;
    struct s_1414baa30_46 *v57;
    struct s_1414baa30_47 *v58;
    struct s_1414baa30_48 *v60;
    struct s_1414baa30_49 *v61;
    struct s_1414baa30_50 *v64;
    struct s_1414baa30_51 *v66, *v67, *v93, *v94, *v121, *v122;
    struct s_1414baa30_52 *v81;
    struct s_1414baa30_53 *v82;
    struct s_1414baa30_54 *v83;
    struct s_1414baa30_55 *v84;
    struct s_1414baa30_58 *v91;
    struct s_1414baa30_59 *v108;
    struct s_1414baa30_60 *v109;
    struct s_1414baa30_61 *v111;
    struct s_1414baa30_62 *v112;
    struct s_1414baa30_63 *v119;
    struct s_1414baa30_64 *v136;
    struct s_1414baa30_65 *v137;
    uint8_t local_908[32];
    uint8_t local_8e8[128];
    uint128_t local_868;
    uint8_t local_858[64];
    uint8_t local_818[1814];

    v1 = a1->f0x220_32;
    *(ptr_u *)&local_908[8] = a1;
    if (v1 == 0) {
        *(uint32_u *)(*(uint64_u *)&local_908[8] + 544) = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v4 = ((char *)((void *)v3)) + 0x12350;
    *(uint128_t *)&local_8e8[80] = *(uint128_u *)v4;
    v5 = v3->f0x12370_64;
    v6 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 1, 1, 3, 3);
    if (!f32_lessgreater(as_f32((uint32_t)v5), 0.0f) && !f32_unordered(as_f32((uint32_t)v5), 0.0f)) {
        if (!f32_lessgreater(as_f32((uint32_t)v6), 1.0f) && !f32_unordered(as_f32((uint32_t)v6), 1.0f)) goto L_1414bab2f;
    }
    v3->f0x12370_64 = 0x3f80000000000000;
    v3->f0x12523_8 = v3->f0x12523_8 | 0x40;
L_1414bab2f:
    v7 = *(uint16_u *)&g_147bb4892;
    if (v3->f0x1236e_16 != v7) {
        v3->f0x1236e_16 = v7;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v7) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (v3->f0x12368_32 != 255) {
        v3->f0x12368_32 = 255;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 255) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    v8 = *(uint16_u *)&g_147bb4890;
    *(uint64_u *)&local_8e8[112] = v5;
    *(uint64_u *)&local_8e8[120] = 0;
    if (v3->f0x12378_16 != v8) {
        v3->f0x12378_16 = v8;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    v9 = ((char *)((void *)v3)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v9 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v9)) + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v3)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    v10 = *(uint8_t *)&g_147bb4894;
    if (v3->f0x1236c_8 != v10) {
        v3->f0x1236c_8 = v10;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v10) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v11 = v3->f0x12360_64;
    *(uint128_t *)&local_8e8[96] = v6;
    if (v11 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    v12 = ((struct s_14018d860_44 *)(*(ptr_u *)&local_908[8]));
    *(ptr_u *)&local_908[16] = v4;
    if (v12->f0x220_32 != 0) {
        v13 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_908[24] = *(uint64_u *)&local_908[8] + 32;
        *(uint64_u *)&local_8e8[64] = *(uint64_u *)v13 + 4792;
        v14 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v15 = v14 << 4;
            v16 = *(uint64_u *)&local_908[24] + v15;
            v17 = *(ptr_u *)(*(uint64_u *)&local_908[8] + 16);
            v18 = (uint64_t)*(uint32_u *)(v16 + 4) << 7;
            *(uint64_u *)&local_8e8[72] = *(uint64_u *)*(uint64_u *)&local_8e8[64];
            v19 = *(uint32_u *)v16;
            v20 = ((char *)(v17)) + v18;
            *(uint32_u *)(*(uint64_u *)(((char *)(v20)) + 64) + (v19 << 2)) = 1;
            v21 = *(uint64_u *)(((char *)(v20)) + 32) + (v19 << 5);
            v22 = *(uint128_t *)v21;
            v23 = *(uint128_t *)(v21 + 16);
            v24 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v23, v22), u128(0x3f800000, 0x0));
            sub_1451d17a0(((struct s_140031a00_35 *)(local_818)));
            v25 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_145003f30(((struct s_140031a00_35 *)(local_818)), v25);
            v26 = ((char *)(v20)) + 112;
            v27 = ((struct s_1414baa30_39 *)(*(ptr_u *)v26));
            v28 = (struct s_1414baa30_40 *)v27->f0x8_64;
            v29 = v27->f0x12_8;
            *(uint64_u *)local_8e8 = 0;
            *(uint128_u *)&local_8e8[8] = v_shuffle64x2(v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v28->f0x38_32, (uint64_t)((v29 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))), 0x3f80000000000000, 0, 2);
            sub_1451d1b40(((struct s_140031a00_35 *)(local_818)), ((struct s_140001830_35 *)(local_8e8)));
            v30 = v_fmul32x4(v24, u128(0x40000000, 0x0));
            v31 = v_fmul32x4(u128(0x3f800000, 0x0), v24);
            *(uint128_t *)&local_858[48] = v31;
            v32 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = rsqrtps(v34);
            v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v30);
            v37 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
            *(uint128_t *)&local_858[32] = v36;
            v38 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
            v39 = v_fmuladd32x4(v_fneg32x4(v38), u128(0x3f800000, 0x0), v_fmul32x4(0x3f800000, v37));
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39);
            *(uint128_t *)local_858 = v44;
            *(uint128_t *)&local_858[16] = v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v38));
            sub_144fa32f0(((struct s_140031a00_35 *)(local_818)), ((struct s_1401ec2b0_35 *)(local_858)), 0);
            v45 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
            v46 = as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2));
            sub_145432060(((struct s_140031a00_35 *)(local_818)), v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24, v45 ^ u128(0x8000000080000000, 0x8000000080000000), (uint32_t)v45, 0, v46 + v46);
            if (*(uint8_t *)&local_818[1813] == 0) {
                *(uint64_u *)local_8e8 = 0x3f800000;
                *(uint64_u *)&local_8e8[8] = 0;
                *(uint64_u *)&local_8e8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_8e8[24] = 0;
                *(uint64_u *)&local_8e8[32] = 0;
                *(uint64_u *)&local_8e8[40] = 0x3f800000;
                *(uint128_t *)&local_8e8[48] = 0;
                sub_144e3d5c0(((struct s_140031a00_35 *)(local_818)), local_8e8, 0);
            }
            *(uint8_t *)&local_818[1813] = 1;
            v47 = ((struct s_140124760_0 *)(*(ptr_u *)v26));
            v48 = (struct s_1414baa30_42 *)v47->f0x8_64;
            v49 = v47->f0x12_8;
            *(uint64_u *)local_8e8 = 0;
            v50 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_908[16]));
            *(uint64_u *)&local_8e8[8] = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v48->f0x38_32, (uint64_t)((v49 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)));
            if (*(uint128_u *)local_8e8 != *(uint128_u *)v50) {
                v50->f0x0_64 = *(uint64_u *)local_8e8;
                v50->f0x8_64 = *(uint64_u *)&local_8e8[8];
                v3->f0x12520_64 = ((uint32_t)(*(uint128_u *)v4 != *(uint128_u *)(((char *)((void *)v3)) + 0x123d0)) << 28) | (v3->f0x12520_64 & 0xffffffffefffffff);
                v47 = ((struct s_140124760_0 *)(*(ptr_u *)v26));
                if (v47 == NULL) goto L_b29;
                v48 = (struct s_1414baa30_42 *)v47->f0x8_64;
            }
            if ((uint16_t)(v48->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_8e8[4] = v47->f0x1c_16;
                *(uint32_u *)local_8e8 = v47->f0x18_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 1, v48, ((struct s_140037f30_1 *)(local_8e8)), 270);
            }
        L_b29:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v51 = v15 + *(uint64_u *)&local_908[24];
            sub_1453b60f0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 1, v26, 0, 1, 0, 0);
            local_868 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v23, v22));
            v52 = *(ptr_u *)&local_908[8];
            VCALL(v52, 1)(v52, *(uint64_u *)(*(uint64_u *)v20 + ((uint64_t)*(uint32_u *)v51 << 3)), *(uint64_u *)(v51 + 8), &local_868);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v53 = *(uint64_u *)v2 + 0x1237c;
            if (*(uint8_t *)v53 == 1) {
                *(uint8_t *)v53 = 0;
            }
            v54 = ((char *)(v20)) + 16;
            *(uint32_u *)local_8e8 = *(uint32_u *)v54;
            v55 = ((char *)(v20)) + 24;
            *(uint32_u *)&local_8e8[4] = *(uint32_u *)v55;
            v56 = *(uint16_u *)&g_147bb488e;
            *(uint32_u *)&local_8e8[8] = *(uint32_u *)v51;
            if (v56 != 0) {
                sub_144da8e20(v3, v56, sub_144e3d460(v3, v56, local_8e8, 16));
                *(uint16_u *)(((char *)((void *)v3)) + ((uint64_t)((uint32_t)v56 >> 2) << 1) + 0x70c0) = 0;
            }
            v57 = ((struct s_14005a470_37 *)(*(ptr_u *)v26));
            if (v57 != NULL) {
                v58 = (struct s_1414baa30_47 *)v57->f0x8_64;
                if ((uint16_t)(v58->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_908[4] = v57->f0x1c_16;
                    *(uint32_u *)local_908 = v57->f0x18_32;
                    v3->f0x121a4_8 = 1;
                    sub_144dbce00(v3, 1, v58, ((struct s_140037f30_1 *)(local_908)), 259);
                }
            }
            v59 = ((char *)(v20)) + 104;
            v60 = ((struct s_1401218b0_32 *)(*(ptr_u *)v59));
            if (v60 != NULL) {
                v61 = (struct s_1414baa30_49 *)v60->f0x8_64;
                if ((uint16_t)(v61->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_908[4] = v60->f0x16_16;
                    *(uint32_u *)local_908 = v60->f0x12_32;
                    v3->f0x121a4_8 = 1;
                    sub_144dbce00(v3, 1, v61, ((struct s_140037f30_1 *)(local_908)), 261);
                    v60 = ((struct s_1401218b0_32 *)(*(ptr_u *)v59));
                }
            }
            v62 = *(uint16_u *)&g_147bb4888;
            if (v62 != 0) {
                v63 = (uint64_t)v3 + ((uint64_t)((uint32_t)v62 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v63 != (uint64_t)v60) {
                    *(ptr_u *)v63 = v60;
                    v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v62 & 3));
                }
            }
            v64 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147bb4880));
            v65 = v64->f0xc70_64 + (uint64_t)((*(uint32_u *)(v64->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1469483c4 << 2)) >> 15) & 0x1ff) * 24;
            v3->f0x12298_64 = v65;
            v66 = ((struct s_140032520_39 *)(*(ptr_u *)(v64->f0xc60_64 + ((uint64_t)*(uint8_t *)(v65 + 5) << 3))));
            v67 = (struct s_1414baa30_51 *)v3->f0x10_64;
            if (v67 != v66) {
                if (v66 == NULL || v67 == NULL) {
                    v68 = 0x700002f0ff;
                } else {
                    v69 = (void *)v67->f0xe8_64;
                    if (v69 == NULL) {
                        v70 = 4113;
                    } else {
                        v71 = (void *)v66->f0xe8_64;
                        if (v71 == NULL) {
                            v70 = 4113;
                        } else if (*(uint64_u *)v69 != *(uint64_u *)v71) {
                            v70 = 4113;
                        } else if (v66->f0x108_8 != v67->f0x108_8) {
                            v70 = 4113;
                        } else {
                            v70 = 0;
                        }
                    }
                    v72 = (void *)v67->f0xf0_64;
                    if (v72 == NULL) {
                        v70 = v70 | 0x2022;
                    } else {
                        v73 = (void *)v66->f0xf0_64;
                        if (v73 == NULL) {
                            v70 = v70 | 0x2022;
                        } else if (*(uint64_u *)v72 != *(uint64_u *)v73) {
                            v70 = v70 | 0x2022;
                        } else if (v66->f0x109_8 != v67->f0x109_8) {
                            v70 = v70 | 0x2022;
                        }
                    }
                    v74 = (void *)v67->f0xf8_64;
                    if (v74 == NULL) {
                        v70 = v70 | 0x4044;
                    } else {
                        v75 = (void *)v66->f0xf8_64;
                        if (v75 == NULL) {
                            v70 = v70 | 0x4044;
                        } else if (*(uint64_u *)v74 != *(uint64_u *)v75) {
                            v70 = v70 | 0x4044;
                        } else if (v66->f0x10a_8 != v67->f0x10a_8) {
                            v70 = v70 | 0x4044;
                        }
                    }
                    v76 = (void *)v67->f0x100_64;
                    if (v76 == NULL) {
                        v77 = v70 | 0x8088;
                        v68 = v77 | 0x20000;
                    } else {
                        v78 = (void *)v66->f0x100_64;
                        if (v78 == NULL) {
                            v70 = v70 | 0x8088;
                        } else if (*(uint64_u *)v76 != *(uint64_u *)v78) {
                            v70 = v70 | 0x8088;
                        } else if (v66->f0x10b_8 != v67->f0x10b_8) {
                            v70 = v70 | 0x8088;
                        }
                        v68 = v70 | 0x20000;
                    }
                }
                v3->f0x10_64 = (uint64_t)v66;
                v3->f0x20_64 = v3->f0x20_64 | v68;
            }
            v79 = *(uint32_u *)v54;
            v3->f0x121a4_8 = 1;
            sub_140056a20(v3, (uint32_t)((v79 << 2) + 63) >> 6, 1, 1);
            if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v3) != 0) {
                    v80 = (void *)v3->f0x12198_64;
                    while ((*(uint32_u *)v80 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v80, 0, 1);
                    }
                    sub_140056cb0(v3, __noarg, __noarg);
                }
            }
            v81 = ((struct s_14005a470_37 *)(*(ptr_u *)v26));
            if (v81 != NULL) {
                v82 = (struct s_1414baa30_53 *)v81->f0x8_64;
                if ((uint16_t)(v82->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_908[4] = v81->f0x1c_16;
                    *(uint32_u *)local_908 = v81->f0x18_32;
                    v3->f0x121a4_8 = 1;
                    sub_144dbce00(v3, 1, v82, ((struct s_140037f30_1 *)(local_908)), 259);
                }
            }
            v83 = ((struct s_1401218b0_32 *)(*(ptr_u *)v59));
            if (v83 != NULL) {
                v84 = (struct s_1414baa30_55 *)v83->f0x8_64;
                if ((uint16_t)(v84->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_908[4] = v83->f0x16_16;
                    *(uint32_u *)local_908 = v83->f0x12_32;
                    v3->f0x121a4_8 = 1;
                    sub_144dbce00(v3, 1, v84, ((struct s_140037f30_1 *)(local_908)), 261);
                    v83 = ((struct s_1401218b0_32 *)(*(ptr_u *)v59));
                }
            }
            v85 = *(uint16_u *)&g_147bb4888;
            if (v85 != 0) {
                v86 = (uint64_t)v3 + ((uint64_t)((uint32_t)v85 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v86 != (uint64_t)v83) {
                    *(ptr_u *)v86 = v83;
                    v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v85 & 3));
                }
            }
            v87 = *(uint16_u *)&g_147bb488c;
            if (v87 != 0) {
                v88 = (uint32_t)v87 >> 2;
                v89 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v26 + 8) + 40);
                v90 = (uint64_t)v3 + (v88 << 3) + 64;
                if (*(uint64_u *)v90 != v89) {
                    *(uint64_u *)v90 = v89;
                    v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v87 & 3));
                    sub_144d9dcb0(v3, v87, 0);
                    *(uint16_u *)(((char *)((void *)v3)) + (v88 << 1) + 0x6200) = 0;
                }
            }
            v91 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147bb4880));
            v92 = v91->f0xc70_64 + (uint64_t)((*(uint32_u *)(v91->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1469483c4 << 2)) >> 15) & 0x1ff) * 24;
            v3->f0x12298_64 = v92 + 24;
            v93 = ((struct s_140032520_39 *)(*(ptr_u *)(v91->f0xc60_64 + ((uint64_t)*(uint8_t *)(v92 + 29) << 3))));
            v94 = (struct s_1414baa30_51 *)v3->f0x10_64;
            if (v94 != v93) {
                if (v93 == NULL || v94 == NULL) {
                    v95 = 0x700002f0ff;
                } else {
                    v96 = (void *)v94->f0xe8_64;
                    if (v96 == NULL) {
                        v97 = 4113;
                    } else {
                        v98 = (void *)v93->f0xe8_64;
                        if (v98 == NULL) {
                            v97 = 4113;
                        } else if (*(uint64_u *)v96 != *(uint64_u *)v98) {
                            v97 = 4113;
                        } else if (v93->f0x108_8 != v94->f0x108_8) {
                            v97 = 4113;
                        } else {
                            v97 = 0;
                        }
                    }
                    v99 = (void *)v94->f0xf0_64;
                    if (v99 == NULL) {
                        v97 = v97 | 0x2022;
                    } else {
                        v100 = (void *)v93->f0xf0_64;
                        if (v100 == NULL) {
                            v97 = v97 | 0x2022;
                        } else if (*(uint64_u *)v99 != *(uint64_u *)v100) {
                            v97 = v97 | 0x2022;
                        } else if (v93->f0x109_8 != v94->f0x109_8) {
                            v97 = v97 | 0x2022;
                        }
                    }
                    v101 = (void *)v94->f0xf8_64;
                    if (v101 == NULL) {
                        v97 = v97 | 0x4044;
                    } else {
                        v102 = (void *)v93->f0xf8_64;
                        if (v102 == NULL) {
                            v97 = v97 | 0x4044;
                        } else if (*(uint64_u *)v101 != *(uint64_u *)v102) {
                            v97 = v97 | 0x4044;
                        } else if (v93->f0x10a_8 != v94->f0x10a_8) {
                            v97 = v97 | 0x4044;
                        }
                    }
                    v103 = (void *)v94->f0x100_64;
                    if (v103 == NULL) {
                        v104 = v97 | 0x8088;
                        v95 = v104 | 0x20000;
                    } else {
                        v105 = (void *)v93->f0x100_64;
                        if (v105 == NULL) {
                            v97 = v97 | 0x8088;
                        } else if (*(uint64_u *)v103 != *(uint64_u *)v105) {
                            v97 = v97 | 0x8088;
                        } else if (v93->f0x10b_8 != v94->f0x10b_8) {
                            v97 = v97 | 0x8088;
                        }
                        v95 = v97 | 0x20000;
                    }
                }
                v3->f0x10_64 = (uint64_t)v93;
                v3->f0x20_64 = v3->f0x20_64 | v95;
            }
            v106 = *(uint32_u *)v54 << (*(uint8_t *)v55 & 0x1f);
            v3->f0x121a4_8 = 1;
            sub_140056a20(v3, (v106 * v106 + 63) >> 6, 1, 1);
            if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v3) != 0) {
                    v107 = (void *)v3->f0x12198_64;
                    while ((*(uint32_u *)v107 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v107, 0, 1);
                    }
                    sub_140056cb0(v3, __noarg, __noarg);
                }
            }
            v108 = ((struct s_1401218b0_32 *)(*(ptr_u *)v59));
            if (v108 != NULL) {
                v109 = (struct s_1414baa30_60 *)v108->f0x8_64;
                if ((uint16_t)(v109->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_908[4] = v108->f0x16_16;
                    *(uint32_u *)local_908 = v108->f0x12_32;
                    v3->f0x121a4_8 = 1;
                    sub_144dbce00(v3, 1, v109, ((struct s_140037f30_1 *)(local_908)), 261);
                }
            }
            v110 = ((char *)(v20)) + 88;
            v111 = ((struct s_1401218b0_32 *)(*(ptr_u *)v110));
            if (v111 != NULL) {
                v112 = (struct s_1414baa30_62 *)v111->f0x8_64;
                if ((uint16_t)(v112->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_908[4] = v111->f0x16_16;
                    *(uint32_u *)local_908 = v111->f0x12_32;
                    v3->f0x121a4_8 = 1;
                    sub_144dbce00(v3, 1, v112, ((struct s_140037f30_1 *)(local_908)), 261);
                }
            }
            v113 = *(uint16_u *)&g_147bb4888;
            if (v113 != 0) {
                v114 = *(uint64_u *)v59;
                v115 = (uint64_t)v3 + ((uint64_t)((uint32_t)v113 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v115 != v114) {
                    *(uint64_u *)v115 = v114;
                    v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v113 & 3));
                }
            }
            v116 = *(uint16_u *)&g_147bb488a;
            if (v116 != 0) {
                v117 = *(uint64_u *)v110;
                v118 = (uint64_t)v3 + ((uint64_t)((uint32_t)v116 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v118 != v117) {
                    *(uint64_u *)v118 = v117;
                    v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v116 & 3));
                }
            }
            v119 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147bb4880));
            v120 = v119->f0xc70_64 + (uint64_t)((*(uint32_u *)(v119->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1469483c4 << 2)) >> 15) & 0x1ff) * 24;
            v3->f0x12298_64 = v120 + 48;
            v121 = ((struct s_140032520_39 *)(*(ptr_u *)(v119->f0xc60_64 + ((uint64_t)*(uint8_t *)(v120 + 53) << 3))));
            v122 = (struct s_1414baa30_51 *)v3->f0x10_64;
            if (v122 != v121) {
                if (v121 == NULL || v122 == NULL) {
                    v123 = 0x700002f0ff;
                } else {
                    v124 = (void *)v122->f0xe8_64;
                    if (v124 == NULL) {
                        v125 = 4113;
                    } else {
                        v126 = (void *)v121->f0xe8_64;
                        if (v126 == NULL) {
                            v125 = 4113;
                        } else if (*(uint64_u *)v124 != *(uint64_u *)v126) {
                            v125 = 4113;
                        } else if (v121->f0x108_8 != v122->f0x108_8) {
                            v125 = 4113;
                        } else {
                            v125 = 0;
                        }
                    }
                    v127 = (void *)v122->f0xf0_64;
                    if (v127 == NULL) {
                        v125 = v125 | 0x2022;
                    } else {
                        v128 = (void *)v121->f0xf0_64;
                        if (v128 == NULL) {
                            v125 = v125 | 0x2022;
                        } else if (*(uint64_u *)v127 != *(uint64_u *)v128) {
                            v125 = v125 | 0x2022;
                        } else if (v121->f0x109_8 != v122->f0x109_8) {
                            v125 = v125 | 0x2022;
                        }
                    }
                    v129 = (void *)v122->f0xf8_64;
                    if (v129 == NULL) {
                        v125 = v125 | 0x4044;
                    } else {
                        v130 = (void *)v121->f0xf8_64;
                        if (v130 == NULL) {
                            v125 = v125 | 0x4044;
                        } else if (*(uint64_u *)v129 != *(uint64_u *)v130) {
                            v125 = v125 | 0x4044;
                        } else if (v121->f0x10a_8 != v122->f0x10a_8) {
                            v125 = v125 | 0x4044;
                        }
                    }
                    v131 = (void *)v122->f0x100_64;
                    if (v131 == NULL) {
                        v132 = v125 | 0x8088;
                        v123 = v132 | 0x20000;
                    } else {
                        v133 = (void *)v121->f0x100_64;
                        if (v133 == NULL) {
                            v125 = v125 | 0x8088;
                        } else if (*(uint64_u *)v131 != *(uint64_u *)v133) {
                            v125 = v125 | 0x8088;
                        } else if (v121->f0x10b_8 != v122->f0x10b_8) {
                            v125 = v125 | 0x8088;
                        }
                        v123 = v125 | 0x20000;
                    }
                }
                v3->f0x10_64 = (uint64_t)v121;
                v3->f0x20_64 = v3->f0x20_64 | v123;
            }
            v134 = *(uint32_u *)v54;
            v3->f0x121a4_8 = 1;
            sub_140056a20(v3, (uint32_t)((v134 << 2) + 63) >> 6, 1, 1);
            if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v3) != 0) {
                    v135 = (void *)v3->f0x12198_64;
                    while ((*(uint32_u *)v135 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v135, 0, 1);
                    }
                    sub_140056cb0(v3, __noarg, __noarg);
                }
            }
            v136 = ((struct s_14005a470_37 *)(*(ptr_u *)(((char *)(v20)) + 80)));
            if (v136 == NULL) goto continue_b159;
            v137 = (struct s_1414baa30_65 *)v136->f0x8_64;
            if ((uint16_t)(v137->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_908[4] = v136->f0x1c_16;
                *(uint32_u *)local_908 = v136->f0x18_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 1, v137, ((struct s_140037f30_1 *)(local_908)), 259);
            }
        continue_b159:
            sub_145003f30(((struct s_140031a00_35 *)(*(uint64_u *)&local_8e8[72])), v25);
            v14 = v14 + 1;
        } while (v14 < *(uint32_u *)(*(uint64_u *)&local_908[8] + 544));
    }
    v138 = *(ptr_u *)&local_908[16];
    if (*(uint128_t *)&local_8e8[80] != *(uint128_u *)v138) {
        *(uint128_u *)v138 = *(uint128_t *)&local_8e8[80];
        v3->f0x12520_64 = ((uint32_t)(*(uint128_u *)v4 != *(uint128_u *)(((char *)((void *)v3)) + 0x123d0)) << 28) | (v3->f0x12520_64 & 0xffffffffefffffff);
    }
    v139 = *(uint128_t *)&local_8e8[112];
    v140 = as_f32((uint32_t)*(uint128_t *)&local_8e8[96]);
    v141 = v_fcmp_une32x4((uint128_t)v3->f0x12370_64, v139);
    if ((v_shuffle32x4(v141, v141, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        *(uint32_u *)(*(uint64_u *)&local_908[8] + 544) = 0;
        return;
    }
    if (!(1.0f >= v140)) {
        v142 = 0x3f80000000000000;
    } else if (!(as_f32((uint32_t)v139) >= 0.0f)) {
        v142 = 0x3f80000000000000;
    } else if (!(v140 > as_f32((uint32_t)v139))) {
        v142 = 0x3f80000000000000;
    } else {
        v142 = v139;
    }
    v3->f0x12370_64 = v142;
    v3->f0x12523_8 = v3->f0x12523_8 | 0x40;
    *(uint32_u *)(*(uint64_u *)&local_908[8] + 544) = 0;
    return;
}
