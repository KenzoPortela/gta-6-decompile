#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435d5230.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019db0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140032520.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140037a50.h"
#include "unsorted/140038430.h"
#include "unsorted/140040480.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140057970.h"
#include "unsorted/14005a470.h"
#include "unsorted/140060340.h"
#include "unsorted/140065780.h"
#include "unsorted/14006dc20.h"
#include "unsorted/1400f9d20.h"
#include "unsorted/140107ca0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401a3710.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1401f4640.h"
#include "unsorted/140229980.h"
#include "unsorted/140324f20.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140341730.h"
#include "unsorted/140390af0.h"
#include "unsorted/1403adf90.h"
#include "unsorted/14041ca30.h"
#include "unsorted/14041cd20.h"
#include "unsorted/14049be10.h"
#include "unsorted/1404d57c0.h"
#include "unsorted/140688af0.h"
#include "unsorted/1406b6700.h"
#include "unsorted/1406b9a20.h"
#include "unsorted/1406e9390.h"
#include "unsorted/140764800.h"
#include "unsorted/1407b9bd0.h"
#include "unsorted/1407dfc40.h"
#include "unsorted/1408e8930.h"
#include "unsorted/140a582c0.h"
#include "unsorted/140a95c30.h"
#include "unsorted/140cba630.h"
#include "unsorted/140cd0da0.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/140f66a80.h"
#include "unsorted/14109e7b0.h"
#include "unsorted/1414280c0.h"
#include "unsorted/14162dda0.h"
#include "unsorted/141b78840.h"
#include "unsorted/14200d790.h"
#include "unsorted/142033540.h"
#include "unsorted/1420335a0.h"
#include "unsorted/142493550.h"
#include "unsorted/14249d0f0.h"
#include "unsorted/14249d1a0.h"
#include "unsorted/1425f3d20.h"
#include "unsorted/142618010.h"
#include "unsorted/143258110.h"
#include "unsorted/1432825c0.h"
#include "unsorted/14354c7b0.h"
#include "unsorted/14355fdc0.h"
#include "unsorted/143564c70.h"
#include "unsorted/14359a450.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144fa7ab0.h"
#include "unsorted/144faf600.h"
#include "unsorted/1450705c0.h"
#include "unsorted/1450cc300.h"
#include "unsorted/1451b4150.h"
#include "unsorted/1452151f0.h"
#include "unsorted/14525cb20.h"
#include "unsorted/14529c130.h"
#include "unsorted/1452b8c10.h"
#include "unsorted/1452d22e0.h"
#include "unsorted/1452dd400.h"
#include "unsorted/145338c90.h"
#include "unsorted/145425710.h"
#include "unsorted/145576a30.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1458145e0.h"

float sub_1435d5230(void)
{
    uint32_t v1, v4;
    uint8_t v2;
    float v3;

    v1 = *(uint32_u *)&g_148d3bdc4;
    v2 = *(uint8_t *)&g_148d3be57;
    *(uint32_u *)&g_146b531f0 = v1;
    if (v2 == 1) {
        v3 = *(float_u *)&g_148d3bdc8;
        *(float_u *)&g_146b531f0 = f32_fma(*(float_u *)&g_148d3bdcc - v3, *(float_u *)(g_1491890b0 + (int64_t)*(int32_u *)&g_14a210d14 * 73296), v3);
        v4 = as_u32(v3);
    } else {
        v4 = v1;
    }
    return as_f32(v4);
}

void sub_1435d5290(struct s_1435d5290_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_140d0f2a0_0 *v2;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x28_64;
        if (v1 != NULL) {
            v2 = (struct s_140d0f2a0_0 *)sub_1450705c0(v1);
            if (v2 != NULL) {
                sub_140d0f2a0(v2, a2); return;
            }
        }
    }
    return;
}

uint128_t sub_1435d52d0(void *a1)
{
    uint128_t v1;

    v1 = *(uint128_t *)a1;
    *(uint128_t *)&g_146b531e0 = v1;
    return v1;
}

uint128_t sub_1435d52e0(uint128_t a1)
{
    uint128_t v1;

    v1 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.01f), 0, 32), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a1))), 0, 32));
    *(uint32_u *)&g_146b531dc = v1;
    return v1;
}

void sub_1435d5310(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6;

    if (a1 == 1) {
        *(uint32_u *)&g_148d41c34 = 0;
    } else {
        if (a1 != 8) {
            return;
        }
        v1 = *(uint32_u *)&g_148d3be6c;
        if (v1 == 0) {
            *(uint32_u *)&g_148d3be6c = 0;
            return;
        }
        v2 = 0;
        do {
            *(uint32_u *)(g_148d3be84 + v2) = 0;
            v3 = v2 + (uint64_t)g_148d3be88;
            v4 = *(uint64_u *)v3;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            *(uint32_u *)(g_148d3be80 + v2) = 0;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)(g_148d3be74 + v2) = 0;
            v5 = v2 + (uint64_t)g_148d3be78;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(g_148d3be70 + v2) = 0;
            *(uint64_u *)v5 = 0;
            v2 = v2 + 48;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 5) != v2);
        *(uint32_u *)&g_148d3be6c = 0;
    }
    return;
}

int8_t sub_1435d53c0(void)
{
    if (*(uint32_u *)&g_148d41c4c != 0) {
        return 1;
    }
    return *(uint32_u *)&g_148d3be6c != 0;
}

float sub_1435d53e0(float a1)
{
    float v1;

    v1 = a1 * a1;
    *(float_u *)&g_146b531f4 = v1;
    return v1;
}

void sub_1435d53f0(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1 < 21) {
        v1 = (void *)&g_148d41c58;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 2);
    }
    v2 = *(uint32_u *)&g_148d41c4c;
    if (v2 != 0) {
        memcpy(v1, ((void *)(*(uint64_u *)&g_148d41c50)), (uint64_t)v2 << 2);
    }
    v3 = *(uint64_u *)&g_148d41c50;
    if (((v3 == 0) | (v3 == (uint64_t)&g_148d41c58)) == 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_148d41c50 = v1;
    *(uint32_u *)&g_148d41c48 = a1;
    return;
}

void sub_1435d5470(struct s_1435d5470_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(16, (uint64_t)a2 << 4);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

int32_t sub_1435d54c0(void)
{
    struct s_141b78860_0 *v1;
    struct s_144faf600_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_141b78860_0 *v5;
    struct class_146197d60 *v6;
    struct s_141b78860_0 *v7;
    struct class_146197d60 *v8;
    struct s_141b78860_0 *v9;
    struct class_146197d60 *v10;
    struct s_141b78860_0 *v11;
    struct s_144faf600_0 *v12;
    struct s_141b78860_0 *v13;
    struct class_146197d60 *v14;
    struct s_141b78860_0 *v15;
    struct class_146197d60 *v16;
    struct s_141b78860_0 *v17;
    struct class_146197d60 *v18;
    struct s_141b78860_0 *v19;
    struct class_146197d60 *v20;
    struct class_146197d60 *v21;
    struct s_141b78860_0 *v22;
    struct s_141b78860_0 *v23;
    struct s_1406b9a20_0 *v24;
    struct class_146197d60 *v25;
    struct class_146197d60 *v26;
    struct s_141b78860_0 *v27;
    struct class_146197d60 *v28;
    struct s_141b78860_0 *v29;
    struct class_146197d60 *v30;
    struct s_141b78860_0 *v31;
    struct class_146197d60 *v32;
    struct s_141b78860_0 *v33;
    struct class_146197d60 *v34;
    struct s_141b78860_0 *v35;
    struct class_146197d60 *v36;
    struct s_141b78860_0 *v37;
    struct class_146197d60 *v38;
    struct s_141b78860_0 *v39;
    struct s_144faf600_0 *v40;
    struct s_141b78860_0 *v41;
    struct s_144faf600_0 *v42;
    struct s_141b78860_0 *v43;
    struct s_144faf600_0 *v44;
    struct s_141b78860_0 *v45;
    struct s_144faf600_0 *v46;
    struct s_141b78860_0 *v47;
    struct s_144faf600_0 *v48;
    struct s_141b78860_0 *v49;
    struct s_144faf600_0 *v50;
    struct s_141b78860_0 *v51;
    struct s_144faf600_0 *v52;
    struct s_141b78860_0 *v53;
    struct class_146197d60 *v54;
    struct s_141b78860_0 *v55;
    struct s_144faf600_0 *v56;
    struct s_141b78860_0 *v57;
    struct class_146197d60 *v58;
    struct s_141b78860_0 *v59;
    struct class_146197d60 *v60;
    struct s_141b78860_0 *v61;
    struct s_144faf600_0 *v62;
    struct s_141b78860_0 *v63;
    struct class_146197d60 *v64;
    struct s_141b78860_0 *v65;
    struct s_144faf600_0 *v66;
    struct s_141b78860_0 *v67;
    struct class_146197d60 *v68;
    struct s_141b78860_0 *v69;
    struct class_146197d60 *v70;
    struct s_141b78860_0 *v71;
    struct s_144faf600_0 *v72;
    struct s_141b78860_0 *v73;
    struct class_146197d60 *v74;
    struct s_141b78860_0 *v75;
    struct s_144faf600_0 *v76;
    struct s_141b78860_0 *v77;
    struct s_144faf600_0 *v78;
    struct s_141b78860_0 *v79;
    struct s_144faf600_0 *v80;
    struct s_141b78860_0 *v81;
    struct s_144faf600_0 *v82;
    struct s_141b78860_0 *v83;
    struct s_144faf600_0 *v84;
    struct s_141b78860_0 *v85;
    struct s_144faf600_0 *v86;
    struct s_141b78860_0 *v87;
    struct s_144faf600_0 *v88;
    struct s_141b78860_0 *v89;
    struct s_144faf600_0 *v90;
    struct s_141b78860_0 *v91;
    struct class_146197d60 *v92;
    struct s_141b78860_0 *v93;
    struct class_146197d60 *v94;
    struct s_141b78860_0 *v95;
    struct s_144faf600_0 *v96;
    struct s_141b78860_0 *v97;
    struct class_146197d60 *v98;
    struct s_141b78860_0 *v99;
    struct class_146197d60 *v100;
    struct s_141b78860_0 *v101;
    struct class_146197d60 *v102;
    struct s_141b78860_0 *v103;
    struct class_146197d60 *v104;
    struct s_141b78860_0 *v105;
    struct class_146197d60 *v106;
    struct s_141b78860_0 *v107;
    struct class_146197d60 *v108;
    struct s_141b78860_0 *v109;
    struct class_146197d60 *v110;
    struct s_141b78860_0 *v111;
    struct class_146197d60 *v112;
    struct s_141b78860_0 *v113;
    struct class_146197d60 *v114;
    struct s_141b78860_0 *v115;
    struct class_146197d60 *v116;

    v1 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41eb0));
    if (v1 != NULL) {
        sub_141b78860(v1);
        *(uint64_u *)&g_148d41eb0 = 0;
    }
    v2 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148fdc538));
    if (v2 != NULL) {
        sub_144faf600(v2);
        *(uint64_u *)&g_148fdc538 = 0;
    }
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41ec0));
    if (v3 != NULL) {
        sub_141b78860(v3);
        *(uint64_u *)&g_148d41ec0 = 0;
    }
    v4 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d41eb8));
    if (v4 != NULL) {
        sub_144faf600(v4);
        *(uint64_u *)&g_148d41eb8 = 0;
    }
    v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f40));
    v6 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41f38));
    if (v5 != NULL) {
        sub_141b78860(v5);
    }
    if (v6 != NULL) {
        sub_14529c130(v6);
    }
    v7 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41ee0));
    v8 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41ed8));
    *(uint64_u *)&g_148d41f40 = 0;
    *(uint64_u *)&g_148d41f38 = 0;
    if (v7 != NULL) {
        sub_141b78860(v7);
    }
    if (v8 != NULL) {
        sub_14529c130(v8);
    }
    v9 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f48));
    v10 = ((struct class_146197d60 *)(*(ptr_u *)&g_148fdc548));
    *(uint64_u *)&g_148d41ee0 = 0;
    *(uint64_u *)&g_148d41ed8 = 0;
    if (v9 != NULL) {
        sub_141b78860(v9);
    }
    if (v10 != NULL) {
        sub_14529c130(v10);
    }
    v11 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41ed0));
    *(uint64_u *)&g_148d41f48 = 0;
    *(uint64_u *)&g_148fdc548 = 0;
    if (v11 != NULL) {
        sub_141b78860(v11);
        *(uint64_u *)&g_148d41ed0 = 0;
    }
    v12 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d41ec8));
    if (v12 != NULL) {
        sub_144faf600(v12);
        *(uint64_u *)&g_148d41ec8 = 0;
    }
    v13 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f00));
    v14 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41ef8));
    if (v13 != NULL) {
        sub_141b78860(v13);
    }
    if (v14 != NULL) {
        sub_14529c130(v14);
    }
    v15 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f10));
    v16 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41f08));
    *(uint64_u *)&g_148d41f00 = 0;
    *(uint64_u *)&g_148d41ef8 = 0;
    if (v15 != NULL) {
        sub_141b78860(v15);
    }
    if (v16 != NULL) {
        sub_14529c130(v16);
    }
    v17 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f20));
    v18 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41f18));
    *(uint64_u *)&g_148d41f10 = 0;
    *(uint64_u *)&g_148d41f08 = 0;
    if (v17 != NULL) {
        sub_141b78860(v17);
    }
    if (v18 != NULL) {
        sub_14529c130(v18);
    }
    v19 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f30));
    v20 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41f28));
    *(uint64_u *)&g_148d41f20 = 0;
    *(uint64_u *)&g_148d41f18 = 0;
    if (v19 != NULL) {
        sub_141b78860(v19);
    }
    if (v20 != NULL) {
        sub_14529c130(v20);
    }
    v21 = ((struct class_146197d60 *)(*(ptr_u *)&g_148fdc550));
    *(uint64_u *)&g_148d41f30 = 0;
    *(uint64_u *)&g_148d41f28 = 0;
    if (v21 != NULL) {
        sub_14529c130(v21);
        *(uint64_u *)&g_148fdc550 = 0;
    }
    v22 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f68));
    if (v22 != NULL) {
        sub_141b78860(v22);
        *(uint64_u *)&g_148d41f68 = 0;
    }
    v23 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f70));
    if (v23 != NULL) {
        sub_141b78860(v23);
        *(uint64_u *)&g_148d41f70 = 0;
    }
    v24 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_148d41f78));
    if (v24 != NULL) {
        sub_1406b9a20(v24);
        *(uint64_u *)&g_148d41f78 = 0;
    }
    v25 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41f60));
    if (v25 != NULL) {
        sub_14529c130(v25);
        *(uint64_u *)&g_148d41f60 = 0;
    }
    v26 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41f58));
    if (v26 != NULL) {
        sub_14529c130(v26);
        *(uint64_u *)&g_148d41f58 = 0;
    }
    v27 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f88));
    v28 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41f80));
    if (v27 != NULL) {
        sub_141b78860(v27);
    }
    if (v28 != NULL) {
        sub_14529c130(v28);
    }
    v29 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41fd8));
    v30 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41fd0));
    *(uint64_u *)&g_148d41f88 = 0;
    *(uint64_u *)&g_148d41f80 = 0;
    if (v29 != NULL) {
        sub_141b78860(v29);
    }
    if (v30 != NULL) {
        sub_14529c130(v30);
    }
    v31 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41fb8));
    v32 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41fb0));
    *(uint64_u *)&g_148d41fd8 = 0;
    *(uint64_u *)&g_148d41fd0 = 0;
    if (v31 != NULL) {
        sub_141b78860(v31);
    }
    if (v32 != NULL) {
        sub_14529c130(v32);
    }
    v33 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f98));
    v34 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41f90));
    *(uint64_u *)&g_148d41fb8 = 0;
    *(uint64_u *)&g_148d41fb0 = 0;
    if (v33 != NULL) {
        sub_141b78860(v33);
    }
    if (v34 != NULL) {
        sub_14529c130(v34);
    }
    v35 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41fe8));
    v36 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41fe0));
    *(uint64_u *)&g_148d41f98 = 0;
    *(uint64_u *)&g_148d41f90 = 0;
    if (v35 != NULL) {
        sub_141b78860(v35);
    }
    if (v36 != NULL) {
        sub_14529c130(v36);
    }
    v37 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41fc8));
    v38 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41fc0));
    *(uint64_u *)&g_148d41fe8 = 0;
    *(uint64_u *)&g_148d41fe0 = 0;
    if (v37 != NULL) {
        sub_141b78860(v37);
    }
    if (v38 != NULL) {
        sub_14529c130(v38);
    }
    v39 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42190));
    *(uint64_u *)&g_148d41fc8 = 0;
    *(uint64_u *)&g_148d41fc0 = 0;
    if (v39 != NULL) {
        sub_141b78860(v39);
        *(uint64_u *)&g_148d42190 = 0;
    }
    v40 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42198));
    if (v40 != NULL) {
        sub_144faf600(v40);
        *(uint64_u *)&g_148d42198 = 0;
    }
    v41 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42168));
    if (v41 != NULL) {
        sub_141b78860(v41);
        *(uint64_u *)&g_148d42168 = 0;
    }
    v42 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42160));
    if (v42 != NULL) {
        sub_144faf600(v42);
        *(uint64_u *)&g_148d42160 = 0;
    }
    v43 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42158));
    if (v43 != NULL) {
        sub_141b78860(v43);
        *(uint64_u *)&g_148d42158 = 0;
    }
    v44 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42150));
    if (v44 != NULL) {
        sub_144faf600(v44);
        *(uint64_u *)&g_148d42150 = 0;
    }
    v45 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42178));
    if (v45 != NULL) {
        sub_141b78860(v45);
        *(uint64_u *)&g_148d42178 = 0;
    }
    v46 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42170));
    if (v46 != NULL) {
        sub_144faf600(v46);
        *(uint64_u *)&g_148d42170 = 0;
    }
    v47 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d421c0));
    if (v47 != NULL) {
        sub_141b78860(v47);
        *(uint64_u *)&g_148d421c0 = 0;
    }
    v48 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d421b8));
    if (v48 != NULL) {
        sub_144faf600(v48);
        *(uint64_u *)&g_148d421b8 = 0;
    }
    v49 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d421a0));
    if (v49 != NULL) {
        sub_141b78860(v49);
        *(uint64_u *)&g_148d421a0 = 0;
    }
    v50 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d421a8));
    if (v50 != NULL) {
        sub_144faf600(v50);
        *(uint64_u *)&g_148d421a8 = 0;
    }
    v51 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42188));
    if (v51 != NULL) {
        sub_141b78860(v51);
        *(uint64_u *)&g_148d42188 = 0;
    }
    v52 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42180));
    if (v52 != NULL) {
        sub_144faf600(v52);
        *(uint64_u *)&g_148d42180 = 0;
    }
    v53 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41ff8));
    v54 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d41ff0));
    if (v53 != NULL) {
        sub_141b78860(v53);
    }
    if (v54 != NULL) {
        sub_14529c130(v54);
    }
    v55 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42130));
    *(uint64_u *)&g_148d41ff8 = 0;
    *(uint64_u *)&g_148d41ff0 = 0;
    if (v55 != NULL) {
        sub_141b78860(v55);
        *(uint64_u *)&g_148d42130 = 0;
    }
    v56 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42120));
    if (v56 != NULL) {
        sub_144faf600(v56);
        *(uint64_u *)&g_148d42120 = 0;
    }
    v57 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d420a0));
    v58 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42090));
    if (v57 != NULL) {
        sub_141b78860(v57);
    }
    if (v58 != NULL) {
        sub_14529c130(v58);
    }
    v59 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d420c0));
    v60 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d420b0));
    *(uint64_u *)&g_148d420a0 = 0;
    *(uint64_u *)&g_148d42090 = 0;
    if (v59 != NULL) {
        sub_141b78860(v59);
    }
    if (v60 != NULL) {
        sub_14529c130(v60);
    }
    v61 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42110));
    *(uint64_u *)&g_148d420c0 = 0;
    *(uint64_u *)&g_148d420b0 = 0;
    if (v61 != NULL) {
        sub_141b78860(v61);
        *(uint64_u *)&g_148d42110 = 0;
    }
    v62 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42100));
    if (v62 != NULL) {
        sub_144faf600(v62);
        *(uint64_u *)&g_148d42100 = 0;
    }
    v63 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d420f0));
    v64 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d420e0));
    if (v63 != NULL) {
        sub_141b78860(v63);
    }
    if (v64 != NULL) {
        sub_14529c130(v64);
    }
    v65 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42138));
    *(uint64_u *)&g_148d420f0 = 0;
    *(uint64_u *)&g_148d420e0 = 0;
    if (v65 != NULL) {
        sub_141b78860(v65);
        *(uint64_u *)&g_148d42138 = 0;
    }
    v66 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42128));
    if (v66 != NULL) {
        sub_144faf600(v66);
        *(uint64_u *)&g_148d42128 = 0;
    }
    v67 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d420a8));
    v68 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42098));
    if (v67 != NULL) {
        sub_141b78860(v67);
    }
    if (v68 != NULL) {
        sub_14529c130(v68);
    }
    v69 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d420c8));
    v70 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d420b8));
    *(uint64_u *)&g_148d420a8 = 0;
    *(uint64_u *)&g_148d42098 = 0;
    if (v69 != NULL) {
        sub_141b78860(v69);
    }
    if (v70 != NULL) {
        sub_14529c130(v70);
    }
    v71 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42118));
    *(uint64_u *)&g_148d420c8 = 0;
    *(uint64_u *)&g_148d420b8 = 0;
    if (v71 != NULL) {
        sub_141b78860(v71);
        *(uint64_u *)&g_148d42118 = 0;
    }
    v72 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42108));
    if (v72 != NULL) {
        sub_144faf600(v72);
        *(uint64_u *)&g_148d42108 = 0;
    }
    v73 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d420f8));
    v74 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d420e8));
    if (v73 != NULL) {
        sub_141b78860(v73);
    }
    if (v74 != NULL) {
        sub_14529c130(v74);
    }
    v75 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d421d0));
    *(uint64_u *)&g_148d420f8 = 0;
    *(uint64_u *)&g_148d420e8 = 0;
    if (v75 != NULL) {
        sub_141b78860(v75);
        *(uint64_u *)&g_148d421d0 = 0;
    }
    v76 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d421c8));
    if (v76 != NULL) {
        sub_144faf600(v76);
        *(uint64_u *)&g_148d421c8 = 0;
    }
    v77 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42208));
    if (v77 != NULL) {
        sub_141b78860(v77);
        *(uint64_u *)&g_148d42208 = 0;
    }
    v78 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d421d8));
    if (v78 != NULL) {
        sub_144faf600(v78);
        *(uint64_u *)&g_148d421d8 = 0;
    }
    v79 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42210));
    if (v79 != NULL) {
        sub_141b78860(v79);
        *(uint64_u *)&g_148d42210 = 0;
    }
    v80 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d421e0));
    if (v80 != NULL) {
        sub_144faf600(v80);
        *(uint64_u *)&g_148d421e0 = 0;
    }
    v81 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42218));
    if (v81 != NULL) {
        sub_141b78860(v81);
        *(uint64_u *)&g_148d42218 = 0;
    }
    v82 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d421e8));
    if (v82 != NULL) {
        sub_144faf600(v82);
        *(uint64_u *)&g_148d421e8 = 0;
    }
    v83 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42220));
    if (v83 != NULL) {
        sub_141b78860(v83);
        *(uint64_u *)&g_148d42220 = 0;
    }
    v84 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d421f0));
    if (v84 != NULL) {
        sub_144faf600(v84);
        *(uint64_u *)&g_148d421f0 = 0;
    }
    v85 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42228));
    if (v85 != NULL) {
        sub_141b78860(v85);
        *(uint64_u *)&g_148d42228 = 0;
    }
    v86 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d421f8));
    if (v86 != NULL) {
        sub_144faf600(v86);
        *(uint64_u *)&g_148d421f8 = 0;
    }
    v87 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42230));
    if (v87 != NULL) {
        sub_141b78860(v87);
        *(uint64_u *)&g_148d42230 = 0;
    }
    v88 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42200));
    if (v88 != NULL) {
        sub_144faf600(v88);
        *(uint64_u *)&g_148d42200 = 0;
    }
    v89 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d422e0));
    if (v89 != NULL) {
        sub_141b78860(v89);
        *(uint64_u *)&g_148d422e0 = 0;
    }
    v90 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d422d8));
    if (v90 != NULL) {
        sub_144faf600(v90);
        *(uint64_u *)&g_148d422d8 = 0;
    }
    v91 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42a88));
    v92 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42a80));
    if (v91 != NULL) {
        sub_141b78860(v91);
    }
    if (v92 != NULL) {
        sub_14529c130(v92);
    }
    v93 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42a98));
    v94 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42a90));
    *(uint64_u *)&g_148d42a88 = 0;
    *(uint64_u *)&g_148d42a80 = 0;
    if (v93 != NULL) {
        sub_141b78860(v93);
    }
    if (v94 != NULL) {
        sub_14529c130(v94);
    }
    v95 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42248));
    *(uint64_u *)&g_148d42a98 = 0;
    *(uint64_u *)&g_148d42a90 = 0;
    if (v95 != NULL) {
        sub_141b78860(v95);
        *(uint64_u *)&g_148d42248 = 0;
    }
    v96 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42240));
    if (v96 != NULL) {
        sub_144faf600(v96);
        *(uint64_u *)&g_148d42240 = 0;
    }
    v97 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42048));
    v98 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42040));
    if (v97 != NULL) {
        sub_141b78860(v97);
    }
    if (v98 != NULL) {
        sub_14529c130(v98);
    }
    v99 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42008));
    v100 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42000));
    *(uint64_u *)&g_148d42048 = 0;
    *(uint64_u *)&g_148d42040 = 0;
    if (v99 != NULL) {
        sub_141b78860(v99);
    }
    if (v100 != NULL) {
        sub_14529c130(v100);
    }
    v101 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42058));
    v102 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42050));
    *(uint64_u *)&g_148d42008 = 0;
    *(uint64_u *)&g_148d42000 = 0;
    if (v101 != NULL) {
        sub_141b78860(v101);
    }
    if (v102 != NULL) {
        sub_14529c130(v102);
    }
    v103 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42018));
    v104 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42010));
    *(uint64_u *)&g_148d42058 = 0;
    *(uint64_u *)&g_148d42050 = 0;
    if (v103 != NULL) {
        sub_141b78860(v103);
    }
    if (v104 != NULL) {
        sub_14529c130(v104);
    }
    v105 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42068));
    v106 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42060));
    *(uint64_u *)&g_148d42018 = 0;
    *(uint64_u *)&g_148d42010 = 0;
    if (v105 != NULL) {
        sub_141b78860(v105);
    }
    if (v106 != NULL) {
        sub_14529c130(v106);
    }
    v107 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42028));
    v108 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42020));
    *(uint64_u *)&g_148d42068 = 0;
    *(uint64_u *)&g_148d42060 = 0;
    if (v107 != NULL) {
        sub_141b78860(v107);
    }
    if (v108 != NULL) {
        sub_14529c130(v108);
    }
    v109 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42038));
    v110 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42030));
    *(uint64_u *)&g_148d42028 = 0;
    *(uint64_u *)&g_148d42020 = 0;
    if (v109 != NULL) {
        sub_141b78860(v109);
    }
    if (v110 != NULL) {
        sub_14529c130(v110);
    }
    v111 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42078));
    v112 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42070));
    *(uint64_u *)&g_148d42038 = 0;
    *(uint64_u *)&g_148d42030 = 0;
    if (v111 != NULL) {
        sub_141b78860(v111);
    }
    if (v112 != NULL) {
        sub_14529c130(v112);
    }
    v113 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42088));
    v114 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d42080));
    *(uint64_u *)&g_148d42078 = 0;
    *(uint64_u *)&g_148d42070 = 0;
    if (v113 != NULL) {
        sub_141b78860(v113);
    }
    if (v114 != NULL) {
        sub_14529c130(v114);
    }
    v115 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d420d8));
    v116 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d420d0));
    *(uint64_u *)&g_148d42088 = 0;
    *(uint64_u *)&g_148d42080 = 0;
    if (v115 != NULL) {
        sub_141b78860(v115);
    }
    if (v116 != NULL) {
        sub_14529c130(v116);
    }
    *(uint64_u *)&g_148d420d8 = 0;
    *(uint64_u *)&g_148d420d0 = 0;
    return 0;
}

void sub_1435d6120(void)
{
    struct s_1435d6120_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_141b78860_0 *v5;
    struct s_144faf600_0 *v6;
    struct s_144faf600_0 *v7;
    struct s_144faf600_0 *v8;
    struct s_144faf600_0 *v9;
    struct s_144faf600_0 *v10;
    struct s_141b78860_0 *v11;
    struct s_144faf600_0 *v12;
    struct s_144faf600_0 *v13;
    struct s_141b78860_0 *v14;
    struct s_144faf600_0 *v15;
    struct s_141b78860_0 *v16;
    struct s_144faf600_0 *v17;

    sub_1435d54c0();
    ((struct class_1461e0360 *)((struct class_1461e0360 *)&g_148d42258))->ctor_4();
    v1 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_148fdc530));
    if (v1 != NULL) {
        v2 = (struct s_144faf600_0 *)v1->f0x0_64;
        if (v2 != NULL) {
            sub_144faf600(v2);
            v1->f0x0_64 = 0;
        }
        v3 = (struct s_144faf600_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_144faf600(v3);
            v1->f0x8_64 = 0;
        }
        v4 = (struct s_144faf600_0 *)v1->f0x10_64;
        if (v4 != NULL) {
            sub_144faf600(v4);
            v1->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v1)));
        sub_144d9c130(((uint64_t)(v1)));
        *(uint64_u *)&g_148fdc530 = 0;
    }
    v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f50));
    if (v5 != NULL) {
        sub_141b78860(v5);
        *(uint64_u *)&g_148d41f50 = 0;
    }
    v6 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148fdc528));
    if (v6 != NULL) {
        sub_144faf600(v6);
        *(uint64_u *)&g_148fdc528 = 0;
    }
    v7 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148fdc540));
    if (v7 != NULL) {
        sub_144faf600(v7);
        *(uint64_u *)&g_148fdc540 = 0;
    }
    v8 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d41ee8));
    if (v8 != NULL) {
        sub_144faf600(v8);
        *(uint64_u *)&g_148d41ee8 = 0;
    }
    v9 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d41ef0));
    if (v9 != NULL) {
        sub_144faf600(v9);
        *(uint64_u *)&g_148d41ef0 = 0;
    }
    v10 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d422b8));
    if (v10 != NULL) {
        sub_144faf600(v10);
        *(uint64_u *)&g_148d422b8 = 0;
    }
    v11 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d422c8));
    if (v11 != NULL) {
        sub_141b78860(v11);
        *(uint64_u *)&g_148d422c8 = 0;
    }
    v12 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d422c0));
    if (v12 != NULL) {
        sub_144faf600(v12);
        *(uint64_u *)&g_148d422c0 = 0;
    }
    v13 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d422d0));
    if (v13 != NULL) {
        sub_144faf600(v13);
        *(uint64_u *)&g_148d422d0 = 0;
    }
    v14 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41fa8));
    if (v14 != NULL) {
        sub_141b78860(v14);
        *(uint64_u *)&g_148d41fa8 = 0;
    }
    v15 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d41fa0));
    if (v15 != NULL) {
        sub_144faf600(v15);
        *(uint64_u *)&g_148d41fa0 = 0;
    }
    v16 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42148));
    if (v16 != NULL) {
        sub_141b78860(v16);
        *(uint64_u *)&g_148d42148 = 0;
    }
    v17 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d42140));
    if (v17 != NULL) {
        sub_144faf600(v17);
        *(uint64_u *)&g_148d42140 = 0;
    }
    sub_143259f50();
    sub_143259f60(); return;
}

void sub_1435d6320(uint8_t a1)
{
    struct s_1435d6320_35 *v1;
    struct s_1435d6320_36 *v2;
    uint64_t v3, v10, v13, v14, v15, v18, v19, v20, v25, v27, v30, v32, v39;
    struct s_1435d6320_37 *v4;
    struct s_1435d6320_38 *v5;
    uint32_t v6, v8;
    struct s_1435d6320_39 *v7;
    struct s_1435d6320_40 *v9;
    struct s_1435d6320_41 *v11;
    uint16_t v12, v17, v23, v24;
    struct s_1435d6320_42 *v16;
    struct s_1435d6320_43 *v21;
    struct s_1435d6320_44 *v22;
    struct s_1435d6320_45 *v26;
    struct s_1435d6320_46 *v28, *v29;
    void *v31, *v33, *v34, *v35, *v36, *v37, *v38, *v40, *v41;
    uint8_t local_b8[32];
    uint8_t local_78[60];

    if (a1 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = (struct s_1435d6320_36 *)sub_14525e850();
    v3 = sub_142033540();
    v4 = (struct s_1435d6320_37 *)sub_1450cc3e0(1);
    if (v4 != NULL) {
        if ((uint16_t)((uint32_t)v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_b8 = 0xffffffff;
            *(uint16_u *)&local_b8[4] = 0xffff;
            sub_144dbce00(v1, 0, v4, ((struct s_140037f30_1 *)(local_b8)), 259);
        }
    }
    v5 = (struct s_1435d6320_38 *)sub_1450d1710(1);
    if (v5 != NULL) {
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_b8 = 0xffffffff;
            *(uint16_u *)&local_b8[4] = 0xffff;
            sub_144dbce00(v1, 0, v5, ((struct s_140037f30_1 *)(local_b8)), 257);
        }
    }
    sub_140a95c30(v1);
    v6 = v2->f0x4_32;
    if (v6 != 0) {
        v7 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d422b8));
        if (v7 == NULL) {
            v8 = v6;
            v7 = NULL;
        } else if ((uint16_t)(v7->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            v8 = v6;
        } else {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_b8 = 0xffffffff;
            *(uint16_u *)&local_b8[4] = 0xffff;
            sub_144dbce00(v1, 0, v7, ((struct s_140037f30_1 *)(local_b8)), 281);
            v8 = v2->f0x4_32;
            v7 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d422b8));
        }
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 1;
        *(ptr_u *)&local_b8[8] = ((char *)((void *)v2)) + 8;
        *(uint64_u *)&local_b8[16] = (uint64_t)v8 << 9;
        *(uint64_u *)&local_b8[24] = 0;
        *(uint32_u *)local_78 = 0;
        *(ptr_u *)&local_78[8] = v7;
        *(uint64_u *)&local_78[16] = 0;
        *(uint128_u *)&local_78[32] = 0;
        *(uint128_u *)&local_78[44] = 0;
        *(uint64_u *)&local_78[24] = 0xffffffffffffffff;
        sub_1452dd400(v1, ((struct s_1404f4210_1 *)(local_78)), ((struct s_1404f4210_2 *)(local_b8)));
        v9 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d422d0));
        if (v9 != NULL) {
            if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v1->f0x121a4_8 = 1;
                *(uint32_u *)local_b8 = 0xffffffff;
                *(uint16_u *)&local_b8[4] = 0xffff;
                sub_144dbce00(v1, 0, v9, ((struct s_140037f30_1 *)(local_b8)), 281);
                v9 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d422d0));
            }
        }
        v10 = v2->f0x4_32;
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 1;
        *(uint64_u *)&local_b8[8] = v3 + 8;
        *(uint32_u *)local_78 = 0;
        *(ptr_u *)&local_78[8] = v9;
        *(uint64_u *)&local_b8[16] = v10 << 4;
        *(uint64_u *)&local_78[16] = 0;
        *(uint128_u *)&local_78[32] = 0;
        *(uint128_u *)&local_78[44] = 0;
        *(uint64_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_78[24] = 0xffffffffffffffff;
        sub_1452dd400(v1, ((struct s_1404f4210_1 *)(local_78)), ((struct s_1404f4210_2 *)(local_b8)));
    }
    v11 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d422b8));
    if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
        sub_144dbce00(v1, 0, v11, ((struct s_140037f30_1 *)(local_b8)), 257);
        v11 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d422b8));
    }
    v12 = *(uint16_u *)&g_148d41df4;
    if (v12 != 0) {
        v13 = v11->f0x28_64;
        v14 = (uint32_t)v12 >> 2;
        v15 = (uint64_t)v1 + (v14 << 3) + 64;
        if (*(uint64_u *)v15 != v13) {
            *(uint64_u *)v15 = v13;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v1, v12, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v14 << 1) + 0x6200) = 0;
        }
    }
    v16 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d422d0));
    if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
        sub_144dbce00(v1, 0, v16, ((struct s_140037f30_1 *)(local_b8)), 257);
        v16 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d422d0));
    }
    v17 = *(uint16_u *)&g_148d41df6;
    if (v17 != 0) {
        v18 = v16->f0x28_64;
        v19 = (uint32_t)v17 >> 2;
        v20 = (uint64_t)v1 + (v19 << 3) + 64;
        if (*(uint64_u *)v20 != v18) {
            *(uint64_u *)v20 = v18;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
            sub_144d9dcb0(v1, v17, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v19 << 1) + 0x6200) = 0;
        }
    }
    v21 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d422e0));
    *(uint16_u *)&local_78[4] = v21->f0x16_16;
    *(uint32_u *)local_78 = v21->f0x12_32;
    v22 = (struct s_1435d6320_44 *)v21->f0x8_64;
    if (v22 != NULL && (uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v23 = *(uint16_u *)&local_78[4];
        *(uint32_u *)local_b8 = *(uint32_u *)local_78;
        *(uint16_u *)&local_b8[4] = v23;
        sub_144dbce00(v1, 1, v22, ((struct s_140037f30_1 *)(local_b8)), 261);
        v21 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d422e0));
    }
    v24 = *(uint16_u *)&g_148d41e58;
    if (v24 != 0) {
        v25 = (uint64_t)v1 + ((uint64_t)((uint32_t)v24 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v25 != (uint64_t)v21) {
            *(ptr_u *)v25 = v21;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v24 & 3));
        }
    }
    v26 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41dc0));
    v27 = v26->f0xc70_64 + (uint64_t)((*(uint32_u *)(v26->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea3 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v27 + 24;
    v28 = ((struct s_140032520_39 *)(*(ptr_u *)(v26->f0xc60_64 + ((uint64_t)*(uint8_t *)(v27 + 29) << 3))));
    v29 = (struct s_1435d6320_46 *)v1->f0x10_64;
    if (v29 != v28) {
        if (v28 == NULL || v29 == NULL) {
            v30 = 0x700002f0ff;
        } else {
            v31 = (void *)v29->f0xe8_64;
            if (v31 == NULL) {
                v32 = 4113;
            } else {
                v33 = (void *)v28->f0xe8_64;
                if (v33 == NULL) {
                    v32 = 4113;
                } else if (*(uint64_u *)v31 != *(uint64_u *)v33) {
                    v32 = 4113;
                } else if (v28->f0x108_8 != v29->f0x108_8) {
                    v32 = 4113;
                } else {
                    v32 = 0;
                }
            }
            v34 = (void *)v29->f0xf0_64;
            if (v34 == NULL) {
                v32 = v32 | 0x2022;
            } else {
                v35 = (void *)v28->f0xf0_64;
                if (v35 == NULL) {
                    v32 = v32 | 0x2022;
                } else if (*(uint64_u *)v34 != *(uint64_u *)v35) {
                    v32 = v32 | 0x2022;
                } else if (v28->f0x109_8 != v29->f0x109_8) {
                    v32 = v32 | 0x2022;
                }
            }
            v36 = (void *)v29->f0xf8_64;
            if (v36 == NULL) {
                v32 = v32 | 0x4044;
            } else {
                v37 = (void *)v28->f0xf8_64;
                if (v37 == NULL) {
                    v32 = v32 | 0x4044;
                } else if (*(uint64_u *)v36 != *(uint64_u *)v37) {
                    v32 = v32 | 0x4044;
                } else if (v28->f0x10a_8 != v29->f0x10a_8) {
                    v32 = v32 | 0x4044;
                }
            }
            v38 = (void *)v29->f0x100_64;
            if (v38 == NULL) {
                v39 = v32 | 0x8088;
                v30 = v39 | 0x20000;
            } else {
                v40 = (void *)v28->f0x100_64;
                if (v40 == NULL) {
                    v32 = v32 | 0x8088;
                } else if (*(uint64_u *)v38 != *(uint64_u *)v40) {
                    v32 = v32 | 0x8088;
                } else if (v28->f0x10b_8 != v29->f0x10b_8) {
                    v32 = v32 | 0x8088;
                }
                v30 = v32 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v28;
        v1->f0x20_64 = v1->f0x20_64 | v30;
    }
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, 5, 5, 30);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        return;
    }
    v41 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v41 & 0xe000000) != 0x2000000) {
        sub_140037a50(v41, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg); return;
}

void sub_1435d6940(void)
{
    struct s_1435d6940_35 *v1;
    uint64_t v2, v14, v15, v16, v18, v19, v20, v22, v23, v24, v26, v27, v28, v30, v31, v32;
    struct s_1435d6940_36 *v3;
    struct s_1435d6940_37 *v4;
    struct s_1435d6940_38 *v5;
    struct s_1435d6940_39 *v6;
    struct s_1435d6940_40 *v7;
    struct s_1435d6940_41 *v8;
    uint16_t v9, v10, v13, v17, v21, v25, v29;
    struct s_1435d6940_42 *v11;
    struct s_1435d6940_43 *v12;
    uint8_t local_38[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = (1 - *(uint32_u *)&g_148d42238) << 3;
    v3 = ((struct s_14005a470_37 *)(*(ptr_u *)(g_148d42090 + v2)));
    v4 = ((struct s_14005a470_37 *)(*(ptr_u *)(g_148d420b0 + v2)));
    v5 = ((struct s_14005a470_37 *)(*(ptr_u *)(g_148d420e0 + v2)));
    v6 = ((struct s_140032520_39 *)(*(ptr_u *)(g_148d42120 + v2)));
    v7 = (struct s_1435d6940_40 *)v3->f0x8_64;
    v8 = ((struct s_140032520_39 *)(*(ptr_u *)(g_148d42100 + v2)));
    v9 = *(uint16_u *)&g_14a943ab8;
    if ((uint16_t)(v7->f0x12_16 - 1) >= v9) {
        v10 = v9;
    } else {
        *(uint16_u *)&local_38[4] = v3->f0x1c_16;
        *(uint32_u *)local_38 = v3->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v7, ((struct s_140037f30_1 *)(local_38)), 259);
        v10 = *(uint16_u *)&g_14a943ab8;
    }
    v11 = (struct s_1435d6940_42 *)v4->f0x8_64;
    if ((uint16_t)(v11->f0x12_16 - 1) < v10) {
        *(uint16_u *)&local_38[4] = v4->f0x1c_16;
        *(uint32_u *)local_38 = v4->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v11, ((struct s_140037f30_1 *)(local_38)), 259);
        v10 = *(uint16_u *)&g_14a943ab8;
    }
    v12 = (struct s_1435d6940_43 *)v5->f0x8_64;
    if ((uint16_t)(v12->f0x12_16 - 1) < v10) {
        *(uint16_u *)&local_38[4] = v5->f0x1c_16;
        *(uint32_u *)local_38 = v5->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v12, ((struct s_140037f30_1 *)(local_38)), 259);
    }
    if (v6 != NULL) {
        if ((uint16_t)((uint32_t)v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_38 = 0xffffffff;
            *(uint16_u *)&local_38[4] = 0xffff;
            sub_144dbce00(v1, 0, v6, ((struct s_140037f30_1 *)(local_38)), 259);
        }
    }
    if (v8 != NULL) {
        if ((uint16_t)((uint32_t)v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_38 = 0xffffffff;
            *(uint16_u *)&local_38[4] = 0xffff;
            sub_144dbce00(v1, 0, v8, ((struct s_140037f30_1 *)(local_38)), 259);
        }
    }
    v13 = *(uint16_u *)&g_148d41e0e;
    if (v13 != 0) {
        v14 = (uint32_t)v13 >> 2;
        v15 = *(uint64_u *)(v4->f0x8_64 + 40);
        v16 = (uint64_t)v1 + (v14 << 3) + 64;
        if (*(uint64_u *)v16 != v15) {
            *(uint64_u *)v16 = v15;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
            sub_144d9dcb0(v1, v13, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v14 << 1) + 0x6200) = 0;
        }
    }
    v17 = *(uint16_u *)&g_148d41e16;
    if (v17 != 0) {
        v18 = (uint32_t)v17 >> 2;
        v19 = *(uint64_u *)(v5->f0x8_64 + 40);
        v20 = (uint64_t)v1 + (v18 << 3) + 64;
        if (*(uint64_u *)v20 != v19) {
            *(uint64_u *)v20 = v19;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
            sub_144d9dcb0(v1, v17, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v18 << 1) + 0x6200) = 0;
        }
    }
    v21 = *(uint16_u *)&g_148d41e10;
    if (v21 != 0) {
        v22 = (uint32_t)v21 >> 2;
        v23 = *(uint64_u *)(v3->f0x8_64 + 40);
        v24 = (uint64_t)v1 + (v22 << 3) + 64;
        if (*(uint64_u *)v24 != v23) {
            *(uint64_u *)v24 = v23;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
            sub_144d9dcb0(v1, v21, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v22 << 1) + 0x6200) = 0;
        }
    }
    v25 = *(uint16_u *)&g_148d41e0c;
    if (v25 != 0) {
        v26 = v6->f0x28_64;
        v27 = (uint32_t)v25 >> 2;
        v28 = (uint64_t)v1 + (v27 << 3) + 64;
        if (*(uint64_u *)v28 != v26) {
            *(uint64_u *)v28 = v26;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 3));
            sub_144d9dcb0(v1, v25, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v27 << 1) + 0x6200) = 0;
        }
    }
    v29 = *(uint16_u *)&g_148d41e12;
    if (v29 != 0) {
        v30 = v8->f0x28_64;
        v31 = (uint32_t)v29 >> 2;
        v32 = (uint64_t)v1 + (v31 << 3) + 64;
        if (*(uint64_u *)v32 != v30) {
            *(uint64_u *)v32 = v30;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v29 & 3));
            sub_144d9dcb0(v1, v29, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v31 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1435d6cb0(void)
{
    uint16_t v1, v6, v12, v18, v24, v25, v29, v30, v34, v39, v45, v46, v50, v51, v55, v56, v60, v61, v65,
        v66, v70, v71;
    struct s_1435d6cb0_35 *v2;
    uint64_t v3, v4, v5, v7, v8, v9, v13, v14, v15, v19, v20, v21, v26, v31, v35, v36, v37, v40, v41,
        v42, v47, v52, v57, v62, v67, v72;
    struct s_1435d6cb0_40 *v10;
    struct s_1435d6cb0_41 *v11;
    struct s_1435d6cb0_43 *v16;
    struct s_1435d6cb0_44 *v17;
    struct s_1435d6cb0_46 *v22;
    struct s_1435d6cb0_47 *v23;
    struct s_1435d6cb0_48 *v27;
    struct s_1435d6cb0_49 *v28;
    struct s_1435d6cb0_50 *v32;
    struct s_1435d6cb0_51 *v33;
    struct s_1435d6cb0_53 *v38;
    struct s_1435d6cb0_55 *v43;
    struct s_1435d6cb0_56 *v44;
    struct s_1435d6cb0_57 *v48;
    struct s_1435d6cb0_58 *v49;
    struct s_1435d6cb0_59 *v53;
    struct s_1435d6cb0_60 *v54;
    struct s_1435d6cb0_61 *v58;
    struct s_1435d6cb0_62 *v59;
    struct s_1435d6cb0_63 *v63;
    struct s_1435d6cb0_64 *v64;
    struct s_1435d6cb0_65 *v68;
    struct s_1435d6cb0_66 *v69;
    uint32_t local_20;
    uint16_t local_1c;
    uint8_t local_18[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_148d41df8;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (v1 != 0) {
        v3 = (uint32_t)v1 >> 2;
        v4 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c50 + 8) + 40);
        v5 = (uint64_t)v2 + (v3 << 3) + 64;
        if (*(uint64_u *)v5 != v4) {
            *(uint64_u *)v5 = v4;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(v2, v1, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v3 << 1) + 0x6200) = 0;
        }
    }
    v6 = *(uint16_u *)&g_148d41dfa;
    if (v6 != 0) {
        v7 = (uint32_t)v6 >> 2;
        v8 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d7a9a8 + 8) + 40);
        v9 = (uint64_t)v2 + (v7 << 3) + 64;
        if (*(uint64_u *)v9 != v8) {
            *(uint64_u *)v9 = v8;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v2, v6, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v7 << 1) + 0x6200) = 0;
        }
    }
    v10 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f80));
    v11 = (struct s_1435d6cb0_41 *)v10->f0x8_64;
    if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_18[4] = v10->f0x1c_16;
        *(uint32_u *)local_18 = v10->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v11, ((struct s_140037f30_1 *)(local_18)), 259);
        v11 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148d41f80 + 8)));
    }
    v12 = *(uint16_u *)&g_148d41dfc;
    if (v12 != 0) {
        v13 = v11->f0x28_64;
        v14 = (uint32_t)v12 >> 2;
        v15 = (uint64_t)v2 + (v14 << 3) + 64;
        if (*(uint64_u *)v15 != v13) {
            *(uint64_u *)v15 = v13;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v2, v12, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v14 << 1) + 0x6200) = 0;
        }
    }
    v16 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d59c48));
    v17 = (struct s_1435d6cb0_44 *)v16->f0x8_64;
    if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_18[4] = v16->f0x1c_16;
        *(uint32_u *)local_18 = v16->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v17, ((struct s_140037f30_1 *)(local_18)), 259);
        v17 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148d59c48 + 8)));
    }
    v18 = *(uint16_u *)&g_148d41e36;
    if (v18 != 0) {
        v19 = v17->f0x28_64;
        v20 = (uint32_t)v18 >> 2;
        v21 = (uint64_t)v2 + (v20 << 3) + 64;
        if (*(uint64_u *)v21 != v19) {
            *(uint64_u *)v21 = v19;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144d9dcb0(v2, v18, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v20 << 1) + 0x6200) = 0;
        }
    }
    v22 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42048));
    local_1c = v22->f0x16_16;
    local_20 = v22->f0x12_32;
    v23 = (struct s_1435d6cb0_47 *)v22->f0x8_64;
    if (v23 != NULL && (uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        v24 = local_1c;
        *(uint32_u *)local_18 = local_20;
        *(uint16_u *)&local_18[4] = v24;
        sub_144dbce00(v2, 1, v23, ((struct s_140037f30_1 *)(local_18)), 261);
        v22 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42048));
    }
    v25 = *(uint16_u *)&g_148d41e88;
    if (v25 != 0) {
        v26 = (uint64_t)v2 + ((uint64_t)((uint32_t)v25 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v26 != (uint64_t)v22) {
            *(ptr_u *)v26 = v22;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v25 & 3));
        }
    }
    v27 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42058));
    local_1c = v27->f0x16_16;
    local_20 = v27->f0x12_32;
    v28 = (struct s_1435d6cb0_49 *)v27->f0x8_64;
    if (v28 != NULL && (uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        v29 = local_1c;
        *(uint32_u *)local_18 = local_20;
        *(uint16_u *)&local_18[4] = v29;
        sub_144dbce00(v2, 1, v28, ((struct s_140037f30_1 *)(local_18)), 261);
        v27 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42058));
    }
    v30 = *(uint16_u *)&g_148d41e8a;
    if (v30 != 0) {
        v31 = (uint64_t)v2 + ((uint64_t)((uint32_t)v30 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v31 != (uint64_t)v27) {
            *(ptr_u *)v31 = v27;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v30 & 3));
        }
    }
    v32 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d7aac8));
    v33 = (struct s_1435d6cb0_51 *)v32->f0x8_64;
    if ((uint16_t)(v33->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_18[4] = v32->f0x1c_16;
        *(uint32_u *)local_18 = v32->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v33, ((struct s_140037f30_1 *)(local_18)), 259);
        v33 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148d7aac8 + 8)));
    }
    v34 = *(uint16_u *)&g_148d41e3a;
    if (v34 != 0) {
        v35 = v33->f0x28_64;
        v36 = (uint32_t)v34 >> 2;
        v37 = (uint64_t)v2 + (v36 << 3) + 64;
        if (*(uint64_u *)v37 != v35) {
            *(uint64_u *)v37 = v35;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v34 & 3));
            sub_144d9dcb0(v2, v34, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v36 << 1) + 0x6200) = 0;
        }
    }
    v38 = (struct s_1435d6cb0_53 *)sub_1425f3d20();
    if (*(int32_u *)&g_148d42abc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148d42abc);
        if (*(uint32_u *)&g_148d42abc == -1) {
            *(uint16_u *)&g_148d42ab8 = (uint16_t)sub_1408e8930(0xe34dd70e, 0);
            sub_1455db934(&g_148d42abc);
        }
    }
    if (v38 == NULL) {
        v38 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a958670));
    }
    v39 = *(uint16_u *)&g_148d42ab8;
    if (v39 != 0) {
        v40 = v38->f0x28_64;
        v41 = (uint32_t)v39 >> 2;
        v42 = (uint64_t)v2 + (v41 << 3) + 64;
        if (*(uint64_u *)v42 != v40) {
            *(uint64_u *)v42 = v40;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v39 & 3));
            sub_144d9dcb0(v2, v39, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v41 << 1) + 0x6200) = 0;
        }
    }
    sub_1435d6940();
    v43 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42208));
    if (v43 != NULL) {
        v44 = (struct s_1435d6cb0_56 *)v43->f0x8_64;
        if ((uint16_t)(v44->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_1c = v43->f0x16_16;
            local_20 = v43->f0x12_32;
            v2->f0x121a4_8 = 1;
            v45 = local_1c;
            *(uint32_u *)local_18 = local_20;
            *(uint16_u *)&local_18[4] = v45;
            sub_144dbce00(v2, 1, v44, ((struct s_140037f30_1 *)(local_18)), 261);
            v43 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42208));
        }
    }
    v46 = *(uint16_u *)&g_148d41e76;
    if (v46 != 0) {
        v47 = (uint64_t)v2 + ((uint64_t)((uint32_t)v46 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v47 != (uint64_t)v43) {
            *(ptr_u *)v47 = v43;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v46 & 3));
        }
    }
    v48 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42210));
    if (v48 != NULL) {
        v49 = (struct s_1435d6cb0_58 *)v48->f0x8_64;
        if ((uint16_t)(v49->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_1c = v48->f0x16_16;
            local_20 = v48->f0x12_32;
            v2->f0x121a4_8 = 1;
            v50 = local_1c;
            *(uint32_u *)local_18 = local_20;
            *(uint16_u *)&local_18[4] = v50;
            sub_144dbce00(v2, 1, v49, ((struct s_140037f30_1 *)(local_18)), 261);
            v48 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42210));
        }
    }
    v51 = *(uint16_u *)&g_148d41e78;
    if (v51 != 0) {
        v52 = (uint64_t)v2 + ((uint64_t)((uint32_t)v51 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v52 != (uint64_t)v48) {
            *(ptr_u *)v52 = v48;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v51 & 3));
        }
    }
    v53 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42218));
    if (v53 != NULL) {
        v54 = (struct s_1435d6cb0_60 *)v53->f0x8_64;
        if ((uint16_t)(v54->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_1c = v53->f0x16_16;
            local_20 = v53->f0x12_32;
            v2->f0x121a4_8 = 1;
            v55 = local_1c;
            *(uint32_u *)local_18 = local_20;
            *(uint16_u *)&local_18[4] = v55;
            sub_144dbce00(v2, 1, v54, ((struct s_140037f30_1 *)(local_18)), 261);
            v53 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42218));
        }
    }
    v56 = *(uint16_u *)&g_148d41e7a;
    if (v56 != 0) {
        v57 = (uint64_t)v2 + ((uint64_t)((uint32_t)v56 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v57 != (uint64_t)v53) {
            *(ptr_u *)v57 = v53;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v56 & 3));
        }
    }
    v58 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42220));
    if (v58 != NULL) {
        v59 = (struct s_1435d6cb0_62 *)v58->f0x8_64;
        if ((uint16_t)(v59->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_1c = v58->f0x16_16;
            local_20 = v58->f0x12_32;
            v2->f0x121a4_8 = 1;
            v60 = local_1c;
            *(uint32_u *)local_18 = local_20;
            *(uint16_u *)&local_18[4] = v60;
            sub_144dbce00(v2, 1, v59, ((struct s_140037f30_1 *)(local_18)), 261);
            v58 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42220));
        }
    }
    v61 = *(uint16_u *)&g_148d41e7c;
    if (v61 != 0) {
        v62 = (uint64_t)v2 + ((uint64_t)((uint32_t)v61 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v62 != (uint64_t)v58) {
            *(ptr_u *)v62 = v58;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v61 & 3));
        }
    }
    v63 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42228));
    if (v63 != NULL) {
        v64 = (struct s_1435d6cb0_64 *)v63->f0x8_64;
        if ((uint16_t)(v64->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_1c = v63->f0x16_16;
            local_20 = v63->f0x12_32;
            v2->f0x121a4_8 = 1;
            v65 = local_1c;
            *(uint32_u *)local_18 = local_20;
            *(uint16_u *)&local_18[4] = v65;
            sub_144dbce00(v2, 1, v64, ((struct s_140037f30_1 *)(local_18)), 261);
            v63 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42228));
        }
    }
    v66 = *(uint16_u *)&g_148d41e7e;
    if (v66 != 0) {
        v67 = (uint64_t)v2 + ((uint64_t)((uint32_t)v66 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v67 != (uint64_t)v63) {
            *(ptr_u *)v67 = v63;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v66 & 3));
        }
    }
    v68 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42230));
    if (v68 != NULL) {
        v69 = (struct s_1435d6cb0_66 *)v68->f0x8_64;
        if ((uint16_t)(v69->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_1c = v68->f0x16_16;
            local_20 = v68->f0x12_32;
            v2->f0x121a4_8 = 1;
            v70 = local_1c;
            *(uint32_u *)local_18 = local_20;
            *(uint16_u *)&local_18[4] = v70;
            sub_144dbce00(v2, 1, v69, ((struct s_140037f30_1 *)(local_18)), 261);
            v68 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42230));
        }
    }
    v71 = *(uint16_u *)&g_148d41e80;
    if (v71 != 0) {
        v72 = (uint64_t)v2 + ((uint64_t)((uint32_t)v71 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v72 != (uint64_t)v68) {
            *(ptr_u *)v72 = v68;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v71 & 3));
        }
    }
    return;
}

void sub_1435d7510(void)
{
    struct s_1435d7510_34 *v1;
    struct s_1435d7510_36 *v2;
    uint64_t v3, v10, v14, v18, v22, v26, v29, v31, v32, v33, v37, v38, v39, v41, v42, v43, v47, v51,
        v55, v59, v62, v65;
    struct s_1435d7510_37 *v4;
    struct s_1435d7510_38 *v5;
    struct s_1435d7510_39 *v6;
    struct s_1435d7510_40 *v7;
    struct s_1435d7510_41 *v8;
    uint16_t v9, v13, v17, v21, v25, v28, v30, v36, v40, v46, v50, v54, v58, v61, v64;
    struct s_1435d7510_42 *v11;
    struct s_1435d7510_43 *v12;
    struct s_1435d7510_44 *v15;
    struct s_1435d7510_45 *v16;
    bool v19, v23;
    struct s_1435d7510_46 *v20, *v60;
    struct s_1435d7510_47 *v24, *v63;
    struct s_1435d7510_48 *v27;
    struct s_1435d7510_49 *v34;
    struct s_1435d7510_50 *v35;
    struct s_1435d7510_54 *v44;
    struct s_1435d7510_55 *v45;
    struct s_1435d7510_56 *v48;
    struct s_1435d7510_57 *v49;
    struct s_1435d7510_58 *v52;
    struct s_1435d7510_59 *v53;
    struct s_1435d7510_60 *v56;
    struct s_1435d7510_61 *v57;
    uint8_t local_30[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41ff8));
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v3 = (uint64_t)*(uint32_u *)&g_148d42238 << 3;
    v4 = ((struct s_140032520_39 *)(*(ptr_u *)(g_148d42120 + v3)));
    v5 = ((struct s_1401218b0_32 *)(*(ptr_u *)(g_148d420a0 + v3)));
    v6 = ((struct s_1401218b0_32 *)(*(ptr_u *)(g_148d420c0 + v3)));
    sub_145338c90();
    if ((uint16_t)(*(uint16_u *)&g_148d4226a - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        sub_144dbce00(v2, 0, ((struct s_140032520_39 *)(&g_148d42258)), ((struct s_140037f30_1 *)(local_30)), 263);
    }
    v7 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42168));
    if (v7 != NULL) {
        v8 = (struct s_1435d7510_41 *)v7->f0x8_64;
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v7->f0x16_16;
            *(uint32_u *)local_30 = v7->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v8, ((struct s_140037f30_1 *)(local_30)), 261);
            v7 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42168));
        }
    }
    v9 = *(uint16_u *)&g_148d41e6e;
    if (v9 != 0) {
        v10 = (uint64_t)v2 + ((uint64_t)((uint32_t)v9 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v10 != (uint64_t)v7) {
            *(ptr_u *)v10 = v7;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v9 & 3));
        }
    }
    v11 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42188));
    if (v11 != NULL) {
        v12 = (struct s_1435d7510_43 *)v11->f0x8_64;
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v11->f0x16_16;
            *(uint32_u *)local_30 = v11->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v12, ((struct s_140037f30_1 *)(local_30)), 261);
            v11 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42188));
        }
    }
    v13 = *(uint16_u *)&g_148d41e72;
    if (v13 != 0) {
        v14 = (uint64_t)v2 + ((uint64_t)((uint32_t)v13 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v14 != (uint64_t)v11) {
            *(ptr_u *)v14 = v11;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v13 & 3));
        }
    }
    v15 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42148));
    if (v15 != NULL) {
        v16 = (struct s_1435d7510_45 *)v15->f0x8_64;
        if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v15->f0x16_16;
            *(uint32_u *)local_30 = v15->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v16, ((struct s_140037f30_1 *)(local_30)), 261);
            v15 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42148));
        }
    }
    v17 = *(uint16_u *)&g_148d41e6a;
    if (v17 != 0) {
        v18 = (uint64_t)v2 + ((uint64_t)((uint32_t)v17 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v18 != (uint64_t)v15) {
            *(ptr_u *)v18 = v15;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v17 & 3));
        }
    }
    v19 = v6 == NULL;
    if (!v19) {
        v20 = (struct s_1435d7510_46 *)v6->f0x8_64;
        if ((uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v6->f0x16_16;
            *(uint32_u *)local_30 = v6->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v20, ((struct s_140037f30_1 *)(local_30)), 261);
        }
    }
    v21 = *(uint16_u *)&g_148d41e6c;
    if (v21 != 0) {
        v22 = (uint64_t)v2 + ((uint64_t)((uint32_t)v21 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v22 != (uint64_t)v6) {
            *(ptr_u *)v22 = v6;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v21 & 3));
        }
    }
    v23 = v1 == NULL;
    if (!v23) {
        v24 = (struct s_1435d7510_47 *)v1->f0x8_64;
        if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v1->f0x16_16;
            *(uint32_u *)local_30 = v1->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v24, ((struct s_140037f30_1 *)(local_30)), 261);
        }
    }
    v25 = *(uint16_u *)&g_148d41e84;
    if (v25 != 0) {
        v26 = (uint64_t)v2 + ((uint64_t)((uint32_t)v25 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v26 != (uint64_t)v1) {
            *(ptr_u *)v26 = v1;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v25 & 3));
        }
    }
    if (v5 != NULL) {
        v27 = (struct s_1435d7510_48 *)v5->f0x8_64;
        if ((uint16_t)(v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v5->f0x16_16;
            *(uint32_u *)local_30 = v5->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v27, ((struct s_140037f30_1 *)(local_30)), 261);
        }
    }
    v28 = *(uint16_u *)&g_148d41e86;
    if (v28 != 0) {
        v29 = (uint64_t)v2 + ((uint64_t)((uint32_t)v28 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v29 != (uint64_t)v5) {
            *(ptr_u *)v29 = v5;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v28 & 3));
        }
    }
    sub_14200d790();
    if (v4 != NULL && (uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        sub_144dbce00(v2, 0, v4, ((struct s_140037f30_1 *)(local_30)), 259);
    }
    v30 = *(uint16_u *)&g_148d41e0a;
    if (v30 != 0) {
        v31 = v4->f0x28_64;
        v32 = (uint32_t)v30 >> 2;
        v33 = (uint64_t)v2 + (v32 << 3) + 64;
        if (*(uint64_u *)v33 != v31) {
            *(uint64_u *)v33 = v31;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v30 & 3));
            sub_144d9dcb0(v2, v30, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v32 << 1) + 0x6200) = 0;
        }
    }
    v34 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f28));
    v35 = (struct s_1435d7510_50 *)v34->f0x8_64;
    if ((uint16_t)(v35->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_30[4] = v34->f0x1c_16;
        *(uint32_u *)local_30 = v34->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v35, ((struct s_140037f30_1 *)(local_30)), 259);
        v35 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148d41f28 + 8)));
    }
    v36 = *(uint16_u *)&g_148d41e30;
    if (v36 != 0) {
        v37 = v35->f0x28_64;
        v38 = (uint32_t)v36 >> 2;
        v39 = (uint64_t)v2 + (v38 << 3) + 64;
        if (*(uint64_u *)v39 != v37) {
            *(uint64_u *)v39 = v37;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v36 & 3));
            sub_144d9dcb0(v2, v36, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v38 << 1) + 0x6200) = 0;
        }
    }
    v40 = *(uint16_u *)&g_148d41df8;
    if (v40 != 0) {
        v41 = (uint32_t)v40 >> 2;
        v42 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c50 + 8) + 40);
        v43 = (uint64_t)v2 + (v41 << 3) + 64;
        if (*(uint64_u *)v43 != v42) {
            *(uint64_u *)v43 = v42;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v40 & 3));
            sub_144d9dcb0(v2, v40, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v41 << 1) + 0x6200) = 0;
        }
    }
    v44 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42148));
    if (v44 != NULL) {
        v45 = (struct s_1435d7510_55 *)v44->f0x8_64;
        if ((uint16_t)(v45->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v44->f0x16_16;
            *(uint32_u *)local_30 = v44->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v45, ((struct s_140037f30_1 *)(local_30)), 261);
            v44 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42148));
        }
    }
    v46 = *(uint16_u *)&g_148d41e6a;
    if (v46 != 0) {
        v47 = (uint64_t)v2 + ((uint64_t)((uint32_t)v46 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v47 != (uint64_t)v44) {
            *(ptr_u *)v47 = v44;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v46 & 3));
        }
    }
    v48 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42168));
    if (v48 != NULL) {
        v49 = (struct s_1435d7510_57 *)v48->f0x8_64;
        if ((uint16_t)(v49->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v48->f0x16_16;
            *(uint32_u *)local_30 = v48->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v49, ((struct s_140037f30_1 *)(local_30)), 261);
            v48 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42168));
        }
    }
    v50 = *(uint16_u *)&g_148d41e6e;
    if (v50 != 0) {
        v51 = (uint64_t)v2 + ((uint64_t)((uint32_t)v50 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v51 != (uint64_t)v48) {
            *(ptr_u *)v51 = v48;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v50 & 3));
        }
    }
    v52 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42188));
    if (v52 != NULL) {
        v53 = (struct s_1435d7510_59 *)v52->f0x8_64;
        if ((uint16_t)(v53->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v52->f0x16_16;
            *(uint32_u *)local_30 = v52->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v53, ((struct s_140037f30_1 *)(local_30)), 261);
            v52 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42188));
        }
    }
    v54 = *(uint16_u *)&g_148d41e72;
    if (v54 != 0) {
        v55 = (uint64_t)v2 + ((uint64_t)((uint32_t)v54 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v55 != (uint64_t)v52) {
            *(ptr_u *)v55 = v52;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v54 & 3));
        }
    }
    v56 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42148));
    if (v56 != NULL) {
        v57 = (struct s_1435d7510_61 *)v56->f0x8_64;
        if ((uint16_t)(v57->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v56->f0x16_16;
            *(uint32_u *)local_30 = v56->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v57, ((struct s_140037f30_1 *)(local_30)), 261);
            v56 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42148));
        }
    }
    v58 = *(uint16_u *)&g_148d41e6a;
    if (v58 != 0) {
        v59 = (uint64_t)v2 + ((uint64_t)((uint32_t)v58 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v59 != (uint64_t)v56) {
            *(ptr_u *)v59 = v56;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v58 & 3));
        }
    }
    if (!v19) {
        v60 = (struct s_1435d7510_46 *)v6->f0x8_64;
        if ((uint16_t)(v60->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v6->f0x16_16;
            *(uint32_u *)local_30 = v6->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v60, ((struct s_140037f30_1 *)(local_30)), 261);
        }
    }
    v61 = *(uint16_u *)&g_148d41e6c;
    if (v61 != 0) {
        v62 = (uint64_t)v2 + ((uint64_t)((uint32_t)v61 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v62 != (uint64_t)v6) {
            *(ptr_u *)v62 = v6;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v61 & 3));
        }
    }
    if (!v23) {
        v63 = (struct s_1435d7510_47 *)v1->f0x8_64;
        if ((uint16_t)(v63->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v1->f0x16_16;
            *(uint32_u *)local_30 = v1->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v63, ((struct s_140037f30_1 *)(local_30)), 261);
        }
    }
    v64 = *(uint16_u *)&g_148d41e84;
    if (v64 != 0) {
        v65 = (uint64_t)v2 + ((uint64_t)((uint32_t)v64 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v65 != (uint64_t)v1) {
            *(ptr_u *)v65 = v1;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v64 & 3));
        }
    }
    if (*(uint8_t *)&g_148d59c29 != 1) {
        return;
    }
    sub_1435d6cb0(); return;
}

uint64_t sub_1435d7da0(void)
{
    return *(uint8_t *)&g_146b53208 == 0 ? (uint64_t)0x100000001 : 0x100000002;
}

void sub_1435d7dc0(void)
{
    struct s_1435d7dc0_35 *v1;
    struct s_1435d7dc0_36 *v2;
    uint16_t v3, v7;
    uint64_t v4, v5, v6, v8, v9, v11, v14, v16, v23;
    struct s_1435d7dc0_38 *v10;
    struct s_1435d7dc0_39 *v12, *v13;
    void *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v24, *v33;
    struct s_1435d7dc0_40 *v25;
    struct s_1435d7dc0_41 *v26;
    uint32_t v27, v29, v31, v32;
    uint8_t v28, v30;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_1452d22e0(v1, 1);
    v2 = (struct s_1435d7dc0_36 *)sub_1452b8c10();
    v3 = *(uint16_u *)&g_148d41df8;
    if (v3 != 0) {
        v4 = (uint32_t)v3 >> 2;
        v5 = *(uint64_u *)(v2->f0x8_64 + 40);
        v6 = (uint64_t)v1 + (v4 << 3) + 64;
        if (*(uint64_u *)v6 != v5) {
            *(uint64_u *)v6 = v5;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v1, v3, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v4 << 1) + 0x6200) = 0;
        }
    }
    v7 = *(uint16_u *)&g_148d41e52;
    if (v7 != 0) {
        v8 = *(uint64_u *)&g_148d42a88;
        v9 = (uint64_t)v1 + ((uint64_t)((uint32_t)v7 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v9 != v8) {
            *(uint64_u *)v9 = v8;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v7 & 3));
        }
    }
    v10 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41dc0));
    v11 = v10->f0xc70_64 + (uint64_t)((*(uint32_u *)(v10->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea2 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v11 + 192;
    v12 = ((struct s_140032520_39 *)(*(ptr_u *)(v10->f0xc60_64 + ((uint64_t)*(uint8_t *)(v11 + 197) << 3))));
    v13 = (struct s_1435d7dc0_39 *)v1->f0x10_64;
    if (v13 != v12) {
        if (v12 == NULL || v13 == NULL) {
            v14 = 0x700002f0ff;
        } else {
            v15 = (void *)v13->f0xe8_64;
            if (v15 == NULL) {
                v16 = 4113;
            } else {
                v17 = (void *)v12->f0xe8_64;
                if (v17 == NULL) {
                    v16 = 4113;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v17) {
                    v16 = 4113;
                } else if (v12->f0x108_8 != v13->f0x108_8) {
                    v16 = 4113;
                } else {
                    v16 = 0;
                }
            }
            v18 = (void *)v13->f0xf0_64;
            if (v18 == NULL) {
                v16 = v16 | 0x2022;
            } else {
                v19 = (void *)v12->f0xf0_64;
                if (v19 == NULL) {
                    v16 = v16 | 0x2022;
                } else if (*(uint64_u *)v18 != *(uint64_u *)v19) {
                    v16 = v16 | 0x2022;
                } else if (v12->f0x109_8 != v13->f0x109_8) {
                    v16 = v16 | 0x2022;
                }
            }
            v20 = (void *)v13->f0xf8_64;
            if (v20 == NULL) {
                v16 = v16 | 0x4044;
            } else {
                v21 = (void *)v12->f0xf8_64;
                if (v21 == NULL) {
                    v16 = v16 | 0x4044;
                } else if (*(uint64_u *)v20 != *(uint64_u *)v21) {
                    v16 = v16 | 0x4044;
                } else if (v12->f0x10a_8 != v13->f0x10a_8) {
                    v16 = v16 | 0x4044;
                }
            }
            v22 = (void *)v13->f0x100_64;
            if (v22 == NULL) {
                v23 = v16 | 0x8088;
                v14 = v23 | 0x20000;
            } else {
                v24 = (void *)v12->f0x100_64;
                if (v24 == NULL) {
                    v16 = v16 | 0x8088;
                } else if (*(uint64_u *)v22 != *(uint64_u *)v24) {
                    v16 = v16 | 0x8088;
                } else if (v12->f0x10b_8 != v13->f0x10b_8) {
                    v16 = v16 | 0x8088;
                }
                v14 = v16 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v12;
        v1->f0x20_64 = v1->f0x20_64 | v14;
    }
    v25 = ((struct s_1435d7dc0_40 *)(*(ptr_u *)&g_148d42a80));
    v26 = (struct s_1435d7dc0_41 *)v25->f0x8_64;
    v27 = v26->f0x38_16;
    v28 = v25->f0x12_8 >> 1;
    v29 = v26->f0x3a_16;
    v1->f0x121a4_8 = 1;
    v30 = v28 & 0xf;
    v31 = lshr32(v27, v30);
    v32 = lshr32(v29, v30);
    sub_140056a20(v1, (v31 + 7 + (v31 == 0)) >> 3, (v32 + 7 + (v32 == 0)) >> 3, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        sub_144fa7ab0(v1); return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        sub_144fa7ab0(v1); return;
    }
    v33 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v33 & 0xe000000) != 0x2000000) {
        sub_140037a50(v33, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg);
    sub_144fa7ab0(v1); return;
}

void sub_1435d80a0(uint8_t a1, uint8_t a2)
{
    bool v1;
    struct s_1435d80a0_34 *v2;
    struct s_1435d80a0_36 *v3;
    struct s_1435d80a0_37 *v4;
    struct s_1435d80a0_38 *v5;
    uint16_t v6, v9, v10, v14, v15, v18, v23, v24;
    uint64_t v7, v11, v16, v19, v25, v27, v30, v32, v39, v42, v45, v47, v54;
    struct s_1435d80a0_39 *v8;
    struct s_1435d80a0_40 *v12;
    struct s_1435d80a0_41 *v13;
    uint8_t v17, v20;
    struct s_1435d80a0_42 *v21;
    struct s_1435d80a0_43 *v22;
    struct s_1435d80a0_44 *v26;
    struct s_1435d80a0_45 *v28, *v29, *v43, *v44;
    void *v31, *v33, *v34, *v35, *v36, *v37, *v38, *v40, *v46, *v48, *v49, *v50, *v51, *v52, *v53, *v55,
        *v56;
    struct s_1435d80a0_46 *v41;
    uint32_t local_38;
    uint16_t local_34;
    uint8_t local_30[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a2 == 0;
    v2 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v1 ? (uint64_t)&g_148d42148 : (uint64_t)&g_148d42158)));
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v4 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v1 ? (uint64_t)&g_148d42190 : (uint64_t)&g_148d421c0)));
    if (v2 != NULL) {
        v5 = (struct s_1435d80a0_38 *)v2->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v2->f0x16_16;
            *(uint32_u *)local_30 = v2->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 1, v5, ((struct s_140037f30_1 *)(local_30)), 261);
        }
    }
    v6 = *(uint16_u *)&g_148d41e6a;
    if (v6 != 0) {
        v7 = (uint64_t)v3 + ((uint64_t)((uint32_t)v6 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v7 != (uint64_t)v2) {
            *(ptr_u *)v7 = v2;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v6 & 3));
        }
    }
    local_34 = v4->f0x16_16;
    local_38 = v4->f0x12_32;
    v8 = (struct s_1435d80a0_39 *)v4->f0x8_64;
    if (v8 != NULL && (uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        v9 = local_34;
        *(uint32_u *)local_30 = local_38;
        *(uint16_u *)&local_30[4] = v9;
        sub_144dbce00(v3, 1, v8, ((struct s_140037f30_1 *)(local_30)), 261);
    }
    v10 = *(uint16_u *)&g_148d41e70;
    if (v10 != 0) {
        v11 = (uint64_t)v3 + ((uint64_t)((uint32_t)v10 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v11 != (uint64_t)v4) {
            *(ptr_u *)v11 = v4;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v10 & 3));
        }
    }
    if (v1) {
        v12 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d421a0));
        local_34 = v12->f0x16_16;
        local_38 = v12->f0x12_32;
        v13 = (struct s_1435d80a0_41 *)v12->f0x8_64;
        if (v13 != NULL && (uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            v14 = local_34;
            *(uint32_u *)local_30 = local_38;
            *(uint16_u *)&local_30[4] = v14;
            sub_144dbce00(v3, 1, v13, ((struct s_140037f30_1 *)(local_30)), 261);
            v12 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d421a0));
        }
        v15 = *(uint16_u *)&g_148d41e74;
        if (v15 != 0) {
            v16 = (uint64_t)v3 + ((uint64_t)((uint32_t)v15 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v16 != (uint64_t)v12) {
                *(ptr_u *)v16 = v12;
                v17 = v15;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << (v17 & 3));
            }
        }
    } else {
        v18 = *(uint16_u *)&g_148d41e74;
        if (v18 != 0) {
            v19 = (uint64_t)v3 + ((uint64_t)((uint32_t)v18 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v19 != 0) {
                *(uint64_u *)v19 = 0;
                v20 = v18;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << (v20 & 3));
            }
        }
    }
    if (a1 != 0) {
        if (*(uint8_t *)&g_148d59c29 == 1) {
            v21 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d421d0));
            local_34 = v21->f0x16_16;
            local_38 = v21->f0x12_32;
            v22 = (struct s_1435d80a0_43 *)v21->f0x8_64;
            if (v22 != NULL && (uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v3->f0x121a4_8 = 1;
                v23 = local_34;
                *(uint32_u *)local_30 = local_38;
                *(uint16_u *)&local_30[4] = v23;
                sub_144dbce00(v3, 1, v22, ((struct s_140037f30_1 *)(local_30)), 261);
                v21 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d421d0));
            }
            v24 = *(uint16_u *)&g_148d41e82;
            if (v24 != 0) {
                v25 = (uint64_t)v3 + ((uint64_t)((uint32_t)v24 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v25 != (uint64_t)v21) {
                    *(ptr_u *)v25 = v21;
                    v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v24 & 3));
                }
            }
            v26 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41de8));
            v27 = v26->f0xc70_64 + (uint64_t)((*(uint32_u *)(v26->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ead << 2)) >> 15) & 0x1ff) * 24;
            v3->f0x12298_64 = v27 + 576;
            v28 = ((struct s_140032520_39 *)(*(ptr_u *)(v26->f0xc60_64 + ((uint64_t)*(uint8_t *)(v27 + 581) << 3))));
            v29 = (struct s_1435d80a0_45 *)v3->f0x10_64;
            if (v29 == v28) goto L_b68;
            if (v28 == NULL || v29 == NULL) {
                v30 = 0x700002f0ff;
            } else {
                v31 = (void *)v29->f0xe8_64;
                if (v31 == NULL) {
                    v32 = 4113;
                } else {
                    v33 = (void *)v28->f0xe8_64;
                    if (v33 == NULL) {
                        v32 = 4113;
                    } else if (*(uint64_u *)v31 != *(uint64_u *)v33) {
                        v32 = 4113;
                    } else if (v28->f0x108_8 != v29->f0x108_8) {
                        v32 = 4113;
                    } else {
                        v32 = 0;
                    }
                }
                v34 = (void *)v29->f0xf0_64;
                if (v34 == NULL) {
                    v32 = v32 | 0x2022;
                } else {
                    v35 = (void *)v28->f0xf0_64;
                    if (v35 == NULL) {
                        v32 = v32 | 0x2022;
                    } else if (*(uint64_u *)v34 != *(uint64_u *)v35) {
                        v32 = v32 | 0x2022;
                    } else if (v28->f0x109_8 != v29->f0x109_8) {
                        v32 = v32 | 0x2022;
                    }
                }
                v36 = (void *)v29->f0xf8_64;
                if (v36 == NULL) {
                    v32 = v32 | 0x4044;
                } else {
                    v37 = (void *)v28->f0xf8_64;
                    if (v37 == NULL) {
                        v32 = v32 | 0x4044;
                    } else if (*(uint64_u *)v36 != *(uint64_u *)v37) {
                        v32 = v32 | 0x4044;
                    } else if (v28->f0x10a_8 != v29->f0x10a_8) {
                        v32 = v32 | 0x4044;
                    }
                }
                v38 = (void *)v29->f0x100_64;
                if (v38 == NULL) {
                    v39 = v32 | 0x8088;
                    v30 = v39 | 0x20000;
                } else {
                    v40 = (void *)v28->f0x100_64;
                    if (v40 == NULL) {
                        v32 = v32 | 0x8088;
                    } else if (*(uint64_u *)v38 != *(uint64_u *)v40) {
                        v32 = v32 | 0x8088;
                    } else if (v28->f0x10b_8 != v29->f0x10b_8) {
                        v32 = v32 | 0x8088;
                    }
                    v30 = v32 | 0x20000;
                }
            }
            v3->f0x10_64 = (uint64_t)v28;
            v3->f0x20_64 = v3->f0x20_64 | v30;
            goto L_b68;
        }
    }
    v41 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41de8));
    v42 = v41->f0xc70_64 + (uint64_t)((*(uint32_u *)(v41->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ead << 2)) >> 15) & 0x1ff) * 24;
    v3->f0x12298_64 = v42 + 264;
    v43 = ((struct s_140032520_39 *)(*(ptr_u *)(v41->f0xc60_64 + ((uint64_t)*(uint8_t *)(v42 + 269) << 3))));
    v44 = (struct s_1435d80a0_45 *)v3->f0x10_64;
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
        v3->f0x10_64 = (uint64_t)v43;
        v3->f0x20_64 = v3->f0x20_64 | v45;
    }
    *(uint32_u *)local_30 = a2 ^ 1;
    sub_144e89080(v3, ((struct s_140121c70_1 *)(local_30)), 1, 0);
L_b68:
    v3->f0x121a4_8 = 1;
    sub_140056a20(v3, 1, 1, 1);
    if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v3) == 0) {
        return;
    }
    v56 = (void *)v3->f0x12198_64;
    while ((*(uint32_u *)v56 & 0xe000000) != 0x2000000) {
        sub_140037a50(v56, 0, 1);
    }
    sub_140056cb0(v3, __noarg, __noarg); return;
}

void sub_1435d8710(uint8_t a1)
{
    struct s_1435d8710_34 *v1;
    struct s_1435d8710_36 *v2;
    bool v3;
    struct s_1435d8710_37 *v4, *v23;
    uint16_t v5;
    uint64_t v6, v8, v11, v13, v20;
    struct s_1435d8710_38 *v7;
    struct s_1435d8710_39 *v9, *v10;
    void *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v21, *v22;
    uint8_t local_30[6];
    uint8_t local_28[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_1401218b0_32 *)(*(ptr_u *)(a1 == 0 ? (uint64_t)&g_148d42148 : (uint64_t)&g_148d42158)));
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v3 = v1 == NULL;
    if (!v3) {
        v4 = (struct s_1435d8710_37 *)v1->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v1->f0x16_16;
            *(uint32_u *)local_30 = v1->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v4, ((struct s_140037f30_1 *)(local_30)), 261);
        }
    }
    v5 = *(uint16_u *)&g_148d41e6a;
    if (v5 != 0) {
        v6 = (uint64_t)v2 + ((uint64_t)((uint32_t)v5 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v6 != (uint64_t)v1) {
            *(ptr_u *)v6 = v1;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v5 & 3));
        }
    }
    v7 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41de8));
    v8 = v7->f0xc70_64 + (uint64_t)((*(uint32_u *)(v7->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ead << 2)) >> 15) & 0x1ff) * 24;
    v2->f0x12298_64 = v8;
    v9 = ((struct s_140032520_39 *)(*(ptr_u *)(v7->f0xc60_64 + ((uint64_t)*(uint8_t *)(v8 + 5) << 3))));
    v10 = (struct s_1435d8710_39 *)v2->f0x10_64;
    if (v10 != v9) {
        if (v9 == NULL || v10 == NULL) {
            v11 = 0x700002f0ff;
        } else {
            v12 = (void *)v10->f0xe8_64;
            if (v12 == NULL) {
                v13 = 4113;
            } else {
                v14 = (void *)v9->f0xe8_64;
                if (v14 == NULL) {
                    v13 = 4113;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v14) {
                    v13 = 4113;
                } else if (v9->f0x108_8 != v10->f0x108_8) {
                    v13 = 4113;
                } else {
                    v13 = 0;
                }
            }
            v15 = (void *)v10->f0xf0_64;
            if (v15 == NULL) {
                v13 = v13 | 0x2022;
            } else {
                v16 = (void *)v9->f0xf0_64;
                if (v16 == NULL) {
                    v13 = v13 | 0x2022;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v16) {
                    v13 = v13 | 0x2022;
                } else if (v9->f0x109_8 != v10->f0x109_8) {
                    v13 = v13 | 0x2022;
                }
            }
            v17 = (void *)v10->f0xf8_64;
            if (v17 == NULL) {
                v13 = v13 | 0x4044;
            } else {
                v18 = (void *)v9->f0xf8_64;
                if (v18 == NULL) {
                    v13 = v13 | 0x4044;
                } else if (*(uint64_u *)v17 != *(uint64_u *)v18) {
                    v13 = v13 | 0x4044;
                } else if (v9->f0x10a_8 != v10->f0x10a_8) {
                    v13 = v13 | 0x4044;
                }
            }
            v19 = (void *)v10->f0x100_64;
            if (v19 == NULL) {
                v20 = v13 | 0x8088;
                v11 = v20 | 0x20000;
            } else {
                v21 = (void *)v9->f0x100_64;
                if (v21 == NULL) {
                    v13 = v13 | 0x8088;
                } else if (*(uint64_u *)v19 != *(uint64_u *)v21) {
                    v13 = v13 | 0x8088;
                } else if (v9->f0x10b_8 != v10->f0x10b_8) {
                    v13 = v13 | 0x8088;
                }
                v11 = v13 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v9;
        v2->f0x20_64 = v2->f0x20_64 | v11;
    }
    v2->f0x121a4_8 = 1;
    sub_140056a20(v2, 1, 1, 1);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v2) != 0) {
            v22 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v22 & 0xe000000) != 0x2000000) {
                sub_140037a50(v22, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    if (!v3) {
        v23 = (struct s_1435d8710_37 *)v1->f0x8_64;
        if ((uint16_t)((uint32_t)v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v1->f0x16_16;
            *(uint32_u *)local_28 = v1->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v23, ((struct s_140037f30_1 *)(local_28)), 261);
        }
    }
    return;
}

void sub_1435d89f0(uint64_t a1, uint128_t a2)
{
    struct s_1435d89f0_33 *v1;
    uint32_t v2, v4, v7, v12, v15, v16, v17, v21, v22, v23, v25, v30, v33, v35, v37, v38, v39, v40, v46,
        v52, v53, v54, v56, v66, v77;
    struct s_1435d89f0_35 *v3;
    uint128_t v5, v6, v8, v26, v27, v28, v29, v36, v44, v45, v47, v59, v68, v69, v70, v71, v72, v73;
    struct s_1435d89f0_37 *v9;
    struct s_1435d89f0_38 *v10;
    struct s_1435d89f0_40 *v11;
    struct s_1435d89f0_41 *v13;
    uint64_t v14, v31, v34, v41, v48, v55, v57, v61, v62, v78;
    struct s_1435d89f0_43 *v18;
    struct s_1435d89f0_44 *v19;
    uint8_t v20, v32, v58;
    uint16_t v24;
    float v42, v43, v49, v50, v51, v63, v64, v65, v67, v74, v75, v76;
    int64_t v60;
    struct s_1435d89f0_55 *v79, *v80;
    uint8_t local_308[544];
    uint8_t local_e8[32];
    uint128_t local_a8;
    uint8_t local_98[60];

    *(uint64_u *)&local_308[224] = 0;
    *(uint32_u *)&local_308[232] = 0;
    *(uint64_u *)&local_308[432] = 0;
    *(uint32_u *)&local_308[440] = 0;
    *(v256_u *)&local_308[160] = v256(0, 0, 0, 0);
    *(v256_u *)local_308 = v256(0, 0, 0, 0);
    *(v256_u *)&local_308[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_308[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_308[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_308[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_308[176] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_308[240] = 0;
    *(uint128_u *)&local_308[252] = 0;
    *(uint128_t *)&local_308[272] = 0;
    *(uint128_u *)&local_308[284] = 0;
    *(uint128_t *)&local_308[304] = 0;
    *(uint128_u *)&local_308[316] = 0;
    *(uint128_u *)&local_308[348] = 0;
    *(uint128_t *)&local_308[336] = 0;
    *(uint128_u *)&local_308[380] = 0;
    *(uint128_t *)&local_308[368] = 0;
    *(uint128_t *)&local_308[400] = 0;
    *(uint128_u *)&local_308[412] = 0;
    *(uint128_t *)&local_308[448] = 0;
    *(uint64_u *)&local_308[464] = 0;
    *(uint128_t *)&local_308[496] = 0;
    *(uint64_u *)&local_308[512] = 0;
    *(uint128_t *)&local_308[528] = 0;
    v1 = (struct s_1435d89f0_33 *)sub_1452b8c10();
    v2 = (uint32_t)*(uint16_u *)(v1->f0x8_64 + 58) >> ((v1->f0x12_8 >> 1) & 0xf);
    v3 = (struct s_1435d89f0_35 *)sub_1452b8c10();
    v4 = (uint32_t)*(uint16_u *)(v3->f0x8_64 + 56) >> ((v3->f0x12_8 >> 1) & 0xf);
    v5 = insert128(a2, as_u32((float)(int32_t)(v4 + (v4 == 0))), 0, 32);
    v6 = v_shuffle32x4(v_shuffle32x4(v5, insert128(a2, as_u32((float)(int32_t)(v2 + (v2 == 0))), 0, 32), 0, 4, 2, 3), v5, 0, 1, 4, 4);
    if (*(uint8_t *)&g_148d4229b != 0) {
        v7 = 3;
    } else {
        v7 = 6;
    }
    v8 = rcpps(v6);
    v9 = ((struct s_1435d89f0_37 *)(*(ptr_u *)&g_148d41f90));
    v10 = ((struct s_1435d89f0_38 *)(*(ptr_u *)&g_148d41f80));
    *(uint64_u *)local_308 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v8, v6, u128(0xbf800000bf800000, 0xbf800000bf800000)), v8, v_fneg32x4(v8)), u128(0xc3000000c3000000, 0xc3000000c3000000));
    *(uint32_u *)&local_308[8] = v7;
    v11 = (struct s_1435d89f0_40 *)v10->f0x8_64;
    v12 = ((uint32_t)v10->f0x12_8 >> 1) & 0xf;
    v13 = ((struct s_1435d89f0_41 *)(*(ptr_u *)&g_148d42a80));
    *(uint64_u *)&local_308[16] = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v9->f0x8_64 + 56), (uint64_t)(((uint32_t)v9->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)));
    *(uint64_u *)&local_308[24] = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v11->f0x38_32, (uint64_t)v12), u128(0x1000100010001, 0x1000100010001)));
    *(uint64_u *)&local_308[32] = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v13->f0x8_64 + 56), (uint64_t)(((uint32_t)v13->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)));
    *(uint64_u *)&local_308[40] = 0;
    v14 = sub_1420335a0();
    v15 = *(uint32_u *)&g_146b53210;
    v16 = *(uint32_u *)&g_146b5320c;
    v17 = *(uint32_u *)&g_146b53214;
    *(uint32_u *)&local_308[48] = (uint8_t)v14;
    v18 = ((struct s_1435d89f0_43 *)(*(ptr_u *)&g_148d41ff0));
    *(uint64_u *)&local_308[52] = 0x100000001;
    *(uint64_u *)&local_308[60] = 0x3f80000000000003;
    *(uint32_u *)&local_308[68] = v17;
    *(uint32_u *)&local_308[72] = v16;
    *(uint32_u *)&local_308[76] = v15;
    v19 = (struct s_1435d89f0_44 *)v18->f0x8_64;
    v20 = (v18->f0x12_8 >> 1) & 0xf;
    v21 = lshr32((uint32_t)v19->f0x38_16, v20);
    v22 = lshr32((uint32_t)v19->f0x3a_16, v20);
    v23 = v21 + (v21 == 0);
    v24 = (uint8_t)sub_1435d7da0();
    v25 = (v22 + (v22 == 0)) * v23 / (uint8_t)(64 / v24);
    *(uint32_u *)&local_308[80] = (uint16_t)v23 / (8 / v24);
    *(uint32_u *)&local_308[84] = v25;
    *(uint64_u *)&local_308[88] = 0xfd6fb0a30000000c;
    sub_1432825c0(((struct s_14045dc30_0 *)(local_e8)));
    *(uint128_t *)&local_308[96] = *(uint128_u *)local_e8;
    v26 = *(uint64_u *)&g_148d422a8;
    *(uint64_u *)&local_308[112] = 0x3ccccccd;
    v27 = v_fmul32x4(v26, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v28 = cosf(v27);
    v29 = cosf(v_shuffle32x4(v27, v27, 1, 1, 3, 3));
    v30 = *(uint32_u *)&g_148d422a0;
    v31 = *(uint8_t *)&g_146b53208;
    *(uint64_u *)&local_308[120] = v_shuffle32x4(v28, v29, 0, 4, 2, 3);
    v32 = *(uint8_t *)&g_148d59c29;
    if (*(uint8_t *)&g_148d7aae0 != 1 || ((v32 | *(uint8_t *)&g_148d59c28) & 1) == 0) {
        v33 = 0;
    } else {
        v33 = (uint32_t)(uint8_t)sub_14049be10() << 4;
    }
    v34 = *(uint64_u *)&g_14a943aa8;
    v35 = (uint32_t)(v31 + ((uint64_t)(v30 == 0) << 1) + ((uint64_t)v32 << 2)) | (((uint32_t)*(uint8_t *)&g_148d4229c << 5) | v33) | 8;
    *(uint64_u *)&local_308[536] = (((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148fdc518 + 8) + 40) + 24) - v34) >> 5) & 0xffffffff) | (((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d7a998 + 8) + 40) + 24) - v34) & 0xffffffffffffffe0) << 27);
    ((uint64_t (*)(FD_ANYARGS))sub_140688e90)(  &v36);
    v37 = (uint32_t)sub_145576a30() & 0x6d7ac7ff;
    if (*(uint8_t *)(g_1491890c0 + (int64_t)*(int32_u *)&g_14a210d14 * 73296) != 1) {
        v38 = 0;
    } else {
        sub_1451b4150(local_e8);
        v38 = (uint32_t)(*(uint64_u *)local_e8 != 0) << 18;
    }
    v39 = *(uint32_u *)&g_146b5321c;
    v40 = *(uint32_u *)&g_146b53224;
    *(uint32_u *)&local_308[128] = v38 | v37;
    *(uint32_u *)&local_308[132] = 0x4080bf;
    *(uint32_u *)&local_308[136] = v35;
    *(uint32_u *)&local_308[140] = v36;
    v41 = *(uint64_u *)&g_148d41da0;
    v42 = 1.0f - *(float_u *)&g_146b53220;
    *(uint32_u *)&local_308[496] = v39;
    *(float_u *)&local_308[500] = v42;
    v43 = 1.0f - *(float_u *)&g_146b53228;
    *(uint32_u *)&local_308[504] = v40;
    v44 = *(uint128_t *)&g_148d41d60;
    *(float_u *)&local_308[508] = v43;
    *(uint64_u *)&local_308[416] = v44;
    *(uint32_u *)&local_308[424] = (uint32_t)(v44 >> 64);
    v45 = *(uint128_t *)&g_148d41d70;
    v46 = *(uint32_u *)&g_148d41d80;
    *(uint64_u *)&local_308[432] = v45;
    *(uint32_u *)&local_308[440] = (uint32_t)(v45 >> 64);
    *(uint32_u *)&local_308[428] = v46;
    v47 = *(uint128_t *)&g_148d41d90;
    *(uint32_u *)&local_308[444] = *(uint32_u *)&g_148d41d84;
    *(uint128_t *)&local_308[448] = v47;
    *(uint64_u *)&local_308[464] = v41;
    v48 = ((uint64_t)(sub_143572900()));
    v49 = *(float_u *)&g_14ab4a550;
    if (v48 == 0) {
        v50 = 0.0f;
    } else {
        v50 = v49 * *(float_u *)&g_146b53260;
    }
    *(float_u *)&local_308[472] = v50;
    if (sub_143572900() == 0) {
        v51 = 0.0f;
    } else {
        v51 = v49 * *(float_u *)&g_146b53264;
    }
    v52 = *(uint32_u *)&g_146b53268;
    v53 = *(uint32_u *)&g_146b5326c;
    v54 = *(uint32_u *)&g_146b53270;
    *(float_u *)&local_308[476] = v51;
    *(uint32_u *)&local_308[480] = v52;
    *(uint32_u *)&local_308[484] = v53;
    *(uint32_u *)&local_308[488] = v54;
    *(uint64_u *)&local_308[520] = 0x3d4ccccd3c23d70a;
    sub_1435713d0(local_e8);
    *(uint64_u *)&local_308[528] = *(uint64_u *)local_e8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v56 = *(uint32_u *)v55;
    if (((uint8_t)v56 & 6) != 0) {
        v57 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v58 = *(uint32_u *)v55;
        } else {
            v58 = v56;
        }
        if ((v58 & 0x20) == 0) {
            v57 = 88;
        } else {
            v57 = 92;
        }
    }
    local_a8 = *(uint128_t *)(g_14a94bdb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v57) * 1840);
    ((__regs_t (*)(FD_ANYARGS))sub_140a58450)(&local_a8, __noarg, 0,   &v59);
    v60 = *(uint32_u *)&g_148d422b0;
    v61 = *(int32_u *)&g_14a210d14;
    *(uint32_u *)&local_308[192] = v59;
    v62 = v61 * 0x11e50;
    v63 = *(float_u *)(g_1491890b8 + v62);
    *(float_u *)&local_308[196] = (float)v60;
    v64 = *(float_u *)(g_1491890bc + v62);
    *(uint64_u *)&local_308[200] = 0x3f19999a;
    v65 = (v64 - v63) * 0.049999997f;
    *(float_u *)&local_308[512] = v63 - v65;
    *(float_u *)&local_308[516] = v65 + v64;
    sub_1407dfc40(&local_308[144]);
    sub_1435d5230();
    v66 = *(uint32_u *)&g_146b531f0;
    *(uint32_u *)&local_308[176] = 0x3e800000;
    *(uint64_u *)&local_308[180] = 0;
    *(uint32_u *)&local_308[188] = v66;
    v67 = *(float_u *)&g_146b531dc;
    *(uint32_u *)&local_308[216] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v67 < 0.01f), u128(0x45c8000045c80000, 0x45c8000045c80000), insert128(0x42800000, as_u32(64.0f / f32_min_x86(1.0f, v67)), 0, 32));
    sub_140390af0(local_e8, 0);
    v68 = *(uint128_t *)local_e8;
    *(uint64_u *)&local_308[224] = v68;
    *(uint32_u *)&local_308[232] = (uint32_t)(v68 >> 64);
    sub_140390af0(local_e8, 1);
    v69 = *(uint128_t *)local_e8;
    *(uint64_u *)&local_308[256] = v69;
    *(uint32_u *)&local_308[264] = (uint32_t)(v69 >> 64);
    sub_140390af0(local_e8, 2);
    v70 = *(uint128_t *)local_e8;
    *(uint64_u *)&local_308[288] = v70;
    *(uint32_u *)&local_308[296] = (uint32_t)(v70 >> 64);
    sub_140390af0(local_e8, 3);
    v71 = *(uint128_t *)local_e8;
    *(uint64_u *)&local_308[320] = v71;
    *(uint32_u *)&local_308[328] = (uint32_t)(v71 >> 64);
    sub_140390af0(local_e8, 4);
    v72 = *(uint128_t *)local_e8;
    *(uint64_u *)&local_308[352] = v72;
    *(uint32_u *)&local_308[360] = (uint32_t)(v72 >> 64);
    sub_140390af0(local_e8, 5);
    v73 = *(uint128_t *)local_e8;
    v74 = f32_max_x86(*(float_u *)&g_148d3bddc, 0.001f);
    *(uint64_u *)&local_308[384] = v73;
    *(uint32_u *)&local_308[392] = (uint32_t)(v73 >> 64);
    v75 = *(float_u *)&g_148d3bdd8;
    v76 = 1.0f / (v74 + v75);
    *(float_u *)&local_308[208] = v76;
    v77 = *(uint32_u *)&g_148d41db0;
    *(float_u *)&local_308[212] = v76 * as_f32(as_u32(v75) ^ 0x80000000);
    *(uint32_u *)&local_308[492] = v77;
    *(uint32_u *)&local_308[220] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v78 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(*(uint16_u *)&g_148d4226a - 1) < *(uint16_u *)&g_14a943ab8) {
        v79 = ((struct s_140004430_0 *)(*(ptr_u *)v78));
        v79->f0x121a4_8 = 1;
        *(uint32_u *)local_e8 = 0xffffffff;
        *(uint16_u *)&local_e8[4] = 0xffff;
        sub_144dbce00(v79, 0, ((struct s_140032520_39 *)(&g_148d42258)), ((struct s_140037f30_1 *)(local_e8)), 281);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v80 = ((struct s_140004430_0 *)(*(ptr_u *)v78));
    v80->f0x121a4_8 = 1;
    *(uint32_u *)local_e8 = 1;
    *(ptr_u *)&local_e8[8] = local_308;
    *(uint64_u *)&local_e8[16] = 544;
    *(uint32_u *)local_98 = 0;
    *(ptr_u *)&local_98[8] = (void *)&g_148d42258;
    *(uint64_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[32] = 0;
    *(uint128_u *)&local_98[44] = 0;
    *(uint64_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_98[24] = 0xffffffffffffffff;
    sub_1452dd400(v80, ((struct s_1404f4210_1 *)(local_98)), ((struct s_1404f4210_2 *)(local_e8)));
    return;
}

uint64_t sub_1435d93d0(void)
{
    void *v1, *v44, *v46, *v47, *v48, *v49, *v50, *v51, *v53, *v62;
    uint64_t v2, v6, v8, v11, v13, v19, v20, v22, v23, v26, v28, v31, v33, v36, v38, v40, v43, v45, v52;
    struct s_1435d93d0_35 *v3;
    struct s_1435d93d0_37 *v4;
    struct s_1435d93d0_38 *v5;
    uint16_t v7, v12, v18, v21, v27, v32, v37;
    struct s_1435d93d0_39 *v9;
    struct s_1435d93d0_40 *v10;
    struct s_1435d93d0_41 *v14;
    struct s_1435d93d0_42 *v15;
    struct s_1435d93d0_43 *v16;
    struct s_1435d93d0_44 *v17;
    struct s_1435d93d0_45 *v24;
    struct s_1435d93d0_46 *v25;
    struct s_1435d93d0_47 *v29;
    struct s_1435d93d0_48 *v30;
    struct s_1435d93d0_49 *v34;
    struct s_1435d93d0_50 *v35;
    struct s_1435d93d0_51 *v39;
    struct s_1435d93d0_52 *v41, *v42;
    struct s_1435d93d0_53 *v54;
    struct s_1435d93d0_54 *v55;
    uint32_t v56, v58, v60, v61;
    uint8_t v57, v59;
    struct s_1435d93d0_55 *v63;
    struct s_1435d93d0_56 *v64;
    uint8_t local_20[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    sub_14249d0f0(2, ((struct s_14249d0f0_1 *)(v3)), 0x4d197f32);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 1);
    v4 = (struct s_1435d93d0_37 *)sub_145425710();
    if (v4 != NULL) {
        v5 = (struct s_1435d93d0_38 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v4->f0x16_16;
            *(uint32_u *)local_20 = v4->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v5, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v6 = ((uint64_t)(sub_145425710()));
    v7 = *(uint16_u *)&g_148d41e52;
    if (v7 != 0) {
        v8 = (uint64_t)v3 + ((uint64_t)((uint32_t)v7 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v8 != v6) {
            *(uint64_u *)v8 = v6;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v7 & 3));
        }
    }
    v9 = (struct s_1435d93d0_39 *)sub_142618020();
    if (v9 != NULL) {
        v10 = (struct s_1435d93d0_40 *)v9->f0x8_64;
        if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v9->f0x16_16;
            *(uint32_u *)local_20 = v9->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v10, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v11 = ((uint64_t)(sub_142618020()));
    v12 = *(uint16_u *)&g_148d41e54;
    if (v12 != 0) {
        v13 = (uint64_t)v3 + ((uint64_t)((uint32_t)v12 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v13 != v11) {
            *(uint64_u *)v13 = v11;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v12 & 3));
        }
    }
    v14 = (struct s_1435d93d0_41 *)sub_144e6b070();
    if (v14 != NULL) {
        v15 = (struct s_1435d93d0_42 *)v14->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v14->f0x1c_16;
            *(uint32_u *)local_20 = v14->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v15, ((struct s_140037f30_1 *)(local_20)), 259);
        }
    }
    v16 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f58));
    if (v16 != NULL) {
        v17 = (struct s_1435d93d0_44 *)v16->f0x8_64;
        if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v16->f0x1c_16;
            *(uint32_u *)local_20 = v16->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 1, v17, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v18 = *(uint16_u *)&g_148d41e60;
    if (v18 != 0) {
        v19 = *(uint64_u *)&g_148d41f68;
        v20 = (uint64_t)v3 + ((uint64_t)((uint32_t)v18 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v20 != v19) {
            *(uint64_u *)v20 = v19;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v18 & 3));
        }
    }
    v21 = *(uint16_u *)&g_148d41e5a;
    if (v21 != 0) {
        v22 = *(uint64_u *)&g_148d41f70;
        v23 = (uint64_t)v3 + ((uint64_t)((uint32_t)v21 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v23 != v22) {
            *(uint64_u *)v23 = v22;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v21 & 3));
        }
    }
    v24 = (struct s_1435d93d0_45 *)sub_14359a450();
    if (v24 != NULL) {
        v25 = (struct s_1435d93d0_46 *)v24->f0x8_64;
        if ((uint16_t)(v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v24->f0x16_16;
            *(uint32_u *)local_20 = v24->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 1, v25, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v26 = ((uint64_t)(sub_14359a450()));
    v27 = *(uint16_u *)&g_148d41e5c;
    if (v27 != 0) {
        v28 = (uint64_t)v3 + ((uint64_t)((uint32_t)v27 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v28 != v26) {
            *(uint64_u *)v28 = v26;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v27 & 3));
        }
    }
    v29 = (struct s_1435d93d0_47 *)sub_143572950();
    if (v29 != NULL) {
        v30 = (struct s_1435d93d0_48 *)v29->f0x8_64;
        if ((uint16_t)(v30->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v29->f0x16_16;
            *(uint32_u *)local_20 = v29->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 1, v30, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v31 = ((uint64_t)(sub_143572950()));
    v32 = *(uint16_u *)&g_148d41e5e;
    if (v32 != 0) {
        v33 = (uint64_t)v3 + ((uint64_t)((uint32_t)v32 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v33 != v31) {
            *(uint64_u *)v33 = v31;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v32 & 3));
        }
    }
    v34 = (struct s_1435d93d0_49 *)sub_14261dab0();
    if (v34 != NULL) {
        v35 = (struct s_1435d93d0_50 *)v34->f0x8_64;
        if ((uint16_t)(v35->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v34->f0x16_16;
            *(uint32_u *)local_20 = v34->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v35, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v36 = ((uint64_t)(sub_14261dab0()));
    v37 = *(uint16_u *)&g_148d41ea0;
    if (v37 != 0) {
        v38 = (uint64_t)v3 + ((uint64_t)((uint32_t)v37 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v38 != v36) {
            *(uint64_u *)v38 = v36;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v37 & 3));
        }
    }
    v39 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41dc0));
    v40 = v39->f0xc70_64 + (uint64_t)((*(uint32_u *)(v39->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea2 << 2)) >> 15) & 0x1ff) * 24;
    v3->f0x12298_64 = v40 + 24;
    v41 = ((struct s_140032520_39 *)(*(ptr_u *)(v39->f0xc60_64 + ((uint64_t)*(uint8_t *)(v40 + 29) << 3))));
    v42 = (struct s_1435d93d0_52 *)v3->f0x10_64;
    if (v42 != v41) {
        if (v41 == NULL || v42 == NULL) {
            v43 = 0x700002f0ff;
        } else {
            v44 = (void *)v42->f0xe8_64;
            if (v44 == NULL) {
                v45 = 4113;
            } else {
                v46 = (void *)v41->f0xe8_64;
                if (v46 == NULL) {
                    v45 = 4113;
                } else if (*(uint64_u *)v44 != *(uint64_u *)v46) {
                    v45 = 4113;
                } else if (v41->f0x108_8 != v42->f0x108_8) {
                    v45 = 4113;
                } else {
                    v45 = 0;
                }
            }
            v47 = (void *)v42->f0xf0_64;
            if (v47 == NULL) {
                v45 = v45 | 0x2022;
            } else {
                v48 = (void *)v41->f0xf0_64;
                if (v48 == NULL) {
                    v45 = v45 | 0x2022;
                } else if (*(uint64_u *)v47 != *(uint64_u *)v48) {
                    v45 = v45 | 0x2022;
                } else if (v41->f0x109_8 != v42->f0x109_8) {
                    v45 = v45 | 0x2022;
                }
            }
            v49 = (void *)v42->f0xf8_64;
            if (v49 == NULL) {
                v45 = v45 | 0x4044;
            } else {
                v50 = (void *)v41->f0xf8_64;
                if (v50 == NULL) {
                    v45 = v45 | 0x4044;
                } else if (*(uint64_u *)v49 != *(uint64_u *)v50) {
                    v45 = v45 | 0x4044;
                } else if (v41->f0x10a_8 != v42->f0x10a_8) {
                    v45 = v45 | 0x4044;
                }
            }
            v51 = (void *)v42->f0x100_64;
            if (v51 == NULL) {
                v52 = v45 | 0x8088;
                v43 = v52 | 0x20000;
            } else {
                v53 = (void *)v41->f0x100_64;
                if (v53 == NULL) {
                    v45 = v45 | 0x8088;
                } else if (*(uint64_u *)v51 != *(uint64_u *)v53) {
                    v45 = v45 | 0x8088;
                } else if (v41->f0x10b_8 != v42->f0x10b_8) {
                    v45 = v45 | 0x8088;
                }
                v43 = v45 | 0x20000;
            }
        }
        v3->f0x10_64 = (uint64_t)v41;
        v3->f0x20_64 = v3->f0x20_64 | v43;
    }
    *(uint32_u *)local_20 = (uint32_t)sub_1400f9d20();
    sub_144e89080(v3, ((struct s_140121c70_1 *)(local_20)), 1, 0);
    v54 = ((struct s_1435d93d0_53 *)(*(ptr_u *)&g_148d41f58));
    v55 = (struct s_1435d93d0_54 *)v54->f0x8_64;
    v56 = v55->f0x38_16;
    v57 = v54->f0x12_8 >> 1;
    v58 = v55->f0x3a_16;
    v3->f0x121a4_8 = 1;
    v59 = v57 & 0xf;
    v60 = lshr32(v56, v59);
    v61 = lshr32(v58, v59);
    sub_140056a20(v3, (v60 + 7 + (v60 == 0)) >> 3, (v61 + 7 + (v61 == 0)) >> 3, 1);
    if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v3) != 0) {
            v62 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v62 & 0xe000000) != 0x2000000) {
                sub_140037a50(v62, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        }
    }
    v63 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f58));
    if (v63 != NULL) {
        v64 = (struct s_1435d93d0_56 *)v63->f0x8_64;
        if ((uint16_t)(v64->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v63->f0x1c_16;
            *(uint32_u *)local_20 = v63->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 1, v64, ((struct s_140037f30_1 *)(local_20)), 271);
        }
    }
    sub_144fa7ab0(v3);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14249d1a0)(((struct s_14249d0f0_1 *)(v3)), 0x4d197f32)));
}

void sub_1435d9a60(void)
{
    struct s_1435d9a60_35 *v1;
    struct s_1435d9a60_36 *v2;
    struct s_1435d9a60_37 *v3;
    uint16_t v4, v5, v34, v37, v40, v45, v48, v49, v52, v58, v64, v69, v71, v75, v77, v107, v109, v121,
        v122, v126, v130, v134, v138, v157, v159, v164, v168, v174, v177, v178, v181, v184;
    uint64_t v6, v8, v11, v13, v20, v35, v36, v38, v39, v41, v42, v50, v51, v53, v54, v57, v59, v60, v61,
        v65, v66, v70, v72, v76, v78, v82, v84, v87, v89, v96, v123, v124, v125, v127, v128, v129, v131,
        v132, v133, v135, v136, v137, v139, v140, v142, v145, v147, v154, v165, v166, v167, v169, v170,
        v171, v179, v180, v182, v183, v185, v186, v188, v191, v193, v200;
    struct s_1435d9a60_38 *v7;
    struct s_1435d9a60_39 *v9, *v10, *v85, *v86, *v143, *v144, *v189, *v190;
    void *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v21, *v22, *v88, *v90, *v91, *v92, *v93, *v94, *v95,
        *v97, *v106, *v146, *v148, *v149, *v150, *v151, *v152, *v153, *v155, *v156, *v192, *v194, *v195,
        *v196, *v197, *v198, *v199, *v201, *v210;
    struct s_1435d9a60_40 *v23;
    struct s_1435d9a60_41 *v24;
    uint8_t v25, v102, v103, v206, v207;
    uint32_t v26, v27, v100, v101, v104, v105, v204, v205, v208, v209;
    struct s_1435d9a60_42 *v28;
    struct s_1435d9a60_43 *v29;
    struct s_1435d9a60_44 *v30;
    struct s_1435d9a60_45 *v31;
    struct s_1435d9a60_46 *v32;
    struct s_1435d9a60_47 *v33;
    struct s_1435d9a60_48 *v43;
    struct s_1435d9a60_49 *v44;
    struct s_1435d9a60_50 *v46;
    struct s_1435d9a60_51 *v47;
    struct s_1435d9a60_54 *v55;
    struct s_1435d9a60_55 *v56;
    struct s_1435d9a60_58 *v62;
    struct s_1435d9a60_59 *v63;
    struct s_1435d9a60_60 *v67;
    struct s_1435d9a60_61 *v68;
    struct s_1435d9a60_62 *v73;
    struct s_1435d9a60_63 *v74;
    struct s_1435d9a60_64 *v79;
    struct s_1435d9a60_65 *v80;
    struct s_1435d9a60_66 *v81;
    struct s_1435d9a60_67 *v83;
    struct s_1435d9a60_68 *v98;
    struct s_1435d9a60_69 *v99;
    struct s_1435d9a60_70 *v108;
    struct s_1435d9a60_71 *v110;
    struct s_1435d9a60_72 *v111;
    struct s_1435d9a60_73 *v112;
    struct s_1435d9a60_74 *v113;
    struct s_1435d9a60_75 *v114;
    struct s_1435d9a60_76 *v115;
    struct s_1435d9a60_77 *v116;
    struct s_1435d9a60_78 *v117;
    struct s_1435d9a60_79 *v118;
    struct s_1435d9a60_80 *v119;
    struct s_1435d9a60_81 *v120;
    struct s_1435d9a60_90 *v141;
    struct s_1435d9a60_91 *v158;
    struct s_1435d9a60_92 *v160;
    struct s_1435d9a60_93 *v161;
    struct s_1435d9a60_94 *v162;
    struct s_1435d9a60_95 *v163;
    struct s_1435d9a60_100 *v172;
    struct s_1435d9a60_101 *v173;
    struct s_1435d9a60_102 *v175;
    struct s_1435d9a60_103 *v176;
    struct s_1435d9a60_104 *v187;
    struct s_1435d9a60_105 *v202;
    struct s_1435d9a60_106 *v203;
    uint32_t local_40;
    uint16_t local_3c;
    uint8_t local_38[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if ((uint16_t)(*(uint16_u *)&g_148d4226a - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_38 = 0xffffffff;
        *(uint16_u *)&local_38[4] = 0xffff;
        sub_144dbce00(v1, 0, ((struct s_140032520_39 *)(&g_148d42258)), ((struct s_140037f30_1 *)(local_38)), 263);
    }
    v2 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41fa8));
    local_3c = v2->f0x16_16;
    local_40 = v2->f0x12_32;
    v3 = (struct s_1435d9a60_37 *)v2->f0x8_64;
    if (v3 != NULL && (uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v4 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v4;
        sub_144dbce00(v1, 1, v3, ((struct s_140037f30_1 *)(local_38)), 261);
        v2 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41fa8));
    }
    v5 = *(uint16_u *)&g_148d41e68;
    if (v5 != 0) {
        v6 = (uint64_t)v1 + ((uint64_t)((uint32_t)v5 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v6 != (uint64_t)v2) {
            *(ptr_u *)v6 = v2;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v5 & 3));
        }
    }
    v7 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41dc0));
    v8 = v7->f0xc70_64 + (uint64_t)((*(uint32_u *)(v7->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea2 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v8;
    v9 = ((struct s_140032520_39 *)(*(ptr_u *)(v7->f0xc60_64 + ((uint64_t)*(uint8_t *)(v8 + 5) << 3))));
    v10 = (struct s_1435d9a60_39 *)v1->f0x10_64;
    if (v10 != v9) {
        if (v9 == NULL || v10 == NULL) {
            v11 = 0x700002f0ff;
        } else {
            v12 = (void *)v10->f0xe8_64;
            if (v12 == NULL) {
                v13 = 4113;
            } else {
                v14 = (void *)v9->f0xe8_64;
                if (v14 == NULL) {
                    v13 = 4113;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v14) {
                    v13 = 4113;
                } else if (v9->f0x108_8 != v10->f0x108_8) {
                    v13 = 4113;
                } else {
                    v13 = 0;
                }
            }
            v15 = (void *)v10->f0xf0_64;
            if (v15 == NULL) {
                v13 = v13 | 0x2022;
            } else {
                v16 = (void *)v9->f0xf0_64;
                if (v16 == NULL) {
                    v13 = v13 | 0x2022;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v16) {
                    v13 = v13 | 0x2022;
                } else if (v9->f0x109_8 != v10->f0x109_8) {
                    v13 = v13 | 0x2022;
                }
            }
            v17 = (void *)v10->f0xf8_64;
            if (v17 == NULL) {
                v13 = v13 | 0x4044;
            } else {
                v18 = (void *)v9->f0xf8_64;
                if (v18 == NULL) {
                    v13 = v13 | 0x4044;
                } else if (*(uint64_u *)v17 != *(uint64_u *)v18) {
                    v13 = v13 | 0x4044;
                } else if (v9->f0x10a_8 != v10->f0x10a_8) {
                    v13 = v13 | 0x4044;
                }
            }
            v19 = (void *)v10->f0x100_64;
            if (v19 == NULL) {
                v20 = v13 | 0x8088;
                v11 = v20 | 0x20000;
            } else {
                v21 = (void *)v9->f0x100_64;
                if (v21 == NULL) {
                    v13 = v13 | 0x8088;
                } else if (*(uint64_u *)v19 != *(uint64_u *)v21) {
                    v13 = v13 | 0x8088;
                } else if (v9->f0x10b_8 != v10->f0x10b_8) {
                    v13 = v13 | 0x8088;
                }
                v11 = v13 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v9;
        v1->f0x20_64 = v1->f0x20_64 | v11;
    }
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, 4, 1, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v22 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v22 & 0xe000000) != 0x2000000) {
                sub_140037a50(v22, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v23 = ((struct s_1435d9a60_40 *)(*(ptr_u *)&g_148d41ef8));
    v24 = (struct s_1435d9a60_41 *)v23->f0x8_64;
    v25 = (v23->f0x12_8 >> 1) & 0xf;
    v26 = lshr32((uint32_t)v24->f0x38_16, v25);
    v27 = lshr32((uint32_t)v24->f0x3a_16, v25);
    sub_145215520();
    sub_140f66b90();
    v28 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41f00));
    if (v28 != NULL) {
        v29 = (struct s_1435d9a60_43 *)v28->f0x8_64;
        if ((uint16_t)(v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v28->f0x16_16;
            *(uint32_u *)local_38 = v28->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v29, ((struct s_140037f30_1 *)(local_38)), 261);
        }
    }
    v30 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41f10));
    if (v30 != NULL) {
        v31 = (struct s_1435d9a60_45 *)v30->f0x8_64;
        if ((uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v30->f0x16_16;
            *(uint32_u *)local_38 = v30->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v31, ((struct s_140037f30_1 *)(local_38)), 261);
        }
    }
    v32 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41f20));
    if (v32 != NULL) {
        v33 = (struct s_1435d9a60_47 *)v32->f0x8_64;
        if ((uint16_t)(v33->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v32->f0x16_16;
            *(uint32_u *)local_38 = v32->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v33, ((struct s_140037f30_1 *)(local_38)), 261);
        }
    }
    v34 = *(uint16_u *)&g_148d41e96;
    if (v34 != 0) {
        v35 = *(uint64_u *)&g_148d41f00;
        v36 = (uint64_t)v1 + ((uint64_t)((uint32_t)v34 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v36 != v35) {
            *(uint64_u *)v36 = v35;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v34 & 3));
        }
    }
    v37 = *(uint16_u *)&g_148d41e98;
    if (v37 != 0) {
        v38 = *(uint64_u *)&g_148d41f10;
        v39 = (uint64_t)v1 + ((uint64_t)((uint32_t)v37 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v39 != v38) {
            *(uint64_u *)v39 = v38;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v37 & 3));
        }
    }
    v40 = *(uint16_u *)&g_148d41e9a;
    if (v40 != 0) {
        v41 = *(uint64_u *)&g_148d41f20;
        v42 = (uint64_t)v1 + ((uint64_t)((uint32_t)v40 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v42 != v41) {
            *(uint64_u *)v42 = v41;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v40 & 3));
        }
    }
    v43 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41f88));
    local_3c = v43->f0x16_16;
    local_40 = v43->f0x12_32;
    v44 = (struct s_1435d9a60_49 *)v43->f0x8_64;
    if (v44 != NULL && (uint16_t)(v44->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v45 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v45;
        sub_144dbce00(v1, 1, v44, ((struct s_140037f30_1 *)(local_38)), 261);
    }
    v46 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41fb8));
    local_3c = v46->f0x16_16;
    local_40 = v46->f0x12_32;
    v47 = (struct s_1435d9a60_51 *)v46->f0x8_64;
    if (v47 != NULL && (uint16_t)(v47->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v48 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v48;
        sub_144dbce00(v1, 1, v47, ((struct s_140037f30_1 *)(local_38)), 261);
    }
    v49 = *(uint16_u *)&g_148d41e62;
    if (v49 != 0) {
        v50 = *(uint64_u *)&g_148d41f88;
        v51 = (uint64_t)v1 + ((uint64_t)((uint32_t)v49 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v51 != v50) {
            *(uint64_u *)v51 = v50;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v49 & 3));
        }
    }
    v52 = *(uint16_u *)&g_148d41e66;
    if (v52 != 0) {
        v53 = *(uint64_u *)&g_148d41fb8;
        v54 = (uint64_t)v1 + ((uint64_t)((uint32_t)v52 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v54 != v53) {
            *(uint64_u *)v54 = v53;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v52 & 3));
        }
    }
    v55 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41f38 + 8) + 40)));
    v56 = (struct s_1435d9a60_55 *)v55->f0x8_64;
    if ((v56->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v56->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b74;
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_38 = 0xffffffff;
        *(uint16_u *)&local_38[4] = 0xffff;
        v57 = (uint64_t)local_38;
    } else {
        if ((uint16_t)(v56->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b74;
        *(uint16_u *)&local_38[4] = v55->f0x16_16;
        *(uint32_u *)local_38 = v55->f0x12_32;
        v1->f0x121a4_8 = 1;
        v57 = (uint64_t)local_38;
    }
    sub_144dbce00(v1, 0, v56, ((struct s_140037f30_1 *)(v57)), 259);
L_b74:
    v58 = *(uint16_u *)&g_148d41e3c;
    if (v58 != 0) {
        v59 = (uint32_t)v58 >> 2;
        v60 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41f38 + 8) + 40);
        v61 = (uint64_t)v1 + (v59 << 3) + 64;
        if (*(uint64_u *)v61 != v60) {
            *(uint64_u *)v61 = v60;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v58 & 3));
            sub_144d9dcb0(v1, v58, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v59 << 1) + 0x6200) = 0;
        }
    }
    v62 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f58));
    if (v62 != NULL) {
        v63 = (struct s_1435d9a60_59 *)v62->f0x8_64;
        if ((uint16_t)(v63->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v62->f0x1c_16;
            *(uint32_u *)local_38 = v62->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v63, ((struct s_140037f30_1 *)(local_38)), 261);
        }
    }
    v64 = *(uint16_u *)&g_148d41e60;
    if (v64 != 0) {
        v65 = *(uint64_u *)&g_148d41f68;
        v66 = (uint64_t)v1 + ((uint64_t)((uint32_t)v64 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v66 != v65) {
            *(uint64_u *)v66 = v65;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v64 & 3));
        }
    }
    v67 = (struct s_1435d9a60_60 *)sub_143572930();
    local_3c = v67->f0x16_16;
    local_40 = v67->f0x12_32;
    v68 = (struct s_1435d9a60_61 *)v67->f0x8_64;
    if (v68 != NULL && (uint16_t)(v68->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v69 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v69;
        sub_144dbce00(v1, 1, v68, ((struct s_140037f30_1 *)(local_38)), 261);
    }
    v70 = ((uint64_t)(sub_143572930()));
    v71 = *(uint16_u *)&g_148d41e58;
    if (v71 != 0) {
        v72 = (uint64_t)v1 + ((uint64_t)((uint32_t)v71 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v72 != v70) {
            *(uint64_u *)v72 = v70;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v71 & 3));
        }
    }
    v73 = (struct s_1435d9a60_62 *)sub_143572940();
    local_3c = v73->f0x16_16;
    local_40 = v73->f0x12_32;
    v74 = (struct s_1435d9a60_63 *)v73->f0x8_64;
    if (v74 != NULL && (uint16_t)(v74->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v75 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v75;
        sub_144dbce00(v1, 1, v74, ((struct s_140037f30_1 *)(local_38)), 261);
    }
    v76 = ((uint64_t)(sub_143572940()));
    v77 = *(uint16_u *)&g_148d41e68;
    if (v77 != 0) {
        v78 = (uint64_t)v1 + ((uint64_t)((uint32_t)v77 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v78 != v76) {
            *(uint64_u *)v78 = v76;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v77 & 3));
        }
    }
    v79 = ((struct s_1435d9a60_64 *)(*(ptr_u *)&g_148d7aad0));
    if (v79 != NULL && v79->f0x108_8 == 1) {
        v80 = (struct s_1435d9a60_65 *)v79->f0x30_64;
        v81 = (struct s_1435d9a60_66 *)v80->f0x8_64;
        if ((v81->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v81->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b103;
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_38 = 0xffffffff;
            *(uint16_u *)&local_38[4] = 0xffff;
            v82 = (uint64_t)local_38;
        } else {
            if ((uint16_t)(v81->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b103;
            *(uint16_u *)&local_38[4] = v80->f0x16_16;
            *(uint32_u *)local_38 = v80->f0x12_32;
            v1->f0x121a4_8 = 1;
            v82 = (uint64_t)local_38;
        }
        sub_144dbce00(v1, 0, v81, ((struct s_140037f30_1 *)(v82)), 259);
    }
L_b103:
    v83 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41dc0));
    v84 = v83->f0xc70_64 + (uint64_t)((*(uint32_u *)(v83->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea2 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v84 + 48;
    v85 = ((struct s_140032520_39 *)(*(ptr_u *)(v83->f0xc60_64 + ((uint64_t)*(uint8_t *)(v84 + 53) << 3))));
    v86 = (struct s_1435d9a60_39 *)v1->f0x10_64;
    if (v86 != v85) {
        if (v85 == NULL || v86 == NULL) {
            v87 = 0x700002f0ff;
        } else {
            v88 = (void *)v86->f0xe8_64;
            if (v88 == NULL) {
                v89 = 4113;
            } else {
                v90 = (void *)v85->f0xe8_64;
                if (v90 == NULL) {
                    v89 = 4113;
                } else if (*(uint64_u *)v88 != *(uint64_u *)v90) {
                    v89 = 4113;
                } else if (v85->f0x108_8 != v86->f0x108_8) {
                    v89 = 4113;
                } else {
                    v89 = 0;
                }
            }
            v91 = (void *)v86->f0xf0_64;
            if (v91 == NULL) {
                v89 = v89 | 0x2022;
            } else {
                v92 = (void *)v85->f0xf0_64;
                if (v92 == NULL) {
                    v89 = v89 | 0x2022;
                } else if (*(uint64_u *)v91 != *(uint64_u *)v92) {
                    v89 = v89 | 0x2022;
                } else if (v85->f0x109_8 != v86->f0x109_8) {
                    v89 = v89 | 0x2022;
                }
            }
            v93 = (void *)v86->f0xf8_64;
            if (v93 == NULL) {
                v89 = v89 | 0x4044;
            } else {
                v94 = (void *)v85->f0xf8_64;
                if (v94 == NULL) {
                    v89 = v89 | 0x4044;
                } else if (*(uint64_u *)v93 != *(uint64_u *)v94) {
                    v89 = v89 | 0x4044;
                } else if (v85->f0x10a_8 != v86->f0x10a_8) {
                    v89 = v89 | 0x4044;
                }
            }
            v95 = (void *)v86->f0x100_64;
            if (v95 == NULL) {
                v96 = v89 | 0x8088;
                v87 = v96 | 0x20000;
            } else {
                v97 = (void *)v85->f0x100_64;
                if (v97 == NULL) {
                    v89 = v89 | 0x8088;
                } else if (*(uint64_u *)v95 != *(uint64_u *)v97) {
                    v89 = v89 | 0x8088;
                } else if (v85->f0x10b_8 != v86->f0x10b_8) {
                    v89 = v89 | 0x8088;
                }
                v87 = v89 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v85;
        v1->f0x20_64 = v1->f0x20_64 | v87;
    }
    v98 = ((struct s_1435d9a60_68 *)(*(ptr_u *)&g_148d41f80));
    v99 = (struct s_1435d9a60_69 *)v98->f0x8_64;
    v100 = v99->f0x3a_16;
    v101 = v99->f0x38_16;
    v102 = v98->f0x12_8 >> 1;
    v1->f0x121a4_8 = 1;
    v103 = v102 & 0xf;
    v104 = lshr32(v100, v103);
    v105 = lshr32(v101, v103);
    sub_140056a20(v1, v105 + (v105 == 0), v104 + (v104 == 0), 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v106 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v106 & 0xe000000) != 0x2000000) {
                sub_140037a50(v106, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v107 = *(uint16_u *)&g_14a943ab8;
    v108 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f58));
    if (v108 == NULL) {
        v109 = v107;
    } else {
        v110 = (struct s_1435d9a60_71 *)v108->f0x8_64;
        if ((uint16_t)((uint32_t)v110->f0x12_16 - 1) >= v107) {
            v109 = v107;
        } else {
            *(uint16_u *)&local_38[4] = v108->f0x1c_16;
            *(uint32_u *)local_38 = v108->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v110, ((struct s_140037f30_1 *)(local_38)), 271);
            v109 = *(uint16_u *)&g_14a943ab8;
        }
    }
    v111 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41ef8));
    v112 = (struct s_1435d9a60_73 *)v111->f0x8_64;
    if ((uint16_t)(v112->f0x12_16 - 1) < v109) {
        *(uint16_u *)&local_38[4] = v111->f0x1c_16;
        *(uint32_u *)local_38 = v111->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v112, ((struct s_140037f30_1 *)(local_38)), 259);
        v109 = *(uint16_u *)&g_14a943ab8;
    }
    v113 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f08));
    v114 = (struct s_1435d9a60_75 *)v113->f0x8_64;
    if ((uint16_t)(v114->f0x12_16 - 1) < v109) {
        *(uint16_u *)&local_38[4] = v113->f0x1c_16;
        *(uint32_u *)local_38 = v113->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v114, ((struct s_140037f30_1 *)(local_38)), 259);
        v109 = *(uint16_u *)&g_14a943ab8;
    }
    v115 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f18));
    v116 = (struct s_1435d9a60_77 *)v115->f0x8_64;
    if ((uint16_t)(v116->f0x12_16 - 1) < v109) {
        *(uint16_u *)&local_38[4] = v115->f0x1c_16;
        *(uint32_u *)local_38 = v115->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v116, ((struct s_140037f30_1 *)(local_38)), 259);
        v109 = *(uint16_u *)&g_14a943ab8;
    }
    v117 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d7aac8));
    v118 = (struct s_1435d9a60_79 *)v117->f0x8_64;
    if ((uint16_t)((uint32_t)v118->f0x12_16 - 1) < v109) {
        *(uint16_u *)&local_38[4] = v117->f0x1c_16;
        *(uint32_u *)local_38 = v117->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v118, ((struct s_140037f30_1 *)(local_38)), 259);
    }
    v119 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41f30));
    local_3c = v119->f0x16_16;
    local_40 = v119->f0x12_32;
    v120 = (struct s_1435d9a60_81 *)v119->f0x8_64;
    if (v120 != NULL && (uint16_t)(v120->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v121 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v121;
        sub_144dbce00(v1, 1, v120, ((struct s_140037f30_1 *)(local_38)), 261);
    }
    v122 = *(uint16_u *)&g_148d41e2a;
    if (v122 != 0) {
        v123 = (uint32_t)v122 >> 2;
        v124 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41ef8 + 8) + 40);
        v125 = (uint64_t)v1 + (v123 << 3) + 64;
        if (*(uint64_u *)v125 != v124) {
            *(uint64_u *)v125 = v124;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v122 & 3));
            sub_144d9dcb0(v1, v122, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v123 << 1) + 0x6200) = 0;
        }
    }
    v126 = *(uint16_u *)&g_148d41e2c;
    if (v126 != 0) {
        v127 = (uint32_t)v126 >> 2;
        v128 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41f08 + 8) + 40);
        v129 = (uint64_t)v1 + (v127 << 3) + 64;
        if (*(uint64_u *)v129 != v128) {
            *(uint64_u *)v129 = v128;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v126 & 3));
            sub_144d9dcb0(v1, v126, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v127 << 1) + 0x6200) = 0;
        }
    }
    v130 = *(uint16_u *)&g_148d41e2e;
    if (v130 != 0) {
        v131 = (uint32_t)v130 >> 2;
        v132 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41f18 + 8) + 40);
        v133 = (uint64_t)v1 + (v131 << 3) + 64;
        if (*(uint64_u *)v133 != v132) {
            *(uint64_u *)v133 = v132;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v130 & 3));
            sub_144d9dcb0(v1, v130, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v131 << 1) + 0x6200) = 0;
        }
    }
    v134 = *(uint16_u *)&g_148d41e3a;
    if (v134 != 0) {
        v135 = (uint32_t)v134 >> 2;
        v136 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d7aac8 + 8) + 40);
        v137 = (uint64_t)v1 + (v135 << 3) + 64;
        if (*(uint64_u *)v137 != v136) {
            *(uint64_u *)v137 = v136;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v134 & 3));
            sub_144d9dcb0(v1, v134, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v135 << 1) + 0x6200) = 0;
        }
    }
    v138 = *(uint16_u *)&g_148d41e9c;
    if (v138 != 0) {
        v139 = *(uint64_u *)&g_148d41f30;
        v140 = (uint64_t)v1 + ((uint64_t)((uint32_t)v138 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v140 != v139) {
            *(uint64_u *)v140 = v139;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v138 & 3));
        }
    }
    v141 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41dc0));
    v142 = v141->f0xc70_64 + (uint64_t)((*(uint32_u *)(v141->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea2 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v142 + 144;
    v143 = ((struct s_140032520_39 *)(*(ptr_u *)(v141->f0xc60_64 + ((uint64_t)*(uint8_t *)(v142 + 149) << 3))));
    v144 = (struct s_1435d9a60_39 *)v1->f0x10_64;
    if (v144 != v143) {
        if (v143 == NULL || v144 == NULL) {
            v145 = 0x700002f0ff;
        } else {
            v146 = (void *)v144->f0xe8_64;
            if (v146 == NULL) {
                v147 = 4113;
            } else {
                v148 = (void *)v143->f0xe8_64;
                if (v148 == NULL) {
                    v147 = 4113;
                } else if (*(uint64_u *)v146 != *(uint64_u *)v148) {
                    v147 = 4113;
                } else if (v143->f0x108_8 != v144->f0x108_8) {
                    v147 = 4113;
                } else {
                    v147 = 0;
                }
            }
            v149 = (void *)v144->f0xf0_64;
            if (v149 == NULL) {
                v147 = v147 | 0x2022;
            } else {
                v150 = (void *)v143->f0xf0_64;
                if (v150 == NULL) {
                    v147 = v147 | 0x2022;
                } else if (*(uint64_u *)v149 != *(uint64_u *)v150) {
                    v147 = v147 | 0x2022;
                } else if (v143->f0x109_8 != v144->f0x109_8) {
                    v147 = v147 | 0x2022;
                }
            }
            v151 = (void *)v144->f0xf8_64;
            if (v151 == NULL) {
                v147 = v147 | 0x4044;
            } else {
                v152 = (void *)v143->f0xf8_64;
                if (v152 == NULL) {
                    v147 = v147 | 0x4044;
                } else if (*(uint64_u *)v151 != *(uint64_u *)v152) {
                    v147 = v147 | 0x4044;
                } else if (v143->f0x10a_8 != v144->f0x10a_8) {
                    v147 = v147 | 0x4044;
                }
            }
            v153 = (void *)v144->f0x100_64;
            if (v153 == NULL) {
                v154 = v147 | 0x8088;
                v145 = v154 | 0x20000;
            } else {
                v155 = (void *)v143->f0x100_64;
                if (v155 == NULL) {
                    v147 = v147 | 0x8088;
                } else if (*(uint64_u *)v153 != *(uint64_u *)v155) {
                    v147 = v147 | 0x8088;
                } else if (v143->f0x10b_8 != v144->f0x10b_8) {
                    v147 = v147 | 0x8088;
                }
                v145 = v147 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v143;
        v1->f0x20_64 = v1->f0x20_64 | v145;
    }
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, (v26 + (v26 == 0) + 7) >> 3, (v27 + (v27 == 0) + 7) >> 3, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v156 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v156 & 0xe000000) != 0x2000000) {
                sub_140037a50(v156, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v157 = *(uint16_u *)&g_14a943ab8;
    v158 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d41fa0));
    if (v158 == NULL || (uint16_t)(v158->f0x12_16 - 1) >= v157) {
        v159 = v157;
    } else {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_38 = 0xffffffff;
        *(uint16_u *)&local_38[4] = 0xffff;
        sub_144dbce00(v1, 1, v158, ((struct s_140037f30_1 *)(local_38)), 261);
        v159 = *(uint16_u *)&g_14a943ab8;
    }
    v160 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f80));
    v161 = (struct s_1435d9a60_93 *)v160->f0x8_64;
    if ((uint16_t)(v161->f0x12_16 - 1) < v159) {
        *(uint16_u *)&local_38[4] = v160->f0x1c_16;
        *(uint32_u *)local_38 = v160->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v161, ((struct s_140037f30_1 *)(local_38)), 259);
        v159 = *(uint16_u *)&g_14a943ab8;
    }
    v162 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41fb0));
    v163 = (struct s_1435d9a60_95 *)v162->f0x8_64;
    if ((uint16_t)(v163->f0x12_16 - 1) < v159) {
        *(uint16_u *)&local_38[4] = v162->f0x1c_16;
        *(uint32_u *)local_38 = v162->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v163, ((struct s_140037f30_1 *)(local_38)), 259);
    }
    v164 = *(uint16_u *)&g_148d41dfc;
    if (v164 != 0) {
        v165 = (uint32_t)v164 >> 2;
        v166 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41f80 + 8) + 40);
        v167 = (uint64_t)v1 + (v165 << 3) + 64;
        if (*(uint64_u *)v167 != v166) {
            *(uint64_u *)v167 = v166;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v164 & 3));
            sub_144d9dcb0(v1, v164, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v165 << 1) + 0x6200) = 0;
        }
    }
    v168 = *(uint16_u *)&g_148d41e00;
    if (v168 != 0) {
        v169 = (uint32_t)v168 >> 2;
        v170 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41fb0 + 8) + 40);
        v171 = (uint64_t)v1 + (v169 << 3) + 64;
        if (*(uint64_u *)v171 != v170) {
            *(uint64_u *)v171 = v170;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v168 & 3));
            sub_144d9dcb0(v1, v168, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v169 << 1) + 0x6200) = 0;
        }
    }
    v172 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41f98));
    local_3c = v172->f0x16_16;
    local_40 = v172->f0x12_32;
    v173 = (struct s_1435d9a60_101 *)v172->f0x8_64;
    if (v173 != NULL && (uint16_t)(v173->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v174 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v174;
        sub_144dbce00(v1, 1, v173, ((struct s_140037f30_1 *)(local_38)), 261);
    }
    v175 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41fc8));
    local_3c = v175->f0x16_16;
    local_40 = v175->f0x12_32;
    v176 = (struct s_1435d9a60_103 *)v175->f0x8_64;
    if (v176 != NULL && (uint16_t)(v176->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v177 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v177;
        sub_144dbce00(v1, 1, v176, ((struct s_140037f30_1 *)(local_38)), 261);
    }
    v178 = *(uint16_u *)&g_148d41e62;
    if (v178 != 0) {
        v179 = *(uint64_u *)&g_148d41f98;
        v180 = (uint64_t)v1 + ((uint64_t)((uint32_t)v178 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v180 != v179) {
            *(uint64_u *)v180 = v179;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v178 & 3));
        }
    }
    v181 = *(uint16_u *)&g_148d41e66;
    if (v181 != 0) {
        v182 = *(uint64_u *)&g_148d41fc8;
        v183 = (uint64_t)v1 + ((uint64_t)((uint32_t)v181 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v183 != v182) {
            *(uint64_u *)v183 = v182;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v181 & 3));
        }
    }
    v184 = *(uint16_u *)&g_148d41e68;
    if (v184 != 0) {
        v185 = *(uint64_u *)&g_148d41fa8;
        v186 = (uint64_t)v1 + ((uint64_t)((uint32_t)v184 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v186 != v185) {
            *(uint64_u *)v186 = v185;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v184 & 3));
        }
    }
    v187 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41dc0));
    v188 = v187->f0xc70_64 + (uint64_t)((*(uint32_u *)(v187->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea2 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v188 + 72;
    v189 = ((struct s_140032520_39 *)(*(ptr_u *)(v187->f0xc60_64 + ((uint64_t)*(uint8_t *)(v188 + 77) << 3))));
    v190 = (struct s_1435d9a60_39 *)v1->f0x10_64;
    if (v190 != v189) {
        if (v189 == NULL || v190 == NULL) {
            v191 = 0x700002f0ff;
        } else {
            v192 = (void *)v190->f0xe8_64;
            if (v192 == NULL) {
                v193 = 4113;
            } else {
                v194 = (void *)v189->f0xe8_64;
                if (v194 == NULL) {
                    v193 = 4113;
                } else if (*(uint64_u *)v192 != *(uint64_u *)v194) {
                    v193 = 4113;
                } else if (v189->f0x108_8 != v190->f0x108_8) {
                    v193 = 4113;
                } else {
                    v193 = 0;
                }
            }
            v195 = (void *)v190->f0xf0_64;
            if (v195 == NULL) {
                v193 = v193 | 0x2022;
            } else {
                v196 = (void *)v189->f0xf0_64;
                if (v196 == NULL) {
                    v193 = v193 | 0x2022;
                } else if (*(uint64_u *)v195 != *(uint64_u *)v196) {
                    v193 = v193 | 0x2022;
                } else if (v189->f0x109_8 != v190->f0x109_8) {
                    v193 = v193 | 0x2022;
                }
            }
            v197 = (void *)v190->f0xf8_64;
            if (v197 == NULL) {
                v193 = v193 | 0x4044;
            } else {
                v198 = (void *)v189->f0xf8_64;
                if (v198 == NULL) {
                    v193 = v193 | 0x4044;
                } else if (*(uint64_u *)v197 != *(uint64_u *)v198) {
                    v193 = v193 | 0x4044;
                } else if (v189->f0x10a_8 != v190->f0x10a_8) {
                    v193 = v193 | 0x4044;
                }
            }
            v199 = (void *)v190->f0x100_64;
            if (v199 == NULL) {
                v200 = v193 | 0x8088;
                v191 = v200 | 0x20000;
            } else {
                v201 = (void *)v189->f0x100_64;
                if (v201 == NULL) {
                    v193 = v193 | 0x8088;
                } else if (*(uint64_u *)v199 != *(uint64_u *)v201) {
                    v193 = v193 | 0x8088;
                } else if (v189->f0x10b_8 != v190->f0x10b_8) {
                    v193 = v193 | 0x8088;
                }
                v191 = v193 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v189;
        v1->f0x20_64 = v1->f0x20_64 | v191;
    }
    v202 = ((struct s_1435d9a60_105 *)(*(ptr_u *)&g_148d41f90));
    v203 = (struct s_1435d9a60_106 *)v202->f0x8_64;
    v204 = v203->f0x3a_16;
    v205 = v203->f0x38_16;
    v206 = v202->f0x12_8 >> 1;
    v1->f0x121a4_8 = 1;
    v207 = v206 & 0xf;
    v208 = lshr32(v204, v207);
    v209 = lshr32(v205, v207);
    sub_140056a20(v1, v209 + (v209 == 0), v208 + (v208 == 0), 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        return;
    }
    v210 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v210 & 0xe000000) != 0x2000000) {
        sub_140037a50(v210, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg); return;
}
