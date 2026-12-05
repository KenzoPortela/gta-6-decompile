#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453dd7b0.h"
#include "unsorted/1400093e0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140034db0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14006bb80.h"
#include "unsorted/140075a70.h"
#include "unsorted/1400f2130.h"
#include "unsorted/1403c8dd0.h"
#include "unsorted/1403c8fb0.h"
#include "unsorted/140432f60.h"
#include "unsorted/1404e2cb0.h"
#include "unsorted/1407e0060.h"
#include "unsorted/1407e0090.h"
#include "unsorted/1407e00f0.h"
#include "unsorted/141a3f920.h"
#include "unsorted/142b8fb20.h"
#include "unsorted/142d75890.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e3f570.h"
#include "unsorted/144f92480.h"
#include "unsorted/144f97130.h"
#include "unsorted/144ffa950.h"
#include "unsorted/145121fa0.h"
#include "unsorted/14521d280.h"
#include "unsorted/14521d3d0.h"
#include "unsorted/14521d420.h"
#include "unsorted/1453de320.h"
#include "unsorted/1453de6c0.h"
#include "unsorted/145647140.h"

void sub_1453dd7b0(struct s_1453dd7b0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_144f92480_0 *v1;
    struct s_1453dd7b0_32 *v2, *v92;
    uint32_t v3, v6, v9, v12, v15, v18, v21, v43, v46, v53, v55, v57, v63, v65, v66, v74, v80;
    struct s_144f92480_0 *v4;
    struct s_1453dd7b0_33 *v5, *v89;
    struct s_14521d3d0_0 *v7;
    struct s_1453dd7b0_34 *v8;
    struct s_14521d3d0_0 *v10;
    struct s_1453dd7b0_35 *v11;
    struct s_144e3f570_0 *v13;
    struct s_1453dd7b0_36 *v14, *v93;
    struct s_144e3f570_0 *v16;
    struct s_1453dd7b0_37 *v17, *v90;
    struct class_14667a400 *v19;
    struct s_1453dd7b0_38 *v20;
    void *v22, *v23, *v25, *v42, *v44, *v49, *v50, *v59, *v60, *v61, *v68, *v70, *v75, *v77, *v83, *v88,
        *v94, *v97;
    v256_t v24;
    struct s_1453dd7b0_45 *v26;
    struct s_1453dd7b0_46 *v27, *v36;
    uint64_t v28, v30, v31, v32, v33, v34, v35, v38, v39, v40, v45, v47, v48, v54, v58, v67, v69, v73,
        v76, v81, v84, v85, v86, v87, v91;
    struct s_1453dd7b0_48 *v29;
    int16_t v37, v51, v52, v56, v62;
    int32_t v41, v82;
    struct s_1407e0250_0 *v64;
    uint128_t v71, v78;
    uint8_t v72, v79, v95, v98;
    struct s_1453dd7b0_50 *v96;
    struct s_1453dd7b0_51 *v99;
    uint8_t local_118[64];
    uint8_t local_d8[12];
    uint8_t local_c8[136];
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
    a1->f0x12_8 = a1->f0x12_8 | 1;
    v1 = (struct s_144f92480_0 *)sub_144f97130(72);
    if (v1 == NULL) {
        sub_140433170(local_c8);
    } else {
        sub_144f92480(v1);
        sub_1400f2130(local_c8, v1);
    }
    v2 = (struct s_1453dd7b0_32 *)a1->f0x70_64;
    a1->f0x70_64 = *(uint64_u *)local_c8;
    if (v2 != NULL) {
        v3 = v2->f0x20_32;
        v2->f0x20_32 = v3 - 1;
        if (v3 == 1) {
            sub_14521d280(((struct s_140b0ad20_0 *)(v2)));
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v4 = (struct s_144f92480_0 *)sub_144f97130(72);
    if (v4 == NULL) {
        sub_140433170(local_c8);
    } else {
        sub_144f92480(v4);
        sub_1400f2130(local_c8, v4);
    }
    v5 = (struct s_1453dd7b0_33 *)a1->f0x78_64;
    a1->f0x78_64 = *(uint64_u *)local_c8;
    if (v5 != NULL) {
        v6 = v5->f0x20_32;
        v5->f0x20_32 = v6 - 1;
        if (v6 == 1) {
            sub_14521d280(((struct s_140b0ad20_0 *)(v5)));
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    v7 = (struct s_14521d3d0_0 *)sub_144f97130(64);
    if (v7 == NULL) {
        sub_140433170(local_c8);
    } else {
        sub_14521d3d0(v7, ((struct s_140075a70_38 *)(&g_147c340f0)), 0, 0, 1);
        sub_1400f2130(local_c8, v7);
    }
    v8 = (struct s_1453dd7b0_34 *)a1->f0x80_64;
    a1->f0x80_64 = *(uint64_u *)local_c8;
    if (v8 != NULL) {
        v9 = v8->f0x30_32;
        v8->f0x30_32 = v9 - 1;
        if (v9 == 1) {
            sub_144e3f350(v8);
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
    v10 = (struct s_14521d3d0_0 *)sub_144f97130(208);
    if (v10 == NULL) {
        sub_140433170(local_c8);
    } else {
        sub_14521d3d0(v10, ((struct s_140075a70_38 *)(&g_147c341c0)), ((char *)((void *)v10)) + 64, 144, 1);
        sub_1400f2130(local_c8, v10);
    }
    v11 = (struct s_1453dd7b0_35 *)a1->f0x88_64;
    a1->f0x88_64 = *(uint64_u *)local_c8;
    if (v11 != NULL) {
        v12 = v11->f0x30_32;
        v11->f0x30_32 = v12 - 1;
        if (v12 == 1) {
            sub_144e3f350(v11);
            sub_144d9c130(((uint64_t)(v11)));
        }
    }
    v13 = (struct s_144e3f570_0 *)sub_144f97130(64);
    if (v13 == NULL) {
        sub_140433170(local_c8);
    } else {
        sub_144e3f570(v13);
        sub_1400f2130(local_c8, v13);
    }
    v14 = (struct s_1453dd7b0_36 *)a1->f0x90_64;
    a1->f0x90_64 = *(uint64_u *)local_c8;
    if (v14 != NULL) {
        v15 = v14->f0x30_32;
        v14->f0x30_32 = v15 - 1;
        if (v15 == 1) {
            sub_144e3f350(v14);
            sub_144d9c130(((uint64_t)(v14)));
        }
    }
    v16 = (struct s_144e3f570_0 *)sub_144f97130(64);
    if (v16 == NULL) {
        sub_140433170(local_c8);
    } else {
        sub_144e3f570(v16);
        sub_1400f2130(local_c8, v16);
    }
    v17 = (struct s_1453dd7b0_37 *)a1->f0x98_64;
    a1->f0x98_64 = *(uint64_u *)local_c8;
    if (v17 != NULL) {
        v18 = v17->f0x30_32;
        v17->f0x30_32 = v18 - 1;
        if (v18 == 1) {
            sub_144e3f350(v17);
            sub_144d9c130(((uint64_t)(v17)));
        }
    }
    v19 = (struct class_14667a400 *)sub_144f97130(64);
    if (v19 == NULL) {
        sub_140433170(local_c8);
    } else {
        ((struct class_14667a400 *)(v19))->ctor();
        sub_1400f2130(local_c8, v19);
    }
    v20 = (struct s_1453dd7b0_38 *)a1->f0xa0_64;
    a1->f0xa0_64 = *(uint64_u *)local_c8;
    if (v20 != NULL) {
        v21 = v20->f0x8_32;
        v20->f0x8_32 = v21 - 1;
        if (v21 == 1) {
            VCALL(v20, 0)(v20, 1);
        }
    }
    v22 = (void *)a1->f0x8_64;
    if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(sub_144db7870(v22) + 128) + 64) + 8) == 0) {
        *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 56) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)a1)) + 72) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 80) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    } else {
        v23 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(sub_144db7870(v22) + 128) + 64) + 8);
        v24 = *(v256_u *)(((char *)(v23)) + 32);
        *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)v23;
        *(v256_u *)(((char *)((void *)a1)) + 80) = v24;
    }
    v25 = *(ptr_u *)v22;
    v26 = (struct s_1453dd7b0_45 *)VCALL(v25, 32)(v25);
    if (v26 != NULL) {
        v27 = (struct s_1453dd7b0_46 *)v26->f0x1a8_64;
        v28 = *(uint32_u *)&g_147c341f0 + *(uint32_u *)&g_147c34120;
        *(ptr_u *)&local_c8[80] = a1;
        v29 = ((struct s_14002cb00_35 *)(*(ptr_u *)(v27->f0x18_64 + 24)));
        v30 = v29->f0x6c_16;
        v31 = v30 << 1;
        v32 = (uint32_t)v31 + *(uint32_u *)&g_147c17bec;
        sub_1407e00f0(((struct s_1403c8e30_32 *)(a1->f0xa0_64)), v29);
        __chkstk();
        v33 = (uint64_t)local_118 - (((uint64_t)(uint32_t)(v28 + v31) * 12 + 15) & 0xfffffffffffffff0);
        __chkstk();
        v34 = v33 - ((v32 * 12 + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_c8[112] = v34;
        __chkstk();
        v35 = v34 - ((uint32_t)(v30 * 12 + 15) & 0xfffffff0);
        v36 = (struct s_1453dd7b0_46 *)v26->f0x1a8_64;
        *(uint64_u *)&local_c8[72] = v35;
        v37 = v36->f0x34_16;
        *(uint64_u *)&local_c8[64] = v37;
        if (v37 < 1) {
            *(uint32_u *)&local_c8[132] = 0;
            *(uint64_u *)&local_c8[120] = 0;
            v38 = 0;
        } else {
            v39 = v36->f0x20_64;
            *(uint64_u *)&local_c8[120] = 0;
            *(uint32_u *)&local_c8[132] = 0;
            *(uint64_u *)&local_c8[104] = v33;
            *(uint64_u *)&local_c8[88] = v39;
            v40 = 0;
            v38 = 0;
            do {
                v41 = (uint32_t)sub_1407e0060(v29, *(uint32_u *)(*(uint64_u *)&local_c8[88] + v40 * 112 + 8));
                if (v41 == -1) goto continue_b35;
                v42 = (void *)v29->f0x28_64;
                v43 = *(uint32_u *)&local_c8[132];
                v44 = *(ptr_u *)&local_c8[72];
                v45 = (uint32_t)v38 + 2;
                v46 = *(uint32_u *)(((char *)(v42)) + (int64_t)v41 * 80 + 28);
                v47 = v33 + (uint64_t)(uint32_t)v38 * 12;
                *(uint32_u *)v47 = 0xf791a95f;
                *(uint32_u *)(v47 + 4) = v46;
                *(uint16_u *)(v47 + 8) = 7938;
                v48 = v33 + (uint64_t)(uint32_t)(v38 + 1) * 12;
                *(uint32_u *)v48 = 0x98e1750c;
                *(uint32_u *)(v48 + 4) = v46;
                *(uint16_u *)(v48 + 8) = 7936;
                *(uint32_u *)&local_c8[132] = v43 + 1;
                v49 = ((char *)(v44)) + (uint64_t)v43 * 12;
                *(uint32_u *)v49 = v46;
                *(uint8_t *)(((char *)(v49)) + 4) = 0;
                *(uint32_u *)(((char *)(v49)) + 8) = 0x3f800000;
                v50 = (void *)v29->f0x40_64;
                v51 = *(uint16_u *)(((char *)(v50)) + ((int64_t)v41 << 1));
                if ((uint32_t)((int32_t)v51 - 1) <= 0xfffffffd) {
                    *(uint64_u *)&local_c8[96] = v45;
                    v52 = v51;
                    v53 = v51;
                    do {
                        v54 = v52;
                        v55 = *(uint32_u *)(((char *)(v42)) + 12 + v54 * 80 + 16);
                        v56 = (uint16_t)sub_14006bb80(((void *)(*(uint64_u *)&local_c8[88])), *(uint64_u *)&local_c8[64], v55);
                        if (v56 == -1) goto continue_1453ddcb2;
                        v57 = (uint32_t)sub_1407e0060(v29, *(uint32_u *)(*(uint64_u *)&local_c8[88] + (int64_t)v56 * 112 + 8));
                        if (v57 == -1 || v57 == v53) break;
                    continue_1453ddcb2:
                        v58 = *(uint64_u *)&local_c8[120];
                        v59 = *(ptr_u *)&local_c8[112];
                        *(uint64_u *)&local_c8[120] = (uint32_t)v58 + 2;
                        v60 = ((char *)(v59)) + (uint64_t)(uint32_t)v58 * 12;
                        *(uint32_u *)v60 = 0xf791a95f;
                        *(uint32_u *)(((char *)(v60)) + 4) = v55;
                        *(uint16_u *)(((char *)(v60)) + 8) = 7938;
                        v61 = ((char *)(v59)) + (uint64_t)(uint32_t)(v58 + 1) * 12;
                        *(uint32_u *)v61 = 0x98e1750c;
                        *(uint32_u *)(((char *)(v61)) + 4) = v55;
                        *(uint16_u *)(((char *)(v61)) + 8) = 7936;
                        v62 = *(uint16_u *)(((char *)(v50)) + (v54 << 1));
                        v52 = v62;
                        v53 = v62;
                    } while ((uint32_t)((int32_t)v52 - 1) < 0xfffffffe);
                    v45 = *(uint64_u *)&local_c8[96];
                    v33 = *(uint64_u *)&local_c8[104];
                }
                v38 = v45;
            continue_b35:
                v40 = v40 + 1;
            } while (v40 != *(uint64_u *)&local_c8[64]);
        }
        v63 = *(uint32_u *)&local_c8[132];
        v64 = ((struct s_1407e0250_0 *)(*(ptr_u *)(*(uint64_u *)&local_c8[80] + 160)));
        *(uint64_u *)local_d8 = *(uint64_u *)&local_c8[72];
        *(uint32_u *)&local_d8[8] = v63;
        sub_1407e0250(v64, ((struct s_140004ce0_1 *)(local_d8)), v63);
        v65 = *(uint32_u *)&g_147c34120;
        if (v65 == 0) {
            v66 = v38;
            v67 = *(uint64_u *)&local_c8[120];
        } else {
            v68 = *(ptr_u *)&g_147c340f0;
            v67 = *(uint64_u *)&local_c8[120];
            v69 = 0;
            do {
                v70 = ((char *)(v68)) + v69;
                v71 = *(uint64_u *)v70;
                v72 = *(uint8_t *)(((char *)(v70)) + 8);
                v66 = (uint32_t)v38 + 1;
                v69 = v69 + 12;
                v73 = v33 + (uint64_t)(uint32_t)v38 * 12;
                *(uint64_u *)v73 = v_shuffle32x4(v71, v71, 1, 0, 6, 7);
                *(uint8_t *)(v73 + 8) = v72;
                *(uint8_t *)(v73 + 9) = 31;
                v38 = v66;
            } while (((uint64_t)v65 << 2) + ((uint64_t)v65 << 3) != v69);
        }
        v74 = *(uint32_u *)&g_147c341f0;
        if (v74 != 0) {
            v75 = *(ptr_u *)&g_147c341c0;
            v76 = 0;
            for (;;) {
                v77 = ((char *)(v75)) + v76;
                v78 = *(uint64_u *)v77;
                v79 = *(uint8_t *)(((char *)(v77)) + 8);
                v80 = v66 + 1;
                v76 = v76 + 12;
                v81 = v33 + (uint64_t)v66 * 12;
                *(uint64_u *)v81 = v_shuffle32x4(v78, v78, 1, 0, 6, 7);
                *(uint8_t *)(v81 + 8) = v79;
                *(uint8_t *)(v81 + 9) = 31;
                if (((uint64_t)v74 << 2) + ((uint64_t)v74 << 3) != v76) {
                    v66 = v80;
                } else {
                    v66 = v80;
                    break;
                }
            }
        }
        v82 = *(uint32_u *)&g_147c17bec;
        if (v82 < 1) {
            v83 = *(ptr_u *)&local_c8[112];
            v84 = v67;
        } else {
            v83 = *(ptr_u *)&local_c8[112];
            v85 = 0;
            do {
                v86 = *(uint64_u *)(g_147c17bb0 + v85);
                v84 = (uint32_t)v67 + 1;
                v87 = v85 + 12;
                v88 = ((char *)(v83)) + (uint64_t)(uint32_t)v67 * 12;
                *(uint32_u *)(((char *)(v88)) + 8) = *(uint32_u *)(g_147c17bb8 + v85);
                *(uint64_u *)v88 = v86;
                v85 = v87;
                v67 = v84;
            } while ((uint64_t)(((int64_t)v82 << 2) + ((int64_t)v82 << 3)) != v85);
        }
        sub_1407e01c0();
        ((struct class_146727740 *)((struct class_146727740 *)local_c8))->ctor_2(v84, v83, 1);
        a1 = ((struct class_14633bae0 *)(*(ptr_u *)&local_c8[80]));
        sub_144db8f30(((struct class_14667a880 *)(local_c8)), ((struct s_140075a70_38 *)(a1->f0x78_64)));
        v89 = (struct s_1453dd7b0_33 *)a1->f0x78_64;
        v90 = (struct s_1453dd7b0_37 *)a1->f0x98_64;
        v91 = v35 - 16;
        *(uint8_t *)v91 = 1;
        sub_14521d420(v90, v89, 0, 0, __unset(stack_28));
        sub_1453de6c0(((struct s_140463520_32 *)(a1->f0x98_64)), v29, 0, ((uint64_t)(&g_14abbebc8)));
        sub_144db8f30(((struct class_14667a880 *)(local_c8)), ((struct s_140075a70_38 *)(a1->f0x70_64)));
        ((struct class_146727740 *)((struct class_146727740 *)local_118))->ctor_2(v66, ((void *)(v33)), 0);
        sub_144db8f30(((struct class_14667a880 *)(local_118)), ((struct s_140075a70_38 *)(a1->f0x70_64)));
        v92 = (struct s_1453dd7b0_32 *)a1->f0x70_64;
        v93 = (struct s_1453dd7b0_36 *)a1->f0x90_64;
        *(uint8_t *)v91 = 1;
        sub_14521d420(v93, v92, 0, 0, __unset(stack_28));
        sub_1453de6c0(((struct s_140463520_32 *)(a1->f0x90_64)), v29, 0, ((uint64_t)(&g_14abbebc8)));
    }
    v94 = (void *)a1->f0x8_64;
    v95 = *(uint8_t *)(((char *)(v94)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
    if (v95 == 30) {
        v96 = NULL;
    } else {
        v96 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v94)) + ((uint64_t)v95 << 3) + 160)));
    }
    sub_144ffb190(((struct s_14003bdc0_0 *)(v96->f0x18_64 + 224)), 0x9c5ecfb3, ((struct s_140034e90_1 *)(a1->f0x80_64)), 0);
    sub_144ffb190(((struct s_14003bdc0_0 *)(v96->f0x18_64 + 224)), 0x26b83d7a, ((struct s_140034e90_1 *)(a1->f0x88_64)), 0);
    sub_144ffb190(((struct s_14003bdc0_0 *)(v96->f0x18_64 + 224)), 0x34458c6c, ((struct s_140034e90_1 *)(a1->f0x90_64)), 0);
    sub_144ffb190(((struct s_14003bdc0_0 *)(v96->f0x18_64 + 224)), 0xf1af78df, ((struct s_140034e90_1 *)(a1->f0x98_64)), 0);
    sub_1453de320(((struct s_14003bdc0_0 *)(v96->f0x18_64 + 224)), 0xeb137df3, ((struct s_1403c8e30_32 *)(a1->f0xa0_64)));
    sub_1453de320(((struct s_14003bdc0_0 *)(v96->f0x18_64 + 224)), 0xfc7ee429, ((struct s_1403c8e30_32 *)(*(uint64_u *)&g_14800a028)));
    v97 = (void *)a1->f0x8_64;
    v98 = *(uint8_t *)(((char *)(v97)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 27);
    if (v98 != 30) {
        v99 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v97)) + ((uint64_t)v98 << 3) + 160)));
        if (v99 != NULL) {
            sub_144ffb190(((struct s_14003bdc0_0 *)(v99->f0x18_64 + 224)), 0x9c5ecfb3, ((struct s_140034e90_1 *)(a1->f0x80_64)), 0);
            sub_144ffb190(((struct s_14003bdc0_0 *)(v99->f0x18_64 + 224)), 0x26b83d7a, ((struct s_140034e90_1 *)(a1->f0x88_64)), 0);
            sub_144ffb190(((struct s_14003bdc0_0 *)(v99->f0x18_64 + 224)), 0x34458c6c, ((struct s_140034e90_1 *)(a1->f0x90_64)), 0);
            sub_144ffb190(((struct s_14003bdc0_0 *)(v99->f0x18_64 + 224)), 0xf1af78df, ((struct s_140034e90_1 *)(a1->f0x98_64)), 0);
        }
    }
    return;
}
