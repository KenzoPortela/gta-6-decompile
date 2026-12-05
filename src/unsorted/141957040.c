#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141957040.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140324700.h"
#include "unsorted/1403a8ee0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/141621ae0.h"
#include "unsorted/141956c40.h"
#include "unsorted/1431d2ad0.h"
#include "unsorted/144d9ee50.h"
#include "unsorted/144da86e0.h"
#include "unsorted/1452ffde0.h"
#include "unsorted/145573b60.h"
#include "unsorted/1455ba950.h"
#include "unsorted/1455ba9c0.h"
#include "unsorted/1455baa30.h"
#include "unsorted/1455baaa0.h"
#include "unsorted/145755df0.h"
#include "unsorted/1457e2ed0.h"
#include "unsorted/145d3f8c0.h"
#include "unsorted/145d3f8e0.h"
#include "unsorted/145d3f900.h"
#include "unsorted/145d3f920.h"
#include "unsorted/145d3f940.h"
#include "unsorted/145d3f960.h"
#include "unsorted/145d3f980.h"
#include "unsorted/145ed5b90.h"
#include "unsorted/145ed5ba0.h"
#include "unsorted/145ed5bb0.h"
#include "unsorted/145ed5ce0.h"
#include "unsorted/145ed5f10.h"
#include "unsorted/145ed5f20.h"
#include "unsorted/145ed5f30.h"
#include "unsorted/145ed5f40.h"

void sub_141957040(struct s_141957040_0 *a1)
{
    struct s_141957040_32 *v1;
    uint32_t v2, v12, v22, v31, v40, v49, v58, v66, v75, v81, v82;
    uint64_t v3, v6, v13, v16, v23, v26, v27, v32, v35, v36, v41, v44, v45, v50, v53, v54, v59, v62, v63,
        v67, v70, v72, v76, v79;
    void *v4, *v5, *v11, *v14, *v15, *v21, *v24, *v25, *v30, *v33, *v34, *v39, *v42, *v43, *v48, *v51,
        *v52, *v57, *v60, *v61, *v68, *v69, *v71, *v78, *v83;
    uint8_t v7, v17;
    struct s_141957040_33 *v8;
    struct s_140324700_0 *v9;
    struct s_141957040_34 *v10;
    struct s_141957040_35 *v18;
    struct s_140324700_0 *v19;
    struct s_141957040_36 *v20;
    struct s_140324700_0 *v28;
    struct s_141957040_37 *v29;
    struct s_140324700_0 *v37;
    struct s_141957040_38 *v38;
    struct s_140324700_0 *v46;
    struct s_141957040_39 *v47;
    struct s_140324700_0 *v55;
    struct s_141957040_40 *v56;
    struct s_140324700_0 *v64;
    struct s_141957040_41 *v65;
    struct s_140324700_0 *v73;
    struct s_141957040_42 *v74;
    struct s_141957040_43 *v77;
    struct s_141957040_44 *v80;
    uint16_t local_158;
    uint8_t local_150[20];
    uint8_t local_138[128];
    uint8_t local_b8[64];

    sub_1457e2ed0(a1);
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff00000184;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 388) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_b8);
    sub_1457e3150(a1);
    sub_1403a8ee0(local_138, 256, "%s.%s", v4, "zmt");
    sub_145d3f980(local_150);
    *(uint64_u *)&local_150[12] = 0x100000001;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 5;
    *(uint128_u *)&a1->f0x10_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x8b_32 = 0;
    sub_141621ae0(local_150, &local_158, local_138, (void *)a1 + 16);
    v7 = a1->f0x88_8;
    if (v7 == 0) {
        __trap("bp");
    }
    v8 = (struct s_141957040_33 *)a1->f0x10_64;
    if ((v7 & 0xfe) == 2) {
        sub_144d9ee50(v8->f0x0_32, v8->f0x8_64);
    }
    v9 = (struct s_140324700_0 *)sub_145ed5ba0();
    local_158 = 0xffff;
    sub_140324700(v9, v8, &local_158);
    sub_1455ba950(a1);
    v10 = *(ptr_u *)&g_14abcd238;
    v11 = (void *)a1 + 144;
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff00000185;
    v12 = v10->f0x4_32 + 1;
    v13 = 0xffffffffffffff40;
    for (;;) {
        if (v12 == 1) {
            v14 = (void *)v10 + 96;
            break;
        }
        v15 = (void *)v10->f0x8_64;
        v16 = v13 + 192;
        if (*(uint32_u *)(v15 + v13 + 336) == 389) {
            v14 = v15 + v16;
            break;
        }
        v12 = v12 - 1;
        v13 = v16;
    }
    sub_1403c9020(local_b8);
    sub_1457e31d0(v11);
    sub_1403a8ee0(local_138, 256, "%s.%s", v14, "zmt");
    sub_145d3f960(local_150);
    *(uint64_u *)&local_150[12] = 0x100000001;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 5;
    *(uint128_u *)&a1->f0xa0_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x11b_32 = 0;
    sub_141621ae0(local_150, &local_158, local_138, (void *)a1 + 160);
    v17 = a1->f0x118_8;
    if (v17 == 0) {
        __trap("bp");
    }
    v18 = (struct s_141957040_35 *)a1->f0xa0_64;
    if ((v17 & 0xfe) == 2) {
        sub_144da86e0(v18->f0x0_32, v18->f0x8_64);
    }
    v19 = (struct s_140324700_0 *)sub_145ed5b90();
    local_158 = 0xffff;
    sub_140324700(v19, v18, &local_158);
    sub_1455ba9c0(v11);
    v20 = *(ptr_u *)&g_14abcd238;
    v21 = (void *)a1 + 288;
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff00000183;
    v22 = v20->f0x4_32 + 1;
    v23 = 0xffffffffffffff40;
    for (;;) {
        if (v22 == 1) {
            v24 = (void *)v20 + 96;
            break;
        }
        v25 = (void *)v20->f0x8_64;
        v26 = v23 + 192;
        if (*(uint32_u *)(v25 + v23 + 336) == 387) {
            v24 = v25 + v26;
            break;
        }
        v22 = v22 - 1;
        v23 = v26;
    }
    sub_1403c9020(local_b8);
    sub_1457e3250(v21);
    sub_1403a8ee0(local_138, 256, "%s.%s", v24, "zmt");
    sub_145d3f940(local_150);
    *(uint64_u *)&local_150[12] = 0x100000001;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 5;
    *(uint128_u *)&a1->f0x130_64 = 0;
    a1->f0x1a8_32 = 0;
    a1->f0x1ab_32 = 0;
    sub_141621ae0(local_150, &local_158, local_138, (void *)a1 + 304);
    if (a1->f0x1a8_8 == 0) {
        __trap("bp");
    }
    v27 = a1->f0x130_64;
    v28 = (struct s_140324700_0 *)sub_145ed5bb0();
    local_158 = 0xffff;
    sub_140324700(v28, v27, &local_158);
    sub_1455baa30(v21);
    v29 = *(ptr_u *)&g_14abcd238;
    v30 = (void *)a1 + 432;
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff00000188;
    v31 = v29->f0x4_32 + 1;
    v32 = 0xffffffffffffff40;
    for (;;) {
        if (v31 == 1) {
            v33 = (void *)v29 + 96;
            break;
        }
        v34 = (void *)v29->f0x8_64;
        v35 = v32 + 192;
        if (*(uint32_u *)(v34 + v32 + 336) == 392) {
            v33 = v34 + v35;
            break;
        }
        v31 = v31 - 1;
        v32 = v35;
    }
    sub_1403c9020(local_b8);
    sub_1457e32d0(v30);
    sub_1403a8ee0(local_138, 256, "%s.%s", v33, "zmt");
    sub_145d3f920(local_150);
    *(uint64_u *)&local_150[12] = 0x100000001;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 5;
    *(uint128_u *)&a1->f0x1c0_64 = 0;
    a1->f0x238_32 = 0;
    a1->f0x23b_32 = 0;
    sub_141621ae0(local_150, &local_158, local_138, (void *)a1 + 448);
    if (a1->f0x238_8 == 0) {
        __trap("bp");
    }
    v36 = a1->f0x1c0_64;
    v37 = (struct s_140324700_0 *)sub_145ed5ce0();
    local_158 = 0xffff;
    sub_140324700(v37, v36, &local_158);
    sub_1455baaa0(v30);
    v38 = *(ptr_u *)&g_14abcd238;
    v39 = (void *)a1 + 576;
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff00000187;
    v40 = v38->f0x4_32 + 1;
    v41 = 0xffffffffffffff40;
    for (;;) {
        if (v40 == 1) {
            v42 = (void *)v38 + 96;
            break;
        }
        v43 = (void *)v38->f0x8_64;
        v44 = v41 + 192;
        if (*(uint32_u *)(v43 + v41 + 336) == 391) {
            v42 = v43 + v44;
            break;
        }
        v40 = v40 - 1;
        v41 = v44;
    }
    sub_1403c9020(local_b8);
    sub_141956c40(v39);
    sub_1403a8ee0(local_138, 256, "%s.%s", v42, "zmt");
    sub_1457e34d0(local_150);
    *(uint64_u *)&local_150[12] = 0x100000001;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 5;
    *(uint128_u *)&a1->f0x250_64 = 0;
    a1->f0x2c8_32 = 0;
    a1->f0x2cb_32 = 0;
    sub_141621ae0(local_150, &local_158, local_138, (void *)a1 + 592);
    if (a1->f0x2c8_8 == 0) {
        __trap("bp");
    }
    v45 = a1->f0x250_64;
    v46 = (struct s_140324700_0 *)sub_145ed5f40();
    local_158 = 0xffff;
    sub_140324700(v46, v45, &local_158);
    sub_1431de5f0(v39);
    v47 = *(ptr_u *)&g_14abcd238;
    v48 = (void *)a1 + 720;
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff00000186;
    v49 = v47->f0x4_32 + 1;
    v50 = 0xffffffffffffff40;
    for (;;) {
        if (v49 == 1) {
            v51 = (void *)v47 + 96;
            break;
        }
        v52 = (void *)v47->f0x8_64;
        v53 = v50 + 192;
        if (*(uint32_u *)(v52 + v50 + 336) == 390) {
            v51 = v52 + v53;
            break;
        }
        v49 = v49 - 1;
        v50 = v53;
    }
    sub_1403c9020(local_b8);
    sub_1457e3350(v48);
    sub_1403a8ee0(local_138, 256, "%s.%s", v51, "zmt");
    sub_145d3f900(local_150);
    *(uint64_u *)&local_150[12] = 0x100000001;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 5;
    *(uint128_u *)&a1->f0x2e0_64 = 0;
    a1->f0x358_32 = 0;
    a1->f0x35b_32 = 0;
    sub_141621ae0(local_150, &local_158, local_138, (void *)a1 + 736);
    if (a1->f0x358_8 == 0) {
        __trap("bp");
    }
    v54 = a1->f0x2e0_64;
    v55 = (struct s_140324700_0 *)sub_145ed5f30();
    local_158 = 0xffff;
    sub_140324700(v55, v54, &local_158);
    sub_1431de5f0(v48);
    v56 = *(ptr_u *)&g_14abcd238;
    v57 = (void *)a1 + 864;
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff00000189;
    v58 = v56->f0x4_32 + 1;
    v59 = 0xffffffffffffff40;
    for (;;) {
        if (v58 == 1) {
            v60 = (void *)v56 + 96;
            break;
        }
        v61 = (void *)v56->f0x8_64;
        v62 = v59 + 192;
        if (*(uint32_u *)(v61 + v59 + 336) == 393) {
            v60 = v61 + v62;
            break;
        }
        v58 = v58 - 1;
        v59 = v62;
    }
    sub_1403c9020(local_b8);
    sub_1457e33d0(v57);
    sub_1403a8ee0(local_138, 256, "%s.%s", v60, "zmt");
    sub_145d3f8e0(local_150);
    *(uint64_u *)&local_150[12] = 0x100000001;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 5;
    *(uint128_u *)&a1->f0x370_64 = 0;
    a1->f0x3e8_32 = 0;
    a1->f0x3eb_32 = 0;
    sub_141621ae0(local_150, &local_158, local_138, (void *)a1 + 880);
    if (a1->f0x3e8_8 == 0) {
        __trap("bp");
    }
    v63 = a1->f0x370_64;
    v64 = (struct s_140324700_0 *)sub_145ed5f20();
    local_158 = 0xffff;
    sub_140324700(v64, v63, &local_158);
    sub_1431de660(v57);
    v65 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff0000018b;
    v66 = v65->f0x4_32 + 1;
    v67 = 0xffffffffffffff40;
    for (;;) {
        if (v66 == 1) {
            v68 = (void *)v65 + 96;
            break;
        }
        v69 = (void *)v65->f0x8_64;
        v70 = v67 + 192;
        if (*(uint32_u *)(v69 + v67 + 336) == 395) {
            v68 = v69 + v70;
            break;
        }
        v66 = v66 - 1;
        v67 = v70;
    }
    v71 = (void *)a1 + 1008;
    sub_1403c9020(local_b8);
    sub_1457e3450(v71);
    sub_1403a8ee0(local_138, 256, "%s.%s", v68, "zmt");
    sub_145d3f8c0(local_150);
    *(uint64_u *)&local_150[12] = 0x100000001;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 5;
    *(uint128_u *)&a1->f0x400_64 = 0;
    a1->f0x478_32 = 0;
    a1->f0x47b_32 = 0;
    sub_141621ae0(local_150, &local_158, local_138, (void *)a1 + 1024);
    if (a1->f0x478_8 == 0) {
        __trap("bp");
    }
    v72 = a1->f0x400_64;
    v73 = (struct s_140324700_0 *)sub_145ed5f10();
    local_158 = 0xffff;
    sub_140324700(v73, v72, &local_158);
    sub_1431de5f0(v71);
    v74 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff000000dd;
    v75 = v74->f0x4_32 + 1;
    v76 = 0xffffffffffffff40;
    for (;;) {
        if (v75 == 1) {
            v77 = (void *)v74 + 96;
            break;
        }
        v78 = (void *)v74->f0x8_64;
        v79 = v76 + 192;
        if (*(uint32_u *)(v78 + v76 + 336) == 221) {
            v77 = v78 + v79;
            break;
        }
        v75 = v75 - 1;
        v76 = v79;
    }
    sub_1403c9020(local_b8);
    sub_1431df2c0((void *)a1 + 1296, v77);
    v80 = *(ptr_u *)&g_14abcd238;
    v81 = v80->f0x4_32;
    v82 = v77->f0x94_32 + 1;
    for (;;) {
        if (v82 >= v81) {
            v83 = (void *)v80 + 96;
            break;
        }
        v83 = (void *)(v80->f0x8_64 + (uint64_t)v82 * 192);
        if (*(uint32_u *)(v83 + 144) == v77->f0x90_32) break;
        v82 = v82 + 1;
    }
    sub_1431df2c0((void *)a1 + 1440, v83);
    sub_145573b60(a1);
    sub_1431df3a0(a1);
    sub_145755df0(a1);
    sub_1452ffde0(a1);
    return;
}
