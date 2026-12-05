#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415a8d30.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020a340.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/1415a98f0.h"
#include "unsorted/1415a9930.h"
#include "unsorted/1415a9c80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450cb0c0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452dfd90.h"

int32_t sub_1415a8d30(struct s_1415a8d30_0 *a1)
{
    float v1, v3;
    uint128_t v2;
    uint32_t v4, v5, v6, v7, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v50, v53, v55,
        v71, v83, v85, v86, v87, v91, v94, v95, v110, v112, v114, v117;
    uint64_t v8, v9, v10, v11, v12, v51, v54, v59, v63, v64, v66, v70, v74, v75, v92, v97, v100, v101,
        v103, v115, v118;
    uint16_t v13, v15, v72, v73;
    struct s_1415a8d30_32 *v43, *v47;
    void *v48, *v52, *v67, *v68, *v77, *v78, *v80, *v89, *v104, *v105, *v107, *v116;
    struct s_140872980_1 *v49;
    struct s_1415a8d30_33 *v56, *v58;
    struct class_1466cdba0 *v57;
    struct s_1415a8d30_34 *v60, *v61;
    struct s_1415a8d30_35 *v62;
    bool v65;
    struct s_1415a8d30_36 *v69;
    uint8_t v76, v79, v102, v106;
    struct s_1452dfd90_0 *v81;
    struct s_1450cb0e0_0 *v82;
    struct s_1415a8d30_37 *v84, *v88;
    struct s_140872980_1 *v90;
    struct class_1466cdbb0 *v93, *v98;
    struct class_1466cdbb0 *v96, *v99;
    struct s_1452dfd90_0 *v108;
    struct s_1450cb0e0_0 *v109;
    struct s_1415a8d30_38 *v111;
    struct class_1466cdbb0 *v113;
    uint8_t local_188[40];
    uint64_t local_160;
    uint8_t local_158[48];
    uint8_t local_128[232];

    sub_1415a9930(local_128);
    *(uint32_u *)local_128 = a1->f0x0_32;
    *(uint128_t *)&local_128[16] = *(uint128_t *)((void *)a1 + 16);
    *(uint32_u *)&local_128[36] = a1->f0x24_32;
    *(uint32_u *)&local_128[40] = a1->f0x28_32;
    *(uint128_t *)&local_128[48] = *(uint128_t *)((void *)a1 + 48);
    *(uint32_u *)&local_128[64] = a1->f0x40_32;
    v1 = a1->f0x44_f32;
    v2 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = f32_max_x86(as_f32((uint32_t)v2), v1);
    *(uint32_u *)&local_128[68] = (uint32_t)as_u128(cosf(~insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x43340000, as_u32(f32_min_x86(180.0f, v3) * 0.017453292f), 0, 32)));
    *(uint128_t *)&local_128[80] = *(uint128_t *)((void *)a1 + 80);
    *(uint8_t *)&local_128[128] = a1->f0x70_8;
    *(uint32_u *)&local_128[132] = a1->f0x74_32;
    *(uint32_u *)&local_128[136] = a1->f0x78_32;
    *(uint32_u *)&local_128[44] = 0;
    v4 = a1->f0x2c_32;
    *(uint32_u *)&local_128[44] = ((v4 & 0xfffe) == 0 ? (uint32_t)1 : 0xffff) & v4;
    *(uint32_u *)&local_128[32] = 0;
    v5 = a1->f0x20_32;
    *(uint32_u *)&local_128[32] = (((uint8_t)v5 & 0xe) == 0 ? (uint32_t)1 : 15) & v5;
    *(uint32_u *)&local_128[140] = 0;
    v6 = a1->f0x7c_32;
    *(uint32_u *)&local_128[140] = ((v6 & 0x3ffe) == 0 ? (uint32_t)1 : 0x3fff) & v6;
    *(uint32_u *)&local_128[144] = 0;
    v7 = a1->f0x80_32;
    *(uint32_u *)&local_128[144] = ((v7 & 0x3ffe) == 0 ? (uint32_t)1 : 0x3fff) & v7;
    *(uint128_u *)&local_128[148] = 0;
    v8 = a1->f0x88_64;
    v9 = a1->f0x90_64;
    v10 = 0;
    do {
        if ((v8 >> (v10 & 0x3f)) & 1) {
            v11 = (uint64_t)local_188 + ((uint64_t)((uint32_t)v10 >> 5) << 2) + 244;
            *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
        }
        if ((v9 & ((uint64_t)1 << ((uint8_t)v10 & 0x3f))) != 0) {
            v12 = (uint64_t)local_188 + ((uint64_t)((uint32_t)v10 >> 5) << 2) + 252;
            *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
        }
        v10 = v10 + 1;
    } while (v10 != 51);
    *(uint64_u *)&local_128[164] = 0;
    v13 = a1->f0x98_32;
    if (((uint8_t)v13 & 1) == 0) {
        v14 = 0;
    } else {
        *(uint32_u *)&local_128[164] = 1;
        v14 = 1;
    }
    v15 = a1->f0x9c_32;
    if (((uint8_t)v15 & 1) == 0) {
        v16 = 0;
    } else {
        *(uint32_u *)&local_128[168] = 1;
        v16 = 1;
    }
    if (((uint8_t)v13 & 2) != 0) {
        v17 = v14 | 2;
        *(uint32_u *)&local_128[164] = v17;
        v14 = v17;
    }
    if (((uint8_t)v15 & 2) != 0) {
        v18 = v16 | 2;
        *(uint32_u *)&local_128[168] = v18;
        v16 = v18;
    }
    if (((uint8_t)v13 & 4) != 0) {
        v19 = v14 | 4;
        *(uint32_u *)&local_128[164] = v19;
        v14 = v19;
    }
    if (((uint8_t)v15 & 4) != 0) {
        v20 = v16 | 4;
        *(uint32_u *)&local_128[168] = v20;
        v16 = v20;
    }
    if (((uint8_t)v13 & 8) != 0) {
        v21 = v14 | 8;
        *(uint32_u *)&local_128[164] = v21;
        v14 = v21;
    }
    if (((uint8_t)v15 & 8) != 0) {
        v22 = v16 | 8;
        *(uint32_u *)&local_128[168] = v22;
        v16 = v22;
    }
    if (((uint8_t)v13 & 0x10) != 0) {
        v23 = v14 | 0x10;
        *(uint32_u *)&local_128[164] = v23;
        v14 = v23;
    }
    if (((uint8_t)v15 & 0x10) != 0) {
        v24 = v16 | 0x10;
        *(uint32_u *)&local_128[168] = v24;
        v16 = v24;
    }
    if (((uint8_t)v13 & 0x20) != 0) {
        v25 = v14 | 0x20;
        *(uint32_u *)&local_128[164] = v25;
        v14 = v25;
    }
    if (((uint8_t)v15 & 0x20) != 0) {
        v26 = v16 | 0x20;
        *(uint32_u *)&local_128[168] = v26;
        v16 = v26;
    }
    if (((uint8_t)v13 & 0x40) != 0) {
        v27 = v14 | 0x40;
        *(uint32_u *)&local_128[164] = v27;
        v14 = v27;
    }
    if (((uint8_t)v15 & 0x40) != 0) {
        v28 = v16 | 0x40;
        *(uint32_u *)&local_128[168] = v28;
        v16 = v28;
    }
    if ((int8_t)v13 <= -1) {
        v29 = v14 | 0x80;
        *(uint32_u *)&local_128[164] = v29;
        v14 = v29;
    }
    if ((int8_t)v15 <= -1) {
        v30 = v16 | 0x80;
        *(uint32_u *)&local_128[168] = v30;
        v16 = v30;
    }
    if ((v13 >> 8) & 1) {
        v31 = v14 | 0x100;
        *(uint32_u *)&local_128[164] = v31;
        v14 = v31;
    }
    if ((v15 >> 8) & 1) {
        v32 = v16 | 0x100;
        *(uint32_u *)&local_128[168] = v32;
        v16 = v32;
    }
    if ((v13 >> 9) & 1) {
        v33 = v14 | 0x200;
        *(uint32_u *)&local_128[164] = v33;
        v14 = v33;
    }
    if ((v15 >> 9) & 1) {
        v34 = v16 | 0x200;
        *(uint32_u *)&local_128[168] = v34;
        v16 = v34;
    }
    if ((v13 >> 10) & 1) {
        *(uint32_u *)&local_128[164] = v14 | 0x400;
    }
    if ((v15 >> 10) & 1) {
        *(uint32_u *)&local_128[168] = v16 | 0x400;
    }
    *(uint64_u *)&local_128[172] = 0;
    v35 = a1->f0xa0_32;
    v36 = a1->f0xa4_32;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    do {
        v40 = (uint32_t)1 << ((uint8_t)v37 & 0x1f);
        if ((v35 >> (v37 & 0x1f)) & 1) {
            v41 = v38 | v40;
            *(uint32_u *)&local_128[172] = v41;
            v38 = v41;
        }
        if ((v36 & v40) != 0) {
            v42 = v39 | v40;
            *(uint32_u *)&local_128[176] = v42;
            v39 = v42;
        }
        v37 = v37 + 1;
    } while (v37 != 25);
    v43 = (struct s_1415a8d30_32 *)a1->f0x60_64;
    *(ptr_u *)&local_158[40] = a1;
    if (v43 != NULL) {
        v44 = v43->f0x8_32;
        if (v44 != 0) {
            *(uint32_u *)&local_158[36] = v44;
            v45 = 0;
            v46 = v44;
            do {
                v47 = (struct s_1415a8d30_32 *)a1->f0x60_64;
                v48 = (void *)v47 + v47->f0x10_32 * v45;
                v49 = (struct s_140872980_1 *)sub_1415a98f0(*(uint32_u *)(v48 + 44));
                if (v49 == NULL) goto continue_b92;
                *(uint64_u *)local_158 = 0;
                *(uint16_u *)&local_158[8] = 0;
                local_160 = (uint64_t)&g_1466cdba0;
                sub_140872980(local_158, v49);
                *(uint8_t *)&local_158[9] = *(uint8_t *)(v48 + 48);
                *(uint8_t *)&local_158[8] = *(uint8_t *)(v48 + 40);
                v50 = *(uint32_u *)&local_128[100];
                if (v50 != *(uint32_u *)&local_128[96]) {
                    v51 = v50;
                    v52 = *(ptr_u *)&local_128[104];
                } else {
                    v53 = (v50 < 2 ? 1 : v50 >> 1) + v50;
                    v54 = sub_144d9c140(8, ((uint64_t)v53 << 3) + ((uint64_t)v53 << 4));
                    v55 = *(uint32_u *)&local_128[100];
                    *(uint64_u *)&local_158[24] = v54;
                    if (v55 != 0) {
                        v56 = *(ptr_u *)&local_128[104];
                        v57 = *(ptr_u *)&local_158[24];
                        v58 = v56;
                        v59 = v55;
                        do {
                            if (v57 == NULL) goto continue_b67;
                            v57->vt = (void *)&g_1466cdba0;
                            v57->f0x8_64 = 0;
                            if ((void *)v57 != v58) {
                                v60 = (struct s_1415a8d30_34 *)v58->f0x8_64;
                                if (v60 != NULL) {
                                    *(uint64_u *)&local_128[224] = v59;
                                    sub_140004b40(&g_14abbf350);
                                    v61 = (struct s_1415a8d30_34 *)v57->f0x8_64;
                                    if (v61 != NULL) {
                                        sub_1452dfd90(v61, (void *)v57 + 8);
                                    }
                                    v57->f0x8_64 = (uint64_t)v60;
                                    *(ptr_u *)&local_128[216] = (void *)v57 + 8;
                                    v62 = *(ptr_u *)&g_14abbf370;
                                    v63 = v62->f0x20_64;
                                    for (;;) {
                                        if ((uint32_t)v63 != -2) goto continue_1415a925e;
                                        __trap("bp");
                                    continue_1415a925e:
                                        v64 = v62->f0x20_64;
                                        v65 = v63 == v64;
                                        v62->f0x20_64 = v65 ? *(uint32_u *)(v62->f0x0_64 + v62->f0x8_32 * (uint32_t)v63) | (v63 & 0xffffffff00000000) : v64;
                                        if (v63 != v64) {
                                            v63 = v65 ? v63 : v64;
                                        } else {
                                            break;
                                        }
                                    }
                                    v62->f0x10_32 = v62->f0x10_32 + 1;
                                    v66 = v62->f0x28_64 + ((uint32_t)v63 >> 3);
                                    *(uint8_t *)v66 = *(uint8_t *)v66 | (uint8_t)((uint32_t)1 << ((uint8_t)v63 & 7));
                                    v67 = (void *)v62->f0x0_64;
                                    if (v67 == NULL) {
                                        __trap("bp");
                                    }
                                    v68 = v67 + v62->f0x8_32 * (uint32_t)v63;
                                    if (v62->f0x18_64 != 0) {
                                        sub_14004c030(v62, v68);
                                    }
                                    sub_1450cb0c0(v68, *(uint64_u *)&local_128[216], v60->f0x8_16);
                                    v69 = *(ptr_u *)&g_14abbf370;
                                    v70 = v69->f0x0_64;
                                    v71 = v69->f0x8_32;
                                    v72 = ((uint64_t)v68 - v70) / v71;
                                    v73 = v60->f0x8_16;
                                    if (v73 != 0xffff) {
                                        *(uint16_u *)((((uint32_t)*(uint8_t *)(v69->f0x28_64 + ((uint32_t)v73 >> 3)) >> ((uint32_t)v73 & 7)) & 1 ? v70 + v71 * v73 : 0) + 8) = v72;
                                    }
                                    v60->f0x8_16 = v72;
                                    sub_144d9dab0(&g_14abbf350);
                                    v59 = *(uint64_u *)&local_128[224];
                                    v46 = *(uint32_u *)&local_158[36];
                                }
                            }
                            v57->f0x10_8 = v58->f0x10_8;
                            v57->f0x11_8 = v58->f0x11_8;
                            v57->vt = (void *)&g_1466cdba0;
                        continue_b67:
                            v58 = (void *)v58 + 24;
                            v57 = (void *)v57 + 24;
                        } while ((uint64_t)v58 != (uint64_t)v56 + (uint64_t)v55 * 24);
                        a1 = *(ptr_u *)&local_158[40];
                        v74 = (v59 << 3) + (v59 << 4);
                        do {
                            VCALL(v56, 0)(v56, 0);
                            v56 = (void *)v56 + 24;
                            v74 = v74 - 24;
                        } while (v74 != 0);
                    }
                    v75 = *(uint64_u *)&local_128[104];
                    if (v75 != 0) {
                        sub_144d9c130(v75);
                    }
                    v52 = *(ptr_u *)&local_158[24];
                    *(ptr_u *)&local_128[104] = v52;
                    *(uint32_u *)&local_128[96] = v53;
                    v51 = *(uint32_u *)&local_128[100];
                }
                *(uint32_u *)&local_128[100] = v51 + 1;
                if (v52 == NULL) {
                    v76 = *(uint8_t *)&local_158[8];
                } else {
                    v77 = v52 + (uint64_t)(uint32_t)v51 * 24;
                    *(ptr_u *)v77 = (void *)&g_1466cdba0;
                    v78 = v77 + 8;
                    *(uint64_u *)v78 = 0;
                    if ((void *)v77 == &local_160) {
                    } else {
                        sub_140872980(v78, *(uint64_u *)local_158);
                    }
                    v79 = *(uint8_t *)&local_158[8];
                    *(uint8_t *)(v77 + 16) = v79;
                    *(uint8_t *)(v77 + 17) = *(uint8_t *)&local_158[9];
                    *(ptr_u *)v77 = (void *)&g_1466cdba0;
                    v76 = v79;
                    v52 = (void *)&g_1466cdba0;
                }
                local_160 = (uint64_t)&g_1466cdba0;
                if ((v76 & 1) != 0) {
                    v80 = *(ptr_u *)local_158;
                    if (v80 == NULL) goto continue_b92;
                    VCALL(v80, 0)(v80, 1, v52);
                }
                *(uint8_t *)&local_158[8] = 0;
                if (*(uint64_u *)local_158 == 0) goto continue_b92;
                sub_140004b40(&g_14abbf350);
                v81 = *(ptr_u *)local_158;
                if (v81 != NULL) {
                    sub_1452dfd90(v81, local_158);
                }
                *(uint64_u *)local_158 = 0;
                sub_144d9dab0(&g_14abbf350);
                v82 = *(ptr_u *)local_158;
                *(uint8_t *)&local_158[9] = 0;
                if (v82 != NULL) {
                    sub_1450cb0e0(v82, local_158);
                }
            continue_b92:
                v83 = v45 + 1;
                v45 = v83;
            } while (v45 != v46);
        }
    }
    v84 = (struct s_1415a8d30_37 *)a1->f0x68_64;
    if (v84 != NULL) {
        v85 = v84->f0x8_32;
        if (v85 != 0) {
            *(uint32_u *)&local_158[24] = v85;
            v86 = 0;
            v87 = v85;
            do {
                v88 = (struct s_1415a8d30_37 *)a1->f0x68_64;
                v89 = (void *)v88 + v88->f0x10_32 * v86;
                v90 = (struct s_140872980_1 *)sub_1415a98f0(*(uint32_u *)(v89 + 44));
                if (v90 == NULL) goto continue_b124;
                *(uint64_u *)local_158 = 0;
                local_160 = (uint64_t)&g_1466cdbb0;
                *(uint16_u *)&local_158[8] = 0;
                *(uint64_u *)&local_158[16] = 0xffffffff00000000;
                sub_140872980(local_158, v90);
                *(uint8_t *)&local_158[9] = *(uint8_t *)(v89 + 48);
                *(uint8_t *)&local_158[8] = *(uint8_t *)(v89 + 40);
                v91 = *(uint32_u *)&local_128[116];
                *(uint32_u *)&local_158[16] = *(uint32_u *)(v89 + 52);
                if (v91 != *(uint32_u *)&local_128[112]) {
                    v92 = v91;
                    v93 = *(ptr_u *)&local_128[120];
                } else {
                    v94 = (v91 < 2 ? 1 : v91 >> 1) + v91;
                    v93 = (struct class_1466cdbb0 *)sub_144d9c140(8, (uint64_t)v94 << 5);
                    v95 = *(uint32_u *)&local_128[116];
                    if (v95 != 0) {
                        v96 = *(ptr_u *)&local_128[120];
                        v97 = (uint64_t)v95 << 5;
                        v98 = v93;
                        v99 = v96;
                        v100 = v97;
                        do {
                            if (v98 == NULL) goto continue_b109;
                            v98->vt = (void *)&g_1466cdba0;
                            v98->f0x8_64 = 0;
                            if ((void *)v98 != v99) {
                                sub_140872980((void *)v98 + 8, v99->f0x8_64);
                            }
                            v98->f0x10_8 = v99->f0x10_8;
                            v98->f0x11_8 = v99->f0x11_8;
                            v98->vt = (void *)&g_1466cdbb0;
                            v98->f0x18_32 = v99->f0x18_32;
                            v98->f0x1c_32 = v99->f0x1c_32;
                        continue_b109:
                            v98 = (void *)v98 + 32;
                            v99 = (void *)v99 + 32;
                            v100 = v100 - 32;
                        } while (v100 != 0);
                        a1 = *(ptr_u *)&local_158[40];
                        v87 = *(uint32_u *)&local_158[24];
                        do {
                            v96->vt->vf0_deleting_dtor(v96, 0);
                            v96 = (void *)v96 + 32;
                            v97 = v97 - 32;
                        } while (v97 != 0);
                    }
                    v101 = *(uint64_u *)&local_128[120];
                    if (v101 != 0) {
                        sub_144d9c130(v101);
                    }
                    *(ptr_u *)&local_128[120] = v93;
                    *(uint32_u *)&local_128[112] = v94;
                    v92 = *(uint32_u *)&local_128[116];
                }
                *(uint32_u *)&local_128[116] = v92 + 1;
                if (v93 == NULL) {
                    v102 = *(uint8_t *)&local_158[8];
                } else {
                    v103 = (uint64_t)(uint32_t)v92 << 5;
                    v104 = (void *)v93 + v103;
                    *(ptr_u *)v104 = (void *)&g_1466cdba0;
                    v105 = v104 + 8;
                    *(uint64_u *)v105 = 0;
                    if ((void *)v104 != &local_160) {
                        ((void (*)(FD_ANYARGS))sub_140872980)(v105, *(uint64_u *)local_158,   &v103);
                    }
                    v106 = *(uint8_t *)&local_158[8];
                    *(uint8_t *)(v104 + 16) = v106;
                    *(uint8_t *)(v104 + 17) = *(uint8_t *)&local_158[9];
                    *(ptr_u *)v104 = (void *)&g_1466cdbb0;
                    *(uint32_u *)(v104 + 24) = *(uint32_u *)&local_158[16];
                    *(uint32_u *)(v104 + 28) = *(uint32_u *)&local_158[20];
                    v102 = v106;
                }
                local_160 = (uint64_t)&g_1466cdba0;
                if ((v102 & 1) != 0) {
                    v107 = *(ptr_u *)local_158;
                    if (v107 == NULL) goto continue_b124;
                    VCALL(v107, 0)(v107, 1);
                }
                *(uint8_t *)&local_158[8] = 0;
                if (*(uint64_u *)local_158 == 0) goto continue_b124;
                sub_140004b40(&g_14abbf350);
                v108 = *(ptr_u *)local_158;
                if (v108 != NULL) {
                    sub_1452dfd90(v108, local_158);
                }
                *(uint64_u *)local_158 = 0;
                sub_144d9dab0(&g_14abbf350);
                v109 = *(ptr_u *)local_158;
                *(uint8_t *)&local_158[9] = 0;
                if (v109 != NULL) {
                    sub_1450cb0e0(v109, local_158);
                }
            continue_b124:
                v110 = v86 + 1;
                v86 = v110;
            } while (v86 != v87);
        }
    }
    *(uint64_u *)&local_128[184] = a1->f0xa8_64;
    *(uint32_u *)&local_128[192] = a1->f0xb0_32;
    *(uint8_t *)&local_128[196] = a1->f0xb4_8;
    *(uint8_t *)&local_128[197] = a1->f0xb5_8;
    v111 = (struct s_1415a8d30_38 *)sub_1415a9c80(local_128);
    if (v111 == NULL) {
        v112 = 0;
    } else {
        v112 = v111->f0x20_32;
    }
    v113 = *(ptr_u *)&local_128[120];
    v114 = *(uint32_u *)&local_128[116];
    if (v114 != 0) {
        v115 = (uint64_t)v114 << 5;
        do {
            v113->vt->vf0_deleting_dtor(v113, 0);
            v113 = (void *)v113 + 32;
            v115 = v115 - 32;
        } while (v115 != 0);
        v113 = *(ptr_u *)&local_128[120];
        v112 = v112;
    }
    *(uint32_u *)&local_128[116] = 0;
    if (v113 != NULL) {
        sub_144d9c130(v113);
        v112 = v112;
    }
    *(uint32_u *)&local_128[112] = 0;
    *(uint64_u *)&local_128[120] = 0;
    v116 = *(ptr_u *)&local_128[104];
    v117 = *(uint32_u *)&local_128[100];
    if (v117 != 0) {
        v118 = ((uint64_t)v117 << 3) + ((uint64_t)v117 << 4);
        do {
            VCALL(v116, 0)(v116, 0);
            v116 = v116 + 24;
            v118 = v118 - 24;
        } while (v118 != 0);
        v116 = *(ptr_u *)&local_128[104];
        v112 = v112;
    }
    *(uint32_u *)&local_128[100] = 0;
    if (v116 != NULL) {
        sub_144d9c130(v116);
        v112 = v112;
    }
    return v112;
}
