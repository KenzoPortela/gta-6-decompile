#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145154190.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140005030.h"
#include "unsorted/140006b10.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140032520.h"
#include "unsorted/14011f640.h"
#include "unsorted/140229980.h"
#include "unsorted/14027ff00.h"
#include "unsorted/140a2ec00.h"
#include "unsorted/140b5c790.h"
#include "unsorted/140cba630.h"
#include "unsorted/1416ef290.h"
#include "unsorted/141dc58a0.h"
#include "unsorted/14204f9b0.h"
#include "unsorted/1425bef70.h"
#include "unsorted/142760990.h"
#include "unsorted/1427cc380.h"
#include "unsorted/143258110.h"
#include "unsorted/1438a2e80.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144d9dcc0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144dbd6c0.h"
#include "unsorted/144e2f530.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e4af00.h"
#include "unsorted/144e51210.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/144ebd630.h"
#include "unsorted/144efb9c0.h"
#include "unsorted/144fd7840.h"
#include "unsorted/1455db8cc.h"

void sub_145154190(struct s_145154190_0 *a1, struct s_145154190_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1, v5, v6, v7, v9, v10, v11, v13, v15, v16, v17, v19, v21, v22, v23, v24, v27, v28, v29,
        v32, v33, v34;
    uint32_t v2;
    void *v3;
    uint16_t v4, v8, v14, v20, v25, v26, v30, v31;
    struct s_144e6cf90_0 *v12;
    struct s_144e6cf90_0 *v18;
    uint128_t local_48;

    v1 = a3;
    if ((uint8_t)sub_144fd8570(a1, a3) == 0) {
        return;
    }
    v2 = a5;
    v3 = (void *)a1->f0x8_64;
    v4 = *(uint16_u *)&g_1484063b8;
    if (v4 != 0) {
        v5 = *(uint64_u *)(v3 + (v1 << 3));
        v6 = (uint32_t)v4 >> 2;
        v7 = (uint64_t)a2 + (v6 << 3) + 64;
        if (*(uint64_u *)v7 != v5) {
            *(uint64_u *)v7 = v5;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
            sub_144d9dcb0(a2, v4, 0);
            *(uint16_u *)((void *)a2 + (v6 << 1) + 0x6200) = 0;
            v3 = (void *)a1->f0x8_64;
        }
    }
    v8 = *(uint16_u *)&g_1484063ba;
    if (v8 != 0) {
        v9 = *(uint64_u *)(v3 + ((uint64_t)v2 << 3));
        v10 = (uint32_t)v8 >> 2;
        v11 = (uint64_t)a2 + (v10 << 3) + 64;
        if (*(uint64_u *)v11 != v9) {
            *(uint64_u *)v11 = v9;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(a2, v8, 0);
            *(uint16_u *)((void *)a2 + (v10 << 1) + 0x6200) = 0;
        }
    }
    v12 = *(ptr_u *)(a1->f0x68_64 + (v1 << 3));
    v13 = sub_144e6cf90(v12);
    v14 = *(uint16_u *)&g_1484063be;
    if (v14 != 0) {
        v15 = (uint32_t)v14 >> 2;
        v16 = *(uint64_u *)(*(uint64_u *)((void *)v12 + ((uint64_t)(uint32_t)v13 << 3)) + 40);
        v17 = (uint64_t)a2 + (v15 << 3) + 64;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(a2, v14, 0);
            *(uint16_u *)((void *)a2 + (v15 << 1) + 0x6200) = 0;
        }
    }
    v18 = *(ptr_u *)(a1->f0x68_64 + ((uint64_t)v2 << 3));
    v19 = sub_144e6cf90(v18);
    v20 = *(uint16_u *)&g_1484063c0;
    if (v20 != 0) {
        v21 = (uint32_t)v20 >> 2;
        v22 = *(uint64_u *)(*(uint64_u *)((void *)v18 + ((uint64_t)(uint32_t)v19 << 3)) + 40);
        v23 = (uint64_t)a2 + (v21 << 3) + 64;
        if (*(uint64_u *)v23 != v22) {
            *(uint64_u *)v23 = v22;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
            sub_144d9dcb0(a2, v20, 0);
            *(uint16_u *)((void *)a2 + (v21 << 1) + 0x6200) = 0;
        }
    }
    v24 = *(uint64_u *)&g_14840dc88;
    if (v24 != 0) {
        v25 = *(uint16_u *)&g_14908f6ca;
        if (v25 != 0) {
            sub_144d9dcc0(a2, v25, v24, 432, 24, 0);
            sub_144d9dcb0(a2, v25, 0);
            *(uint16_u *)((void *)a2 + ((uint64_t)((uint32_t)v25 >> 2) << 1) + 0x6200) = 0;
        }
    }
    sub_1451544f0(a2);
    sub_145154850(a4);
    sub_145154950(a4);
    sub_145154500(a4);
    v26 = *(uint16_u *)&g_148f02db0;
    if (v26 != 0) {
        v27 = *(uint64_u *)&g_14876fea8;
        v28 = (uint32_t)v26 >> 2;
        v29 = (uint64_t)a2 + (v28 << 3) + 64;
        if (*(uint64_u *)v29 != v27) {
            *(uint64_u *)v29 = v27;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v26 & 3));
            sub_144d9dcb0(a2, v26, 0);
            *(uint16_u *)((void *)a2 + (v28 << 1) + 0x6200) = 0;
        }
    }
    v30 = *(uint16_u *)&g_148f02db2;
    if (v30 != 0) {
        sub_144d9dcb0(a2, v30, sub_144e51990(a2, v30, *(uint64_u *)&g_148420870, 64, 64, 0));
        *(uint16_u *)((void *)a2 + ((uint64_t)((uint32_t)v30 >> 2) << 1) + 0x6200) = 0;
    }
    v31 = *(uint16_u *)&g_148f02db6;
    if (v31 != 0) {
        v32 = sub_144efbcc0();
        v33 = (uint32_t)v31 >> 2;
        v34 = (uint64_t)a2 + (v33 << 3) + 64;
        if (*(uint64_u *)v34 != v32) {
            *(uint64_u *)v34 = v32;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v31 & 3));
            sub_144d9dcb0(a2, v31, 0);
            *(uint16_u *)((void *)a2 + (v33 << 1) + 0x6200) = 0;
        }
    }
    local_48 = 0;
    sub_144e2f970(&local_48);
    sub_145154a50(0);
    sub_14027ff00();
    sub_145154630();
    sub_1451546d0(0);
    return;
}

void sub_1451544f0(struct s_140006b10_0 *a1)
{
    sub_1451545e0(a1); return;
}

void sub_145154500(uint8_t a1)
{
    sub_145154520();
    sub_145154bb0(a1); return;
}

void sub_145154520(void)
{
    struct s_144e6cf90_0 *v1;
    struct s_145154520_33 *v2;
    uint16_t v3;
    uint64_t v4, v5, v7;
    struct s_145154520_36 *v6;

    if (*(uint16_u *)&g_14983c138 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14983c140;
    v2 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint16_u *)&g_14983c138;
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = v2->f0x28_64;
    }
    if (v3 != 0) {
        v5 = (uint32_t)v3 >> 2;
        v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v7 = (uint64_t)v6 + (v5 << 3) + 64;
        if (*(uint64_u *)v7 != v4) {
            *(uint64_u *)v7 = v4;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v6, v3, 0);
            *(uint16_u *)((void *)v6 + (v5 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1451545e0(struct s_140006b10_0 *a1)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_148420822;
    if (v1 != 0) {
        sub_144da8e20(a1, v1, sub_144e3d460(a1, v1, &g_1487b6600, 28));
        *(uint16_u *)((void *)a1 + ((uint64_t)((uint32_t)v1 >> 2) << 1) + 0x70c0) = 0;
    }
    return;
}

void sub_145154630(void)
{
    struct s_145154630_33 *v1;
    uint16_t v2;
    uint64_t v3, v4, v6;
    struct s_145154630_36 *v5;

    v1 = *(ptr_u *)&g_148d3b788;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(ptr_u *)&g_148d3b788;
    }
    v2 = *(uint16_u *)&g_148d3b790;
    if (v2 != 0) {
        v3 = v1->f0x28_64;
        v4 = (uint32_t)v2 >> 2;
        v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v6 = (uint64_t)v5 + (v4 << 3) + 64;
        if (*(uint64_u *)v6 != v3) {
            *(uint64_u *)v6 = v3;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(v5, v2, 0);
            *(uint16_u *)((void *)v5 + (v4 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1451546d0(uint8_t a1)
{
    uint16_t v1, v6;
    uint8_t v2;
    uint64_t v3, v7, v8, v9, v10, v12, v13;
    struct s_1451546d0_36 *v4;
    struct s_1451546d0_38 *v5;
    struct s_1451546d0_34 *v11;

    v1 = *(uint16_u *)&g_14a9d60ba;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (a1 != 0) {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)v3;
        }
        v5 = *(ptr_u *)&g_14a9d60d0;
        v6 = *(uint16_u *)&g_14a9d60ba;
        if (v5 == NULL) {
            v7 = 0;
        } else {
            v7 = v5->f0x28_64;
        }
        if (v6 == 0) {
            return;
        }
        v8 = (uint32_t)v6 >> 2;
        v9 = (uint64_t)v4 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 == v7) {
            return;
        }
        *(uint64_u *)v9 = v7;
        v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
        sub_144e2f870(v4, v6, 0);
    } else {
        if (v2 == 0) {
            sub_1455db994();
            v10 = *(uint16_u *)&g_14a9d60ba;
        } else {
            v10 = v1;
        }
        v11 = *(ptr_u *)&g_14a9d60d0;
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v12 = v11->f0x28_64;
        }
        if ((uint16_t)v10 == 0) {
            return;
        }
        v8 = (uint32_t)(uint16_t)v10 >> 2;
        v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v13 = (uint64_t)v4 + (v8 << 3) + 64;
        if (*(uint64_u *)v13 == v12) {
            return;
        }
        *(uint64_u *)v13 = v12;
        v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
        sub_144d9dcb0(v4, v10, 0);
    }
    *(uint16_u *)((void *)v4 + (v8 << 1) + 0x6200) = 0;
    return;
}

void sub_145154850(uint64_t a1)
{
    struct s_145154850_34 *v1;
    struct s_145154850_36 *v2;
    uint16_t v3;
    uint64_t v4, v5, v6;
    uint8_t local_1e[6];

    if (*(uint16_u *)&g_14983c0f0 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(ptr_u *)&g_14983c0f8;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((uint8_t)a1 != 0) {
        if ((uint16_t)((uint32_t)v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_1e = 0xffffffff;
            *(uint16_u *)&local_1e[4] = 0xffff;
            sub_144dbce00(v2, 0, v1, local_1e, 257);
            v1 = *(ptr_u *)&g_14983c0f8;
        }
    }
    v3 = *(uint16_u *)&g_14983c0f0;
    if (v3 != 0) {
        v4 = v1->f0x28_64;
        v5 = (uint32_t)v3 >> 2;
        v6 = (uint64_t)v2 + (v5 << 3) + 64;
        if (*(uint64_u *)v6 != v4) {
            *(uint64_u *)v6 = v4;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v2, v3, 0);
            *(uint16_u *)((void *)v2 + (v5 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_145154950(uint64_t a1)
{
    struct s_145154950_34 *v1;
    struct s_145154950_36 *v2;
    uint16_t v3;
    uint64_t v4, v5, v6;
    uint8_t local_1e[6];

    if (*(uint8_t *)&g_149003438 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(ptr_u *)&g_149003488;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((uint8_t)a1 != 0) {
        if ((uint16_t)((uint32_t)v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_1e = 0xffffffff;
            *(uint16_u *)&local_1e[4] = 0xffff;
            sub_144dbce00(v2, 0, v1, local_1e, 257);
            v1 = *(ptr_u *)&g_149003488;
        }
    }
    v3 = *(uint16_u *)&g_14900342c;
    if (v3 != 0) {
        v4 = v1->f0x28_64;
        v5 = (uint32_t)v3 >> 2;
        v6 = (uint64_t)v2 + (v5 << 3) + 64;
        if (*(uint64_u *)v6 != v4) {
            *(uint64_u *)v6 = v4;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v2, v3, 0);
            *(uint16_u *)((void *)v2 + (v5 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_145154a50(struct s_145154a50_0 *a1)
{
    uint16_t v1, v4, v5, v8;
    uint64_t v2, v3, v7, v9, v10, v12, v13;
    struct s_145154a50_35 *v6, *v11;

    v1 = *(uint16_u *)&g_148f05dc4;
    if (v1 == 0) {
        return;
    }
    if (a1 != NULL) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            v3 = (int32_t)a1->f0x8_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = *(uint16_u *)&g_148f05dc4;
                if (v4 == 0) {
                    return;
                }
                v5 = v4;
                v2 = a1->f0x0_64;
            } else {
                v5 = v1;
            }
            v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            sub_144d9dcc0(v6, v5, v2, v3 << 2, 4, 0);
            sub_144d9dcb0(v6, v5, 0);
            v7 = (uint64_t)v6 + ((uint64_t)((uint32_t)v5 >> 2) << 1) + 0x6200;
            *(uint16_u *)v7 = 0;
            return;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(uint16_u *)&g_148f05dc4;
        if (v8 == 0) {
            return;
        }
        v9 = v8;
    } else {
        v9 = v1;
    }
    v10 = (uint32_t)(uint16_t)v9 >> 2;
    v11 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v12 = *(uint64_u *)&g_148f23590;
    v13 = (uint64_t)v11 + (v10 << 3) + 64;
    if (*(uint64_u *)v13 != v12) {
        *(uint64_u *)v13 = v12;
        v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
        sub_144d9dcb0(v11, v9, 0);
        v7 = (uint64_t)v11 + (v10 << 1) + 0x6200;
        *(uint16_u *)v7 = 0;
    }
    return;
}

void sub_145154bb0(uint64_t a1)
{
    struct s_145154bb0_34 *v1;
    struct s_145154bb0_36 *v2;
    uint16_t v3, v7, v8, v35, v37, v58, v62, v83, v87, v91, v103;
    uint32_t v4, v5, v9, v10, v11, v12, v13, v15, v16, v17, v19, v20, v22, v23, v24, v25, v28, v30, v31,
        v33, v34, v36, v38, v39, v40, v41, v42, v46, v48, v49, v50, v52, v53, v56, v57, v59, v60, v63,
        v64, v65, v66, v67, v68, v70, v71, v73, v74, v76, v77, v78, v79, v81, v82, v84, v86, v89, v92,
        v93, v94, v95, v96, v97, v99, v100, v102;
    struct s_145154bb0_37 *v6;
    struct s_145154bb0_40 *v14;
    uint8_t v18, v21, v26, v29;
    bool v27, v51, v54, v72, v85, v101;
    struct s_145154bb0_44 *v32;
    struct s_145154bb0_45 *v43;
    uint64_t v44, v55, v88, v104, v105, v106;
    void *v45, *v75;
    struct s_145154bb0_46 *v47;
    struct s_145154bb0_41 *v61;
    struct s_145154bb0_42 *v69;
    struct s_145154bb0_43 *v80;
    struct s_145154bb0_38 *v90;
    struct s_145154bb0_39 *v98;
    uint8_t local_f4[16];
    uint8_t local_e4[6];
    uint8_t local_de[10];
    uint8_t local_d4[6];
    uint8_t local_cc[76];
    uint8_t local_7e[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(ptr_u *)&g_148fc3248;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((uint8_t)a1 != 0) {
        v3 = v1->f0x12_16;
        if ((uint16_t)(v3 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_e4 = 0xffffffff;
            *(uint16_u *)&local_e4[4] = 0xffff;
            if (v2->f0x1220c_8 == 1) {
                v4 = v2->f0x12190_32;
                v5 = v2->f0x12194_32;
                v6 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v3 << 3) - 8);
                v7 = v6->f0x80_16;
                if (v7 != 1) {
                    sub_144dbe210(local_e4, local_cc, v1);
                    v8 = *(uint16_u *)&local_cc[2];
                    if (v8 < 32) goto L_b8;
                    v9 = *(uint16_u *)&local_cc[4];
                    v10 = *(uint16_u *)local_cc;
                    *(uint32_u *)&local_f4[8] = v8;
                    *(uint64_u *)&local_cc[52] = v4;
                    *(ptr_u *)&local_cc[60] = (void *)v6 + 132;
                    *(uint32_u *)&local_de[6] = v9;
                    v11 = v10 & 0xf;
                    v12 = v9 >> 12;
                    v13 = v10 >> 5;
                    *(uint64_u *)&local_cc[68] = v12;
                    *(uint32_u *)&local_f4[12] = v13;
                    v14 = (void *)v6 + ((uint64_t)(v7 * v4) << 3) + 132 + ((uint64_t)(v12 * v13 + v11) << 3);
                    v15 = (uint32_t)v8 & 0xf;
                    *(ptr_u *)&local_cc[20] = v14;
                    v16 = v15 + v11;
                    v17 = v12 - v15;
                    v18 = 0;
                    v19 = v11;
                    v20 = ((uint32_t)v8 >> 5) + v13;
                    v21 = 0;
                    v22 = v13;
                    for (;;) {
                        v23 = v14->f0x4_32;
                        v24 = v23 == v5 ? 1 : (uint32_t)v18;
                        v25 = v19 + 1;
                        v26 = v21 | (v23 != v5);
                        v27 = v25 == v16;
                        v28 = v22 + v27;
                        if (v28 != v20) {
                            v14 = (void *)v14 + ((uint64_t)(v27 ? v17 : 0) << 3) + 8;
                            v18 = v24;
                            v19 = v27 ? v11 : v25;
                            v20 = v20;
                            v21 = v26;
                            v22 = v28;
                        } else {
                            break;
                        }
                    }
                    *(uint32_u *)&local_cc[8] = v16;
                    if ((v26 & 1) != 0) {
                        v29 = (uint8_t)v24 & 1;
                        if (v29 != 0) {
                            v30 = *(uint32_u *)local_cc;
                            v31 = *(uint32_u *)&local_f4[12];
                            v32 = *(ptr_u *)&local_cc[20];
                            v33 = *(uint32_u *)&local_cc[8];
                            *(uint32_u *)&local_f4[8] = v11;
                            *(uint32_u *)&local_cc[32] = v17;
                            do {
                                if (v32->f0x4_32 == v5) goto continue_b41;
                                v34 = *(uint32_u *)&local_f4[8];
                                *(uint32_u *)&local_f4[12] = v31;
                                *(ptr_u *)&local_cc[20] = v32;
                                v35 = *(uint32_u *)&local_de[6];
                                v36 = (v30 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v31 << 5) | (v34 & 0xf)), 0, 16);
                                *(uint32_u *)local_d4 = v36;
                                *(uint32_u *)local_f4 = v36;
                                *(uint16_u *)&local_d4[4] = v35;
                                *(uint16_u *)&local_f4[4] = v35;
                                sub_144dbd700(v2, 0, v1, local_f4, 257);
                                *(uint64_u *)&local_cc[12] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1->f0x12_16 << 3) - 8);
                                *(uint64_u *)&local_cc[44] = v2->f0x12190_32;
                                sub_144dbe170(local_d4, local_de, v1);
                                v37 = *(uint16_u *)&local_de[2];
                                if (v37 >= 32) {
                                    v38 = *(uint16_u *)local_de;
                                    v39 = (uint32_t)v37 & 0xf;
                                    v40 = (uint32_t)*(uint16_u *)&local_de[4] >> 12;
                                    v41 = v38 & 0xf;
                                    v42 = v38 >> 5;
                                    *(uint32_u *)&local_cc[36] = (uint16_t)(v38 >> 5);
                                    v43 = *(ptr_u *)&local_cc[12];
                                    *(uint32_u *)&local_cc[40] = ((uint32_t)v37 >> 5) + v42;
                                    v44 = (uint32_t)*(uint64_u *)&local_cc[44] * v43->f0x80_16;
                                    v45 = *(ptr_u *)&local_cc[12];
                                    *(uint32_u *)&local_cc[12] = v39 + v41;
                                    v46 = v41;
                                    v47 = v45 + (v44 << 3) + ((uint64_t)(v42 * v40 + v41) << 3) + 132;
                                    v48 = *(uint32_u *)&local_cc[36];
                                    do {
                                        v49 = v46 + 1;
                                        v50 = *(uint32_u *)&local_cc[12];
                                        v47->f0x0_32 = 0x10000001;
                                        v47->f0x4_32 = v5;
                                        v51 = v49 == v50;
                                        v52 = v48 + v51;
                                        v46 = v51 ? v41 : v49;
                                        v47 = (void *)v47 + ((uint64_t)(v51 ? v40 - v39 : 0) << 3) + 8;
                                        v48 = v52;
                                    } while (v48 != *(uint32_u *)&local_cc[40]);
                                }
                                v33 = *(uint32_u *)&local_cc[8];
                                v31 = *(uint32_u *)&local_f4[12];
                                v32 = *(ptr_u *)&local_cc[20];
                            continue_b41:
                                v53 = *(uint32_u *)&local_f4[8] + 1;
                                v54 = v53 == v33;
                                v55 = v54 ? *(uint32_u *)&local_cc[32] : 0;
                                v56 = v31 + v54;
                                *(uint32_u *)&local_f4[8] = v54 ? v11 : v53;
                                v32 = (void *)v32 + (v55 << 3) + 8;
                                v31 = v56;
                            } while (v31 != v20);
                            v57 = (uint16_t)(v30 >> 16);
                        } else {
                            v58 = *(uint16_u *)&local_e4[4];
                            v59 = *(uint32_u *)local_e4;
                            *(uint32_u *)local_d4 = v59;
                            *(uint32_u *)local_f4 = v59;
                            *(uint16_u *)&local_d4[4] = v58;
                            *(uint16_u *)&local_f4[4] = v58;
                            sub_144dbd700(v2, 0, v1, local_f4, 257);
                            v60 = v2->f0x12190_32;
                            v61 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1->f0x12_16 << 3) - 8);
                            sub_144dbe170(local_d4, local_de, v1);
                            v62 = *(uint16_u *)&local_de[2];
                            if (v62 >= 32) {
                                v63 = *(uint16_u *)local_de;
                                v64 = (uint32_t)v62 & 0xf;
                                v65 = (uint32_t)*(uint16_u *)&local_de[4] >> 12;
                                v66 = v63 & 0xf;
                                v67 = v63 >> 5;
                                v68 = v66;
                                v69 = (void *)v61 + ((uint64_t)(v60 * v61->f0x80_16) << 3) + ((uint64_t)(v67 * v65 + v66) << 3) + 132;
                                v70 = (uint16_t)(v63 >> 5);
                                do {
                                    v71 = v68 + 1;
                                    v69->f0x0_32 = 0x10000001;
                                    v69->f0x4_32 = v5;
                                    v72 = v71 == v64 + v66;
                                    v73 = v70 + v72;
                                    v68 = v72 ? v66 : v71;
                                    v69 = (void *)v69 + ((uint64_t)(v72 ? v65 - v64 : 0) << 3) + 8;
                                    v70 = v73;
                                } while (v70 != ((uint32_t)v62 >> 5) + v67);
                            }
                            v57 = *(uint32_u *)&local_f4[8];
                        }
                        if (v29 == 0) goto L_b8;
                        if ((uint16_t)v57 < 32) goto L_b8;
                        v74 = *(uint16_u *)local_cc;
                        v75 = *(ptr_u *)&local_cc[60];
                        v76 = *(uint64_u *)&local_cc[68];
                        *(uint32_u *)&local_de[6] = *(uint32_u *)&local_de[6] & 0xf000;
                        v77 = v57 & 0xf;
                        v78 = v74 & 0xf;
                        v79 = v74 >> 5;
                        *(uint32_u *)&local_f4[8] = v77 + v78;
                        *(uint32_u *)&local_f4[12] = ((uint32_t)(uint16_t)v57 >> 5) + v79;
                        v80 = v75 + ((uint64_t)(v6->f0x80_16 * *(uint32_u *)&local_cc[52]) << 3) + ((uint64_t)(v78 + v76 * v79) << 3);
                        v81 = v78;
                        v82 = (uint16_t)(v74 >> 5);
                        do {
                            if (v80->f0x4_32 == v5) {
                                v83 = *(uint32_u *)&local_de[6];
                                *(uint16_u *)local_f4 = (v82 << 5) | (v81 & 0xf);
                                *(uint16_u *)&local_f4[2] = 33;
                                *(uint16_u *)&local_f4[4] = v83;
                                sub_144dbd6c0(v2, 0, v1, local_f4, 257, 0);
                            }
                            v84 = v81 + 1;
                            v85 = v84 == *(uint32_u *)&local_f4[8];
                            v86 = v82 + v85;
                            v80 = (void *)v80 + ((uint64_t)(v85 ? v76 - v77 : 0) << 3) + 8;
                            v81 = v85 ? v78 : v84;
                            v82 = v86;
                        } while (v82 != *(uint32_u *)&local_f4[12]);
                        goto L_b8;
                    }
                    if (((uint8_t)v24 & 1) == 0) goto L_b8;
                    v87 = *(uint16_u *)&local_e4[4];
                    *(uint32_u *)local_f4 = *(uint32_u *)local_e4;
                    *(uint16_u *)&local_f4[4] = v87;
                    v88 = (uint64_t)local_f4;
                } else {
                    if (*(uint32_u *)((void *)v6 + ((uint64_t)v4 << 3) + 136) != v5) {
                        *(uint32_u *)local_7e = 0xffffffff;
                        *(uint16_u *)&local_7e[4] = 0xffff;
                        sub_144dbd700(v2, 0, v1, local_7e, 257);
                        v89 = v2->f0x12190_32;
                        v90 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1->f0x12_16 << 3) - 8);
                        sub_144dbe170(local_7e, local_f4, v1);
                        v91 = *(uint16_u *)&local_f4[2];
                        if (v91 < 32) goto L_b8;
                        v92 = *(uint16_u *)local_f4;
                        v93 = (uint32_t)v91 & 0xf;
                        v94 = (uint32_t)*(uint16_u *)&local_f4[4] >> 12;
                        v95 = v92 & 0xf;
                        v96 = v92 >> 5;
                        v97 = v95;
                        v98 = (void *)v90 + ((uint64_t)(v89 * v90->f0x80_16) << 3) + ((uint64_t)(v96 * v94 + v95) << 3) + 132;
                        v99 = (uint16_t)(v92 >> 5);
                        for (;;) {
                            v100 = v97 + 1;
                            v98->f0x0_32 = 0x10000001;
                            v98->f0x4_32 = v5;
                            v101 = v100 == v93 + v95;
                            v102 = v99 + v101;
                            if (v102 == ((uint32_t)v91 >> 5) + v96) goto L_b8;
                            v97 = v101 ? v95 : v100;
                            v98 = (void *)v98 + ((uint64_t)(v101 ? v94 - v93 : 0) << 3) + 8;
                            v99 = v102;
                        }
                    }
                    *(uint32_u *)local_f4 = 0xffffffff;
                    *(uint16_u *)&local_f4[4] = 0xffff;
                    v88 = (uint64_t)local_f4;
                }
                sub_144dbd6c0(v2, 0, v1, v88, 257, 0);
            }
        L_b8:
            v1 = *(ptr_u *)&g_148fc3248;
        }
    }
    v103 = *(uint16_u *)&g_148fc3250;
    if (v103 != 0) {
        v104 = v1->f0x28_64;
        v105 = (uint32_t)v103 >> 2;
        v106 = (uint64_t)v2 + (v105 << 3) + 64;
        if (*(uint64_u *)v106 != v104) {
            *(uint64_u *)v106 = v104;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v103 & 3));
            sub_144d9dcb0(v2, v103, 0);
            *(uint16_u *)((void *)v2 + (v105 << 1) + 0x6200) = 0;
        }
    }
    return;
}
