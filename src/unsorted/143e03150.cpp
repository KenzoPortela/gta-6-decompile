#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e03150.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007210.h"
#include "unsorted/14005c700.h"
#include "unsorted/140064f50.h"
#include "unsorted/140095400.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140133020.h"
#include "unsorted/140450a80.h"
#include "unsorted/140672310.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/14079a840.h"
#include "unsorted/1407c5f70.h"
#include "unsorted/1407c62b0.h"
#include "unsorted/1407cd470.h"
#include "unsorted/14088a550.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140de8440.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/141074e60.h"
#include "unsorted/1412dcbb0.h"
#include "unsorted/14132b790.h"
#include "unsorted/1413fe390.h"
#include "unsorted/1413fe8a0.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/141732da0.h"
#include "unsorted/141732e90.h"
#include "unsorted/1419cf1b0.h"
#include "unsorted/141bf7250.h"
#include "unsorted/141d3e750.h"
#include "unsorted/141dccde0.h"
#include "unsorted/142bb9ef0.h"
#include "unsorted/143dec830.h"
#include "unsorted/143df9f60.h"
#include "unsorted/143dfb8b0.h"
#include "unsorted/143dfbeb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144f66800.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1453d3ce0.h"
#include "unsorted/14549ce50.h"

uint64_t sub_143e03150(struct s_143e03200_0 *a1, void *a2)
{
    return sub_143e03200(a1, a2, 28);
}

void sub_143e03160(struct s_143e03160_0 *a1)
{
    struct s_143e03160_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    struct s_143e03160_33 *v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_143e03160_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e03160_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = (struct s_143e03160_33 *)v1->f0x8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v7 = ((char *)((void *)v6)) + 40;
    } else {
        v7 = (void *)v6->f0x28_64;
    }
    v8 = sub_143e03150(((struct s_140007210_32 *)(v3 + 8)), v7);
    *(uint64_u *)a1->f0x8_64 = v8;
    return;
}

uint64_t sub_143e03200(struct s_143e03200_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v8, v13, v15, v17, v22, v25, v27, v30, v31, v33, v36, v37, v39, v43,
        v45, v50, v52, v56, v62, v64, v66, v67;
    uint32_t v6, v7, v29, v32, v34, v35, v48;
    struct s_143e03200_33 *v9;
    bool v10, v19;
    uint16_t v11, v20, v41, v54;
    struct s_143e03200_34 *v12;
    uint8_t v14, v23, v24, v44, v49, v57, v60, v61;
    struct s_143e03200_37 *v16;
    struct s_140e5eee0_0 *v18;
    struct s_143e03200_35 *v21;
    struct s_143e03200_36 *v26;
    struct s_140e5eee0_0 *v28;
    struct s_143e03200_38 *v38;
    struct s_140e5eee0_0 *v40;
    struct s_143e03200_39 *v42;
    struct s_143e03200_40 *v46;
    struct s_143e03200_41 *v47;
    void *v51, *v63;
    struct s_140e5eee0_0 *v53;
    struct s_143e03200_42 *v55;
    struct s_143e03200_43 *v58;
    struct s_143e03200_44 *v59;
    struct s_140e5eee0_0 *v65;
    uint8_t local_88[72];

    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(11, a2,   &v1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(20, a2,   &v2);
    *(uint32_u *)&local_88[20] = v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(23, a2,   &v3);
    *(uint32_u *)&local_88[52] = v3;
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(12, a2,   &v4);
    *(uint64_u *)&local_88[64] = v4;
    v5 = a1->f0x8_64;
    *(ptr_u *)&local_88[56] = a1;
    v6 = a3 != 0 ? a3 : 28;
    if (((uint8_t)v5 & 2) != 0) {
        return 0;
    }
    if ((*(uint8_t *)((((uint8_t)v5 & 1) != 0 ? (uint64_t)&g_14abc4750 : v5 & 0xfffffffffffffff8) + 108) & 0x18) != 0) {
        return 0;
    }
    v7 = *(uint32_u *)&local_88[20];
    *(uint32_u *)&local_88[44] = 0xffffffff;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[48] = (v6 & 0x10) >> 4;
    for (;;) {
        v8 = *(uint64_u *)(*(uint64_u *)&local_88[56] + 8);
        v9 = (struct s_143e03200_33 *)(((uint32_t)v8 & 3) == 1 ? (uint64_t)&g_14abc4750 : v8 & 0xfffffffffffffff8);
        for (; v9 != NULL; v9 = ((struct s_143e03200_33 *)(v9->f0x20_64))) {
            v10 = ((uint8_t)v6 & 4) == 0;
            if (!v10) {
                v11 = v9->f0x76_16;
                if (v11 != 0) {
                    v12 = (struct s_143e03200_34 *)v9->f0x38_64;
                    v13 = v11;
                    do {
                        v14 = v12->f0x17_8;
                        if ((v14 & 0x40) == 0 || v12->f0x0_64 != v1 || (((uint8_t)v6 & 0x10) == 0 && (v14 & 3) == 0) || ((((v14 & 3) != 0) & (((uint8_t)v6 & 0x20) == 0)) | (v1 == 0xe9cbac7d3c45698)) != 0) goto continue_143e03351;
                        v15 = *(uint64_u *)&local_88[32];
                        *(uint64_u *)&local_88[8] = (uint32_t)*(uint64_u *)&local_88[8] + 1;
                        if (v15 != 1) break;
                        sub_1407cd470(local_88, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb920)));
                        v16 = ((struct s_143e03200_37 *)(*(ptr_u *)local_88));
                        if (v16 == NULL) {
                            v17 = 0xffffffff;
                        } else {
                            v17 = (uint32_t)sub_145171ec0(((uint64_t)(v16)));
                        }
                        v16->f0x10_32 = 0;
                        v16->f0x8_64 = (uint64_t)&g_146554a80;
                        v16->f0x18_64 = (uint64_t)&g_146554ad0;
                        v16->f0x20_64 = (uint64_t)v12;
                        v16->f0x28_64 = (uint64_t)v9;
                        sub_145171ef0(v17);
                        v18 = ((struct s_14079a8e0_32 *)(*(ptr_u *)&local_88[24]));
                        *(ptr_u *)local_88 = v16;
                        sub_140e5eee0(v18, local_88);
                        break;
                    continue_143e03351:
                        v12 = ((struct s_143e03200_34 *)(((char *)((void *)v12)) + 24));
                        v13 = v13 - 1;
                    } while (v13 != 0);
                }
            }
            v19 = ((uint8_t)v6 & 8) == 0;
            if (!v19) {
                v20 = v9->f0x78_16;
                if (v20 != 0) {
                    v21 = (struct s_143e03200_35 *)(((uint32_t)((uint64_t)v9->f0x76_16 * 3) << 3) + v9->f0x38_64);
                    v22 = v20;
                    do {
                        v23 = v21->f0x17_8;
                        if ((v23 & 0x40) == 0 || (~v23 & 7) == 0 || v21->f0x0_64 != v1) goto continue_b20;
                        v24 = v23 & 3;
                        if (((((uint8_t)v6 & 0x20) == 0) & (v24 != 0)) != 0 || v1 == 0xe9cbac7d3c45698 || ((((uint8_t)v6 & 0x10) == 0) & (v24 == 0)) != 0) goto continue_b20;
                        v25 = *(uint64_u *)&local_88[32];
                        *(uint64_u *)&local_88[8] = (uint32_t)*(uint64_u *)&local_88[8] + 1;
                        if (v25 != 1) goto L_b35;
                        sub_1407cd470(local_88, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb920)));
                        v26 = ((struct s_143e03200_36 *)(*(ptr_u *)local_88));
                        if (v26 == NULL) {
                            v27 = 0xffffffff;
                        } else {
                            v27 = (uint32_t)sub_145171ec0(((uint64_t)(v26)));
                        }
                        v26->f0x10_32 = 0;
                        v26->f0x8_64 = (uint64_t)&g_146554a80;
                        v26->f0x18_64 = (uint64_t)&g_146554ad0;
                        v26->f0x20_64 = (uint64_t)v21;
                        v26->f0x28_64 = (uint64_t)v9;
                        sub_145171ef0(v27);
                        v28 = ((struct s_14079a8e0_32 *)(*(ptr_u *)&local_88[24]));
                        *(ptr_u *)local_88 = v26;
                        sub_140e5eee0(v28, local_88);
                        goto L_b35;
                    continue_b20:
                        v21 = ((struct s_143e03200_34 *)(((char *)((void *)v21)) + 24));
                        v22 = v22 - 1;
                    } while (v22 != 0);
                }
            }
        L_b35:
            v29 = v9->f0x30_32;
            if (v29 != 0) {
                v30 = 0;
                v31 = 0;
                v32 = v29;
                do {
                    v33 = v9->f0x28_64 + v30;
                    v34 = *(uint32_u *)(v33 + 16);
                    if (!((v34 >> 10) & 1) || *(uint32_u *)v33 != v7 || (uint8_t)(((uint8_t)v34 & 3) != 0 ? (v6 & 0x20) >> 5 : (uint32_t)*(uint8_t *)&local_88[48]) != 1) goto continue_b47;
                    v35 = v34 & 4;
                    if ((v19 & (v35 == 0)) != 0 || (v10 & (uint8_t)(v35 >> 2)) != 0) goto continue_b47;
                    v36 = *(uint64_u *)&local_88[32];
                    *(uint64_u *)&local_88[8] = (uint32_t)*(uint64_u *)&local_88[8] + 1;
                    if (v36 != 1) goto continue_b47;
                    v37 = v9->f0x50_64;
                    sub_1407cd470(local_88, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb7c8)));
                    v38 = ((struct s_141bf72e0_34 *)(*(ptr_u *)local_88));
                    if (v38 == NULL) {
                        v39 = 0xffffffff;
                    } else {
                        v39 = (uint32_t)sub_145171ec0(((uint64_t)(v38)));
                    }
                    v38->f0x10_32 = 1;
                    v38->f0x8_64 = (uint64_t)&g_146554a10;
                    v38->f0x18_64 = (uint64_t)&g_146554a60;
                    v38->f0x20_64 = v33;
                    v38->f0x28_64 = v37;
                    v38->f0x30_64 = 0;
                    sub_145171ef0(v39);
                    v40 = ((struct s_14079a8e0_32 *)(*(ptr_u *)&local_88[24]));
                    *(ptr_u *)local_88 = v38;
                    sub_140e5eee0(v40, local_88);
                    v32 = v9->f0x30_32;
                    v7 = *(uint32_u *)&local_88[20];
                continue_b47:
                    v31 = v31 + 1;
                    v30 = v30 + 32;
                } while (v31 < v32);
            }
            v41 = v9->f0x7a_16;
            if (v41 != 0) {
                v42 = (struct s_143e03200_39 *)v9->f0x40_64;
                v43 = v41;
                do {
                    v44 = v42->f0xc_8;
                    if ((v44 & 4) == 0 || v42->f0x0_32 != *(uint32_u *)&local_88[52]) goto continue_143e0364d;
                    v45 = v9->f0x28_64;
                    v46 = (struct s_143e03200_40 *)sub_143e07140(v42->f0x4_32, ((void *)(v45)));
                    v47 = (struct s_143e03200_41 *)sub_143e07140(v42->f0x8_32, ((void *)(v45)));
                    v48 = ((uint32_t)((((uint8_t)v47->f0x10_16 & 3) != 0) & ((v46->f0x10_8 & 3) != 0)) << 4) + 16;
                    if ((v6 & v48) == 0) goto continue_143e0364d;
                    v49 = v44 & 2;
                    if ((v19 & (v49 >> 1)) != 0 || (v10 & (v49 == 0)) != 0) goto continue_143e0364d;
                    v50 = *(uint64_u *)&local_88[32];
                    *(uint64_u *)&local_88[8] = (uint32_t)*(uint64_u *)&local_88[8] + 1;
                    if (v50 != 1) break;
                    sub_1407cd470(local_88, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb928)));
                    v51 = *(ptr_u *)local_88;
                    v7 = *(uint32_u *)&local_88[20];
                    if (v51 == NULL) {
                        ((struct class_146550150 *)((struct class_146550150 *)8))->ctor(v42, v9);
                    } else {
                        v52 = sub_145171ec0(((uint64_t)(v51)));
                        ((struct class_146550150 *)((struct class_146550150 *)((uint64_t)v51 + 8)))->ctor(v42, v9);
                        sub_145171ef0((uint32_t)v52);
                    }
                    v53 = ((struct s_14079a8e0_32 *)(*(ptr_u *)&local_88[24]));
                    *(ptr_u *)local_88 = v51;
                    sub_140e5eee0(v53, local_88);
                    goto L_b57;
                continue_143e0364d:
                    v42 = ((struct s_140133020_3 *)(((char *)((void *)v42)) + 16));
                    v43 = v43 - 1;
                } while (v43 != 0);
                v7 = *(uint32_u *)&local_88[20];
            }
        L_b57:
            v54 = v9->f0x7c_16;
            if (v54 != 0) {
                v55 = (struct s_143e03200_42 *)v9->f0x48_64;
                v56 = v54;
                do {
                    v57 = v55->f0x18_8;
                    if ((v57 & 8) == 0 || v55->f0x0_64 != *(uint64_u *)&local_88[64]) goto continue_143e036ff;
                    v58 = (struct s_143e03200_43 *)sub_143e063c0(v55->f0x10_32, v9);
                    v59 = (struct s_143e03200_44 *)sub_143e063c0(v55->f0x14_32, v9);
                    if (v58 == NULL || (v58->f0x10_8 & 3) != 0) {
                        if (v59 == NULL) {
                            v60 = 0;
                            goto L_b69;
                        }
                        v60 = (v59->f0x10_8 & 3) == 0;
                    } else {
                        v60 = 1;
                    }
                    if (((uint8_t)v6 & 0x10) == 0 && v60 != 0) goto continue_143e036ff;
                L_b69:
                    if (((uint8_t)v6 & 0x20) == 0 && v60 == 0) goto continue_143e036ff;
                    v61 = v57 & 2;
                    if ((v19 & (v61 >> 1)) != 0 || (v10 & (v61 == 0)) != 0) goto continue_143e036ff;
                    v62 = *(uint64_u *)&local_88[32];
                    *(uint64_u *)&local_88[8] = (uint32_t)*(uint64_u *)&local_88[8] + 1;
                    if (v62 != 1) break;
                    sub_1407cd470(local_88, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb930)));
                    v63 = *(ptr_u *)local_88;
                    if (v63 == NULL) {
                        ((struct class_1465501c0 *)((struct class_1465501c0 *)8))->ctor(v55, v9);
                    } else {
                        v64 = sub_145171ec0(((uint64_t)(v63)));
                        ((struct class_1465501c0 *)((struct class_1465501c0 *)((uint64_t)v63 + 8)))->ctor(v55, v9);
                        sub_145171ef0((uint32_t)v64);
                    }
                    v65 = ((struct s_14079a8e0_32 *)(*(ptr_u *)&local_88[24]));
                    *(ptr_u *)local_88 = v63;
                    sub_140e5eee0(v65, local_88);
                    break;
                continue_143e036ff:
                    v55 = ((struct s_143e03200_42 *)(((char *)((void *)v55)) + 32));
                    v56 = v56 - 1;
                } while (v56 != 0);
            }
            if (((uint8_t)v6 & 2) != 0) break;
        }
        if (*(uint64_u *)&local_88[32] != 0) {
            v66 = *(uint64_u *)&local_88[24];
            if (v66 == 0) {
                v66 = ((uint64_t)(sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_1498c8538)))));
                return v66;
            }
            sub_145171ef0(*(uint32_u *)&local_88[44]);
            return v66;
        }
        v67 = ((uint64_t)(sub_140aeb590(0, *(uint64_u *)&local_88[8], ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_1498c8538)))));
        if (*(uint64_u *)&local_88[24] != 0) {
            sub_145171ef0(*(uint32_u *)&local_88[44]);
        }
        *(uint64_u *)&local_88[32] = 1;
        *(uint64_u *)&local_88[24] = 0;
        if (v67 != 0) {
            *(uint32_u *)&local_88[44] = (uint32_t)sub_145171ec0(v67);
            *(uint64_u *)&local_88[24] = v67;
        }
    }
}

void sub_143e03910(struct s_143e03910_0 *a1)
{
    struct s_143e03910_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9;
    struct s_143e03910_33 *v7;
    void *v8;
    uint64_t local_10;

    v1 = (struct s_143e03910_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e03910_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = v1->f0x10_32;
    v7 = (struct s_143e03910_33 *)v1->f0x8_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else if ((v7->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v7)) + 40;
    } else {
        v8 = (void *)v7->f0x28_64;
    }
    v9 = sub_143e03200(((struct s_140007210_32 *)(v3 + 8)), v8, v6);
    *(uint64_u *)a1->f0x8_64 = v9;
    return;
}

uint64_t sub_143e039c0(struct s_143e03a50_0 *a1)
{
    return sub_143e03a50(a1, 28);
}

void sub_143e039d0(struct s_143e039d0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_143e039c0(((struct s_140007210_32 *)(v1 + 8)));
    *(uint64_u *)a1->f0x8_64 = v5;
    return;
}

uint64_t sub_143e03a50(struct s_143e03a50_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v9, v10, v12, v15, v19, v21, v24, v27, v28, v30, v33, v35, v38, v39, v43, v50, v53,
        v54, v64, v66, v67;
    uint32_t v2, v3, v26, v29, v31, v32, v45, v47, v61;
    struct s_143e03a50_33 *v5;
    uint8_t v6, v13, v22, v42, v48, v57, v60, v62;
    bool v7, v17;
    uint16_t v8, v11, v18, v20, v37, v40, v52, v55;
    struct s_143e03a50_34 *v14;
    struct s_140e5eee0_0 *v16;
    struct s_143e03a50_35 *v23;
    struct s_140e5eee0_0 *v25;
    struct s_143e03a50_36 *v34;
    struct s_140e5eee0_0 *v36;
    void *v41, *v49, *v56, *v63;
    struct s_143e03a50_37 *v44;
    struct s_143e03a50_38 *v46;
    struct s_140e5eee0_0 *v51;
    struct s_143e03a50_39 *v58;
    struct s_143e03a50_40 *v59;
    struct s_140e5eee0_0 *v65;
    uint8_t local_78[56];

    v1 = a1->f0x8_64;
    *(ptr_u *)&local_78[48] = a1;
    v2 = a2 != 0 ? a2 : 28;
    if (((uint8_t)v1 & 2) != 0) {
        return ((uint64_t)(sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_1498c8538)))));
    }
    if ((*(uint8_t *)((((uint8_t)v1 & 1) != 0 ? (uint64_t)&g_14abc4750 : v1 & 0xfffffffffffffff8) + 108) & 0x18) != 0) {
        return ((uint64_t)(sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_1498c8538)))));
    }
    *(uint32_u *)&local_78[44] = (v2 & 0x10) >> 4;
    *(uint32_u *)&local_78[40] = 0xffffffff;
    *(uint64_u *)&local_78[16] = 0;
    *(uint64_u *)&local_78[32] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[12] = v2;
    v3 = v2;
    for (;;) {
        v4 = *(uint64_u *)(*(uint64_u *)&local_78[48] + 8);
        v5 = (struct s_143e03a50_33 *)(((uint32_t)v4 & 3) == 1 ? (uint64_t)&g_14abc4750 : v4 & 0xfffffffffffffff8);
        for (; v5 != NULL; v5 = ((struct s_143e03200_33 *)(v5->f0x20_64))) {
            v6 = *(uint8_t *)&local_78[44];
            v7 = ((uint8_t)v3 & 4) == 0;
            if (!v7) {
                v8 = v5->f0x76_16;
                if (v8 != 0) {
                    v9 = 0;
                    v10 = 0;
                    v11 = v8;
                    do {
                        v12 = v5->f0x38_64 + v9;
                        v13 = *(uint8_t *)(v12 + 23);
                        if ((v13 & 0x40) == 0 || (uint8_t)((v13 & 3) == 0 ? (uint32_t)v6 : (v3 & 0x20) >> 5) != 1 || *(uint64_u *)v12 == 0xe9cbac7d3c45698) goto continue_b17;
                        *(uint64_u *)&local_78[16] = (uint32_t)*(uint64_u *)&local_78[16] + 1;
                        if (*(uint64_u *)&local_78[32] != 1) goto continue_b17;
                        sub_1407cd470(local_78, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb920)));
                        v14 = ((struct s_143e03a50_34 *)(*(ptr_u *)local_78));
                        if (v14 == NULL) {
                            v15 = 0xffffffff;
                        } else {
                            v15 = (uint32_t)sub_145171ec0(((uint64_t)(v14)));
                        }
                        v14->f0x10_32 = 0;
                        v14->f0x8_64 = (uint64_t)&g_146554a80;
                        v14->f0x18_64 = (uint64_t)&g_146554ad0;
                        v14->f0x20_64 = v12;
                        v14->f0x28_64 = (uint64_t)v5;
                        sub_145171ef0(v15);
                        v16 = ((struct s_14079a8e0_32 *)(*(ptr_u *)&local_78[24]));
                        *(ptr_u *)local_78 = v14;
                        sub_140e5eee0(v16, local_78);
                        v11 = v5->f0x76_16;
                    continue_b17:
                        v10 = v10 + 1;
                        v9 = v9 + 24;
                    } while (v10 < v11);
                }
            }
            v17 = ((uint8_t)v3 & 8) == 0;
            if (!v17) {
                v18 = v5->f0x78_16;
                if (v18 != 0) {
                    v19 = 0;
                    v20 = v18;
                    do {
                        v21 = v5->f0x38_64 + (v5->f0x76_16 + v19) * 24;
                        v22 = *(uint8_t *)(v21 + 23);
                        if ((((~v22 & 7) == 0) | ((v22 & 0x40) == 0)) != 0) goto continue_b29;
                        if ((v3 & (((uint32_t)((v22 & 3) != 0) << 4) + 16)) == 0 || *(uint64_u *)v21 == 0xe9cbac7d3c45698) goto continue_b29;
                        *(uint64_u *)&local_78[16] = (uint32_t)*(uint64_u *)&local_78[16] + 1;
                        if (*(uint64_u *)&local_78[32] != 1) goto continue_b29;
                        sub_1407cd470(local_78, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb920)));
                        v23 = ((struct s_143e03a50_34 *)(*(ptr_u *)local_78));
                        if (v23 == NULL) {
                            v24 = 0xffffffff;
                        } else {
                            v24 = (uint32_t)sub_145171ec0(((uint64_t)(v23)));
                        }
                        v23->f0x10_32 = 0;
                        v23->f0x8_64 = (uint64_t)&g_146554a80;
                        v23->f0x18_64 = (uint64_t)&g_146554ad0;
                        v23->f0x20_64 = v21;
                        v23->f0x28_64 = (uint64_t)v5;
                        sub_145171ef0(v24);
                        v25 = ((struct s_14079a8e0_32 *)(*(ptr_u *)&local_78[24]));
                        *(ptr_u *)local_78 = v23;
                        sub_140e5eee0(v25, local_78);
                        v20 = v5->f0x78_16;
                    continue_b29:
                        v19 = v19 + 1;
                    } while ((uint32_t)v19 < v20);
                }
            }
            v26 = v5->f0x30_32;
            if (v26 != 0) {
                v27 = 0;
                v28 = 0;
                v29 = v26;
                do {
                    v30 = v5->f0x28_64 + v27;
                    v31 = *(uint32_u *)(v30 + 16);
                    if (!((v31 >> 10) & 1) || (uint8_t)(((uint8_t)v31 & 3) == 0 ? (uint32_t)v6 : (v3 & 0x20) >> 5) != 1) goto continue_b41;
                    v32 = v31 & 4;
                    if ((v17 & (v32 == 0)) != 0 || (v7 & (uint8_t)(v32 >> 2)) != 0) goto continue_b41;
                    *(uint64_u *)&local_78[16] = (uint32_t)*(uint64_u *)&local_78[16] + 1;
                    if (*(uint64_u *)&local_78[32] != 1) goto continue_b41;
                    v33 = v5->f0x50_64;
                    sub_1407cd470(local_78, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb7c8)));
                    v34 = ((struct s_141bf72e0_34 *)(*(ptr_u *)local_78));
                    if (v34 == NULL) {
                        v35 = 0xffffffff;
                    } else {
                        v35 = (uint32_t)sub_145171ec0(((uint64_t)(v34)));
                    }
                    v34->f0x10_32 = 1;
                    v34->f0x8_64 = (uint64_t)&g_146554a10;
                    v34->f0x18_64 = (uint64_t)&g_146554a60;
                    v34->f0x20_64 = v30;
                    v34->f0x28_64 = v33;
                    v34->f0x30_64 = 0;
                    sub_145171ef0(v35);
                    v36 = ((struct s_14079a8e0_32 *)(*(ptr_u *)&local_78[24]));
                    *(ptr_u *)local_78 = v34;
                    sub_140e5eee0(v36, local_78);
                    v29 = v5->f0x30_32;
                continue_b41:
                    v28 = v28 + 1;
                    v27 = v27 + 32;
                } while (v28 < v29);
            }
            v37 = v5->f0x7a_16;
            if (v37 != 0) {
                v38 = 0;
                v39 = 0;
                v40 = v37;
                do {
                    v41 = (void *)(v5->f0x40_64 + v38);
                    v42 = *(uint8_t *)(((char *)(v41)) + 12);
                    if ((v42 & 4) == 0) goto continue_b53;
                    v43 = v5->f0x28_64;
                    v44 = (struct s_143e03a50_37 *)sub_143e07140(*(uint32_u *)(((char *)(v41)) + 4), ((void *)(v43)));
                    v45 = *(uint32_u *)&local_78[12];
                    v46 = (struct s_143e03a50_38 *)sub_143e07140(*(uint32_u *)(((char *)(v41)) + 8), ((void *)(v43)));
                    v47 = ((uint32_t)((((uint8_t)v46->f0x10_16 & 3) != 0) & ((v44->f0x10_8 & 3) != 0)) << 4) + 16;
                    if ((v45 & v47) == 0) {
                        v3 = v45;
                        goto continue_b53;
                    }
                    v48 = v42 & 2;
                    if (((((uint8_t)v45 & 8) == 0) & (v48 >> 1)) != 0 || ((((uint8_t)v45 & 4) == 0) & (v48 == 0)) != 0) {
                        v3 = v45;
                        goto continue_b53;
                    }
                    *(uint64_u *)&local_78[16] = (uint32_t)*(uint64_u *)&local_78[16] + 1;
                    if (*(uint64_u *)&local_78[32] != 1) {
                        v3 = v45;
                        goto continue_b53;
                    }
                    sub_1407cd470(local_78, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb928)));
                    v49 = *(ptr_u *)local_78;
                    if (v49 == NULL) {
                        ((struct class_146550150 *)((struct class_146550150 *)8))->ctor(((struct s_140133020_3 *)(v41)), v5);
                    } else {
                        v50 = sub_145171ec0(((uint64_t)(v49)));
                        ((struct class_146550150 *)((struct class_146550150 *)((uint64_t)v49 + 8)))->ctor(((struct s_140133020_3 *)(v41)), v5);
                        sub_145171ef0((uint32_t)v50);
                    }
                    v51 = ((struct s_14079a8e0_32 *)(*(ptr_u *)&local_78[24]));
                    *(ptr_u *)local_78 = v49;
                    sub_140e5eee0(v51, local_78);
                    v40 = v5->f0x7a_16;
                    v3 = *(uint32_u *)&local_78[12];
                continue_b53:
                    v39 = v39 + 1;
                    v38 = v38 + 16;
                } while (v39 < v40);
            }
            v52 = v5->f0x7c_16;
            if (v52 != 0) {
                v53 = 0;
                v54 = 0;
                v55 = v52;
                do {
                    v56 = (void *)(v5->f0x48_64 + v53);
                    v57 = *(uint8_t *)(((char *)(v56)) + 24);
                    if ((v57 & 8) == 0) goto continue_b67;
                    v58 = (struct s_143e03a50_39 *)sub_143e063c0(*(uint32_u *)(((char *)(v56)) + 16), v5);
                    v59 = (struct s_143e03a50_40 *)sub_143e063c0(*(uint32_u *)(((char *)(v56)) + 20), v5);
                    if (v58 == NULL || (v58->f0x10_8 & 3) != 0) {
                        if (v59 == NULL) {
                            v3 = *(uint32_u *)&local_78[12];
                            v60 = 0;
                            goto L_b65;
                        }
                        v60 = (v59->f0x10_8 & 3) == 0;
                    } else {
                        v60 = 1;
                    }
                    v61 = *(uint32_u *)&local_78[12];
                    if (((uint8_t)v61 & 0x10) == 0 && v60 != 0) {
                        v3 = v61;
                        goto continue_b67;
                    }
                    v3 = v61;
                L_b65:
                    if (((uint8_t)v3 & 0x20) == 0 && v60 == 0) goto continue_b67;
                    v62 = v57 & 2;
                    if (((((uint8_t)v3 & 8) == 0) & (v62 >> 1)) != 0 || ((((uint8_t)v3 & 4) == 0) & (v62 == 0)) != 0) goto continue_b67;
                    *(uint64_u *)&local_78[16] = (uint32_t)*(uint64_u *)&local_78[16] + 1;
                    if (*(uint64_u *)&local_78[32] != 1) goto continue_b67;
                    sub_1407cd470(local_78, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb930)));
                    v63 = *(ptr_u *)local_78;
                    if (v63 == NULL) {
                        ((struct class_1465501c0 *)((struct class_1465501c0 *)8))->ctor(((struct s_143e03200_42 *)(v56)), v5);
                    } else {
                        v64 = sub_145171ec0(((uint64_t)(v63)));
                        ((struct class_1465501c0 *)((struct class_1465501c0 *)((uint64_t)v63 + 8)))->ctor(((struct s_143e03200_42 *)(v56)), v5);
                        sub_145171ef0((uint32_t)v64);
                    }
                    v65 = ((struct s_14079a8e0_32 *)(*(ptr_u *)&local_78[24]));
                    *(ptr_u *)local_78 = v63;
                    sub_140e5eee0(v65, local_78);
                    v55 = v5->f0x7c_16;
                    v3 = *(uint32_u *)&local_78[12];
                continue_b67:
                    v54 = v54 + 1;
                    v53 = v53 + 32;
                } while (v54 < v55);
            }
            if (((uint8_t)v3 & 2) != 0) break;
        }
        if (*(uint64_u *)&local_78[32] != 0) {
            v66 = *(uint64_u *)&local_78[24];
            if (v66 == 0) {
                v66 = ((uint64_t)(sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_1498c8538)))));
            } else {
                sub_145171ef0(*(uint32_u *)&local_78[40]);
            }
            return v66;
        }
        v67 = ((uint64_t)(sub_140aeb590(0, *(uint64_u *)&local_78[16], ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_1498c8538)))));
        if (*(uint64_u *)&local_78[24] != 0) {
            sub_145171ef0(*(uint32_u *)&local_78[40]);
        }
        *(uint64_u *)&local_78[32] = 1;
        *(uint64_u *)&local_78[24] = 0;
        if (v67 != 0) {
            *(uint32_u *)&local_78[40] = (uint32_t)sub_145171ec0(v67);
            *(uint64_u *)&local_78[24] = v67;
        }
    }
}

void sub_143e04160(struct s_143e04160_0 *a1)
{
    struct s_143e04160_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143e04160_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e04160_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = sub_143e03a50(((struct s_140007210_32 *)(v3 + 8)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = v6;
    return;
}

void sub_143e041f0(struct s_143e041f0_0 *a1)
{
    struct s_143e041f0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143e041f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e041f0_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = sub_141bf72e0(((struct s_140007210_32 *)(v3 + 8)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = v6;
    return;
}

void sub_143e04280(struct s_143e04280_0 *a1)
{
    struct s_143e04280_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9;
    struct s_143e04280_33 *v7;
    void *v8;
    uint64_t local_10;

    v1 = (struct s_143e04280_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e04280_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = v1->f0x10_32;
    v7 = (struct s_143e04280_33 *)v1->f0x8_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else if ((v7->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v7)) + 40;
    } else {
        v8 = (void *)v7->f0x28_64;
    }
    v9 = sub_141732e60(((struct s_140007210_32 *)(v3 + 8)), v8, v6);
    *(uint64_u *)a1->f0x8_64 = v9;
    return;
}

uint64_t sub_143e04330(struct s_143dfbeb0_0 *a1, void *a2, struct s_143dfbeb0_3 *a3)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(20, a2,   &v1);
    return ((uint64_t)(sub_141732e90(a1, (uint32_t)v1, 28, a3)));
}

void sub_143e04360(struct s_143e04360_0 *a1)
{
    struct s_143e04360_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    struct s_143e04360_33 *v6;
    struct s_143dfbeb0_3 *v7;
    void *v8;
    uint64_t local_10;

    v1 = (struct s_143e04360_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e04360_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = (struct s_143e04360_33 *)v1->f0x8_64;
    v7 = (struct s_143dfbeb0_3 *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    v9 = sub_143e04330(((struct s_140007210_32 *)(v3 + 8)), v8, v7);
    *(uint64_u *)a1->f0x8_64 = v9;
    return;
}

uint64_t sub_143e04410(struct s_143dfbeb0_0 *a1, void *a2, uint32_t a3, struct s_143dfbeb0_3 *a4)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(20, a2,   &v1);
    return ((uint64_t)(sub_141732e90(a1, (uint32_t)v1, a3, a4)));
}

void sub_143e04450(struct s_143e04450_0 *a1)
{
    struct s_143e04450_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v10;
    struct s_143dfbeb0_3 *v6;
    struct s_143e04450_33 *v8;
    void *v9;
    uint64_t local_10;

    v1 = (struct s_143e04450_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e04450_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = (struct s_143dfbeb0_3 *)v1->f0x20_64;
    v7 = v1->f0x10_32;
    v8 = (struct s_143e04450_33 *)v1->f0x8_64;
    if (v8 == NULL) {
        v9 = NULL;
    } else if ((v8->f0x14_8 & 4) == 0) {
        v9 = ((char *)((void *)v8)) + 40;
    } else {
        v9 = (void *)v8->f0x28_64;
    }
    v10 = sub_143e04410(((struct s_140007210_32 *)(v3 + 8)), v9, v7, v6);
    *(uint64_u *)a1->f0x8_64 = v10;
    return;
}

uint64_t sub_143e04500(uint64_t a1)
{
    return sub_143e04590(a1, 28);
}

void sub_143e04510(struct s_143e04510_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143e04510_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_140001830_35 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143e04510_32 *)local_10;
        }
    }
    v5 = sub_143e04500(v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = v5;
    return;
}

uint64_t sub_143e04590(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v4, v11, v14, v21, v24;
    struct s_143e04590_32 *v2;
    struct s_143e04590_33 *v3;
    uint16_t v5, v15;
    uint64_t v6, v7, v10, v12, v16, v17, v20, v22;
    uint8_t v8, v18;
    struct s_143e04590_34 *v9;
    float v13, v23;
    struct s_143e04590_35 *v19;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2 != 0 ? a2 : 28;
    if (((uint8_t)a1 & 2) != 0) {
        return ((uint64_t)(sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_1498cb920)))));
    }
    v2 = (struct s_143e04590_32 *)(((uint8_t)a1 & 1) == 0 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750);
    if ((v2->f0x6c_8 & 0x18) != 0) {
        return ((uint64_t)(sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_1498cb920)))));
    }
    v3 = (struct s_143e04590_33 *)sub_140aeb590(0, v2->f0x78_16 + (uint32_t)v2->f0x76_16, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_1498cb920)));
    if (v3 == NULL) {
        v4 = 0xffffffff;
    } else {
        v4 = (uint32_t)sub_145171ec0(((uint64_t)(v3)));
    }
    do {
        if (((uint8_t)v1 & 4) != 0) {
            v5 = v2->f0x76_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    v7 = v2->f0x38_64 + v6;
                    v8 = *(uint8_t *)(v7 + 23);
                    if ((v8 & 0x40) == 0 || (v1 & (((uint32_t)((v8 & 3) != 0) << 4) + 16)) == 0 || *(uint64_u *)v7 == 0xe9cbac7d3c45698) goto continue_b23;
                    sub_1407cd470(&local_48, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb920)));
                    v9 = (struct s_143e04590_34 *)local_48;
                    if (v9 == NULL) {
                        v10 = 0xffffffff;
                    } else {
                        v10 = (uint32_t)sub_145171ec0(((uint64_t)(v9)));
                    }
                    v9->f0x10_32 = 0;
                    v9->f0x8_64 = (uint64_t)&g_146554a80;
                    v9->f0x18_64 = (uint64_t)&g_146554ad0;
                    v9->f0x20_64 = v7;
                    v9->f0x28_64 = (uint64_t)v2;
                    sub_145171ef0(v10);
                    local_50 = (uint64_t)v3;
                    v11 = v3->f0x8_32;
                    if (v11 == v3->f0xc_32) {
                        if (v11 < 32) {
                            v12 = 32;
                        } else {
                            v13 = (float)(int64_t)(uint64_t)v11;
                            v14 = f32_to_i64_trunc(v13 + v13);
                            v12 = (v11 == v14) + v14;
                        }
                        v3 = (struct s_143e04590_33 *)sub_140aeb590(v11, v12, ((struct s_1408f6da0_32 *)(v3->f0x20_64)));
                        sub_1410752f0(v3, ((struct s_14079a8e0_32 *)(local_50)));
                    }
                    local_48 = (uint64_t)v9;
                    sub_140e5eee0(v3, &local_48);
                    sub_1414a2360(&local_50, ((uint64_t)(v3)));
                    v3 = (struct s_143e04590_33 *)local_50;
                    sub_145171ef0(v4);
                    if (v3 != NULL) {
                        v4 = (uint32_t)sub_145171ec0(((uint64_t)(v3)));
                    }
                continue_b23:
                    v6 = v6 + 24;
                } while ((uint64_t)((uint32_t)v5 << 3) * 3 != v6);
            }
        }
        if (((uint8_t)v1 & 8) != 0) {
            v15 = v2->f0x78_16;
            if (v15 != 0) {
                v16 = 0;
                do {
                    v17 = v2->f0x38_64 + (v2->f0x76_16 + v16) * 24;
                    v18 = *(uint8_t *)(v17 + 23);
                    if ((((~v18 & 7) == 0) | ((v18 & 0x40) == 0)) != 0 || (v1 & (((uint32_t)((v18 & 3) != 0) << 4) + 16)) == 0 || *(uint64_u *)v17 == 0xe9cbac7d3c45698) goto continue_b40;
                    sub_1407cd470(&local_48, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb920)));
                    v19 = (struct s_143e04590_35 *)local_48;
                    if (v19 == NULL) {
                        v20 = 0xffffffff;
                    } else {
                        v20 = (uint32_t)sub_145171ec0(((uint64_t)(v19)));
                    }
                    v19->f0x10_32 = 0;
                    v19->f0x8_64 = (uint64_t)&g_146554a80;
                    v19->f0x18_64 = (uint64_t)&g_146554ad0;
                    v19->f0x20_64 = v17;
                    v19->f0x28_64 = (uint64_t)v2;
                    sub_145171ef0(v20);
                    local_50 = (uint64_t)v3;
                    v21 = v3->f0x8_32;
                    if (v21 == v3->f0xc_32) {
                        if (v21 < 32) {
                            v22 = 32;
                        } else {
                            v23 = (float)(int64_t)(uint64_t)v21;
                            v24 = f32_to_i64_trunc(v23 + v23);
                            v22 = (v21 == v24) + v24;
                        }
                        v3 = (struct s_143e04590_33 *)sub_140aeb590(v21, v22, ((struct s_1408f6da0_32 *)(v3->f0x20_64)));
                        sub_1410752f0(v3, ((struct s_14079a8e0_32 *)(local_50)));
                    }
                    local_48 = (uint64_t)v19;
                    sub_140e5eee0(v3, &local_48);
                    sub_1414a2360(&local_50, ((uint64_t)(v3)));
                    v3 = (struct s_143e04590_33 *)local_50;
                    sub_145171ef0(v4);
                    if (v3 != NULL) {
                        v4 = (uint32_t)sub_145171ec0(((uint64_t)(v3)));
                    }
                continue_b40:
                    v16 = v16 + 1;
                } while (v15 != (uint32_t)v16);
            }
        }
        if (((uint8_t)v1 & 2) != 0) break;
        v2 = (struct s_143e04590_32 *)v2->f0x20_64;
    } while (v2 != NULL);
    if (v3 == NULL) {
        v3 = (struct s_143e04590_33 *)sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_1498cb920)));
    } else {
        sub_145171ef0(v4);
    }
    return (uint64_t)v3;
}

void sub_143e04930(struct s_143e04930_0 *a1)
{
    struct s_143e04930_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143e04930_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143e04930_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143e04930_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e04930_32 *)a1->f0x0_64;
            v3 = (struct s_143e04930_33 *)local_10;
        }
    }
    v6 = sub_143e04590(v3->f0x10_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = v6;
    return;
}

uint64_t sub_143e049c0(struct s_143e04a70_0 *a1, void *a2)
{
    return sub_143e04a70(a1, a2, 28);
}

void sub_143e049d0(struct s_143e049d0_0 *a1)
{
    struct s_143e049d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    struct s_143e049d0_33 *v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_143e049d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e049d0_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = (struct s_143e049d0_33 *)v1->f0x8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v7 = ((char *)((void *)v6)) + 40;
    } else {
        v7 = (void *)v6->f0x28_64;
    }
    v8 = sub_143e049c0(((struct s_140007210_32 *)(v3 + 8)), v7);
    *(uint64_u *)a1->f0x8_64 = v8;
    return;
}

uint64_t sub_143e04a70(struct s_143e04a70_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(11, a2,   &v1);
    return sub_143e07660(a1->f0x8_64, v1, a3);
}

void sub_143e04aa0(struct s_143e04aa0_0 *a1)
{
    struct s_143e04aa0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9;
    struct s_143e04aa0_33 *v7;
    void *v8;
    uint64_t local_10;

    v1 = (struct s_143e04aa0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e04aa0_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = v1->f0x10_32;
    v7 = (struct s_143e04aa0_33 *)v1->f0x8_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else if ((v7->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v7)) + 40;
    } else {
        v8 = (void *)v7->f0x28_64;
    }
    v9 = sub_143e04a70(((struct s_140007210_32 *)(v3 + 8)), v8, v6);
    *(uint64_u *)a1->f0x8_64 = v9;
    return;
}

uint64_t sub_143e04b50(uint64_t a1)
{
    return sub_143e04be0(a1, 28);
}

void sub_143e04b60(struct s_143e04b60_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143e04b60_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_140001830_35 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143e04b60_32 *)local_10;
        }
    }
    v5 = sub_143e04b50(v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = v5;
    return;
}

uint64_t sub_143e04be0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v12, v15, v18;
    struct s_143e04be0_32 *v2;
    struct s_143e04be0_33 *v3;
    uint16_t v4;
    uint64_t v5, v6, v9, v14, v16;
    void *v7, *v13;
    uint8_t v8;
    struct s_143e04be0_34 *v10;
    struct s_143e04be0_35 *v11;
    float v17;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2 != 0 ? a2 : 28;
    if (((uint8_t)a1 & 2) != 0) {
        return ((uint64_t)(sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_1498cb928)))));
    }
    v2 = (struct s_143e04be0_32 *)(((uint8_t)a1 & 1) == 0 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750);
    if ((v2->f0x6c_8 & 0x18) != 0) {
        return ((uint64_t)(sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_1498cb928)))));
    }
    v3 = (struct s_143e04be0_33 *)sub_140aeb590(0, v2->f0x7a_16, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_1498cb928)));
    if (v3 == NULL) {
        local_5c = 0xffffffff;
    } else {
        local_5c = (uint32_t)sub_145171ec0(((uint64_t)(v3)));
    }
    do {
        v4 = v2->f0x7a_16;
        if (v4 != 0) {
            v5 = (uint32_t)v4 << 4;
            local_58 = v5;
            v6 = 0;
            do {
                v7 = (void *)(v2->f0x40_64 + v6);
                v8 = *(uint8_t *)(((char *)(v7)) + 12);
                if ((v8 & 4) == 0) goto continue_b22;
                v9 = v2->f0x28_64;
                v10 = (struct s_143e04be0_34 *)sub_143e07140(*(uint32_u *)(((char *)(v7)) + 4), ((void *)(v9)));
                v11 = (struct s_143e04be0_35 *)sub_143e07140(*(uint32_u *)(((char *)(v7)) + 8), ((void *)(v9)));
                v12 = ((uint32_t)((((uint8_t)v11->f0x10_16 & 3) != 0) & ((v10->f0x10_8 & 3) != 0)) << 4) + 16;
                if ((v1 & v12) != 0 && (v1 & (uint32_t)(((uint64_t)((v8 & 2) >> 1) << 2) + 4)) != 0) {
                    sub_1407cd470(&local_48, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb928)));
                    v13 = (void *)local_48;
                    if (v13 == NULL) {
                        ((struct class_146550150 *)((struct class_146550150 *)8))->ctor(((struct s_140133020_3 *)(v7)), v2);
                    } else {
                        v14 = sub_145171ec0(((uint64_t)(v13)));
                        ((struct class_146550150 *)((struct class_146550150 *)((uint64_t)v13 + 8)))->ctor(((struct s_140133020_3 *)(v7)), v2);
                        sub_145171ef0((uint32_t)v14);
                    }
                    local_50 = (uint64_t)v3;
                    v15 = v3->f0x8_32;
                    if (v15 == v3->f0xc_32) {
                        if (v15 < 32) {
                            v16 = 32;
                        } else {
                            v17 = (float)(int64_t)(uint64_t)v15;
                            v18 = f32_to_i64_trunc(v17 + v17);
                            v16 = (v15 == v18) + v18;
                        }
                        v3 = (struct s_143e04be0_33 *)sub_140aeb590(v15, v16, ((struct s_1408f6da0_32 *)(v3->f0x20_64)));
                        sub_1410752f0(v3, ((struct s_14079a8e0_32 *)(local_50)));
                    }
                    local_48 = (uint64_t)v13;
                    sub_140e5eee0(v3, &local_48);
                    sub_1414a2360(&local_50, ((uint64_t)(v3)));
                    v3 = (struct s_143e04be0_33 *)local_50;
                    sub_145171ef0(local_5c);
                    if (v3 != NULL) {
                        local_5c = (uint32_t)sub_145171ec0(((uint64_t)(v3)));
                    }
                }
                v5 = local_58;
                v1 = v1;
            continue_b22:
                v6 = v6 + 16;
            } while (v5 != v6);
        }
        if (((uint8_t)v1 & 2) != 0) break;
        v2 = (struct s_143e04be0_32 *)v2->f0x20_64;
    } while (v2 != NULL);
    if (v3 != NULL) {
        sub_145171ef0(local_5c);
    }
    return (uint64_t)v3;
}

void sub_143e04e30(struct s_143e04e30_0 *a1)
{
    struct s_143e04e30_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143e04e30_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143e04e30_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143e04e30_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e04e30_32 *)a1->f0x0_64;
            v3 = (struct s_143e04e30_33 *)local_10;
        }
    }
    v6 = sub_143e04be0(v3->f0x10_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = v6;
    return;
}

uint64_t sub_143e04ec0(struct s_143e04f70_0 *a1, void *a2)
{
    return sub_143e04f70(a1, a2, 28);
}

void sub_143e04ed0(struct s_143e04ed0_0 *a1)
{
    struct s_143e04ed0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    struct s_143e04ed0_33 *v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_143e04ed0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e04ed0_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = (struct s_143e04ed0_33 *)v1->f0x8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v7 = ((char *)((void *)v6)) + 40;
    } else {
        v7 = (void *)v6->f0x28_64;
    }
    v8 = sub_143e04ec0(((struct s_140007210_32 *)(v3 + 8)), v7);
    *(uint64_u *)a1->f0x8_64 = v8;
    return;
}

uint64_t sub_143e04f70(struct s_143e04f70_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(23, a2,   &v1);
    return sub_143e06d80(a1->f0x8_64, (uint32_t)v1, a3);
}

void sub_143e04fa0(struct s_143e04fa0_0 *a1)
{
    struct s_143e04fa0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9;
    struct s_143e04fa0_33 *v7;
    void *v8;
    uint64_t local_10;

    v1 = (struct s_143e04fa0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e04fa0_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = v1->f0x10_32;
    v7 = (struct s_143e04fa0_33 *)v1->f0x8_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else if ((v7->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v7)) + 40;
    } else {
        v8 = (void *)v7->f0x28_64;
    }
    v9 = sub_143e04f70(((struct s_140007210_32 *)(v3 + 8)), v8, v6);
    *(uint64_u *)a1->f0x8_64 = v9;
    return;
}

uint64_t sub_143e05050(uint64_t a1)
{
    return sub_143e050e0(a1, 28);
}

void sub_143e05060(struct s_143e05060_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143e05060_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_140001830_35 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143e05060_32 *)local_10;
        }
    }
    v5 = sub_143e05050(v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = v5;
    return;
}

uint64_t sub_143e050e0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v5, v7, v15, v16, v20, v23;
    struct s_143e050e0_32 *v2;
    struct s_143e050e0_33 *v3, *v4;
    uint16_t v6;
    uint64_t v8, v14, v17, v19, v21;
    void *v9, *v18;
    uint8_t v10, v13;
    struct s_143e050e0_34 *v11;
    struct s_143e050e0_35 *v12;
    float v22;
    uint32_t local_60;
    uint8_t local_5c[4];
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = a2 != 0 ? a2 : 28;
    if (((uint8_t)a1 & 2) != 0) {
        return ((uint64_t)(sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_1498cb930)))));
    }
    v2 = (struct s_143e050e0_32 *)(((uint8_t)a1 & 1) == 0 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750);
    if ((v2->f0x6c_8 & 0x18) != 0) {
        return ((uint64_t)(sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_1498cb930)))));
    }
    v3 = (struct s_143e050e0_33 *)sub_140aeb590(0, v2->f0x7c_16, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_1498cb930)));
    if (v3 == NULL) {
        local_60 = 0xffffffff;
        v4 = v3;
    } else {
        v4 = (struct s_143e050e0_33 *)sub_145171ec0(((uint64_t)(v3)));
        local_60 = (uint32_t)(uint64_t)v4;
    }
    *(uint32_u *)local_5c = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    v5 = 0;
    for (;;) {
        v6 = v2->f0x7c_16;
        if (v6 != 0) {
            v7 = *(uint32_u *)local_5c;
            *(uint32_u *)local_5c = ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 | (v5 == 0));
            *(uint64_u *)&local_50[8] = v5;
            v8 = 0;
            do {
                v9 = (void *)(v2->f0x48_64 + (v8 << 5));
                v10 = *(uint8_t *)(((char *)(v9)) + 24);
                if ((v10 & 8) == 0) goto continue_b34;
                v11 = (struct s_143e050e0_34 *)sub_143e063c0(*(uint32_u *)(((char *)(v9)) + 16), v2);
                v12 = (struct s_143e050e0_35 *)sub_143e063c0(*(uint32_u *)(((char *)(v9)) + 20), v2);
                if (v11 == NULL || (v11->f0x10_8 & 3) != 0) {
                    if (v12 == NULL) {
                        v13 = 0;
                        goto L_b18;
                    }
                    v13 = (v12->f0x10_8 & 3) == 0;
                } else {
                    v13 = 1;
                }
                if (((uint8_t)v1 & 0x10) == 0 && v13 != 0) goto continue_b34;
            L_b18:
                if ((((uint8_t)v1 & 0x20) == 0 && v13 == 0) || (v1 & (uint32_t)(((uint64_t)((v10 & 2) >> 1) << 2) + 4)) == 0) goto continue_b34;
                if ((*(uint8_t *)local_5c & 1) == 0) {
                    v14 = *(uint64_u *)v9;
                    v15 = v3->f0x10_32;
                    v16 = 0;
                    v17 = *(uint64_u *)&local_50[8];
                    do {
                        if (v14 == *(uint64_u *)*(uint64_u *)(*(uint64_u *)(((char *)((void *)v3)) + v16 + 40) + 32)) goto continue_b34;
                        v16 = v16 + v15;
                        v17 = v17 - 1;
                    } while (v17 != 0);
                }
                sub_1407cd470(local_50, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb930)));
                v18 = *(ptr_u *)local_50;
                if (v18 == NULL) {
                    ((struct class_1465501c0 *)((struct class_1465501c0 *)8))->ctor(((struct s_143e03200_42 *)(v9)), v2);
                } else {
                    v19 = sub_145171ec0(((uint64_t)(v18)));
                    ((struct class_1465501c0 *)((struct class_1465501c0 *)((uint64_t)v18 + 8)))->ctor(((struct s_143e03200_42 *)(v9)), v2);
                    sub_145171ef0((uint32_t)v19);
                }
                local_58 = (uint64_t)v3;
                v20 = v3->f0x8_32;
                if (v20 == v3->f0xc_32) {
                    if (v20 < 32) {
                        v21 = 32;
                    } else {
                        v22 = (float)(int64_t)(uint64_t)v20;
                        v23 = f32_to_i64_trunc(v22 + v22);
                        v21 = (v20 == v23) + v23;
                    }
                    v3 = (struct s_143e050e0_33 *)sub_140aeb590(v20, v21, ((struct s_1408f6da0_32 *)(v3->f0x20_64)));
                    sub_1410752f0(v3, ((struct s_14079a8e0_32 *)(local_58)));
                }
                *(ptr_u *)local_50 = v18;
                sub_140e5eee0(v3, local_50);
                sub_1414a2360(&local_58, ((uint64_t)(v3)));
                v3 = (struct s_143e050e0_33 *)local_58;
                sub_145171ef0(local_60);
                if (v3 != NULL) {
                    local_60 = (uint32_t)sub_145171ec0(((uint64_t)(v3)));
                }
            continue_b34:
                v8 = v8 + 1;
            } while (v8 != v6);
        }
        if (((uint8_t)v1 & 2) == 0) goto continue_143e05345;
        if (v3 == NULL) break;
        sub_145171ef0(local_60);
        return (uint64_t)v3;
    continue_143e05345:
        v5 = v3->f0x8_32;
        v2 = (struct s_143e050e0_32 *)v2->f0x20_64;
        *(uint32_u *)local_5c = 0;
        if (v2 == NULL) {
            sub_145171ef0(local_60);
            return (uint64_t)v3;
        }
    }
    return (uint64_t)v3;
}

void sub_143e05390(struct s_143e05390_0 *a1)
{
    struct s_143e05390_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143e05390_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143e05390_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143e05390_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e05390_32 *)a1->f0x0_64;
            v3 = (struct s_143e05390_33 *)local_10;
        }
    }
    v6 = sub_143e050e0(v3->f0x10_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = v6;
    return;
}

uint64_t sub_143e05420(struct s_143e054d0_0 *a1, void *a2)
{
    return sub_143e054d0(a1, a2, 28);
}

void sub_143e05430(struct s_143e05430_0 *a1)
{
    struct s_143e05430_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    struct s_143e05430_33 *v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_143e05430_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e05430_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = (struct s_143e05430_33 *)v1->f0x8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v7 = ((char *)((void *)v6)) + 40;
    } else {
        v7 = (void *)v6->f0x28_64;
    }
    v8 = sub_143e05420(((struct s_140007210_32 *)(v3 + 8)), v7);
    *(uint64_u *)a1->f0x8_64 = v8;
    return;
}

uint64_t sub_143e054d0(struct s_143e054d0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(12, a2,   &v1);
    return sub_143e05fe0(a1->f0x8_64, v1, a3);
}

void sub_143e05500(struct s_143e05500_0 *a1)
{
    struct s_143e05500_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9;
    struct s_143e05500_33 *v7;
    void *v8;
    uint64_t local_10;

    v1 = (struct s_143e05500_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e05500_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = v1->f0x10_32;
    v7 = (struct s_143e05500_33 *)v1->f0x8_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else if ((v7->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v7)) + 40;
    } else {
        v8 = (void *)v7->f0x28_64;
    }
    v9 = sub_143e054d0(((struct s_140007210_32 *)(v3 + 8)), v8, v6);
    *(uint64_u *)a1->f0x8_64 = v9;
    return;
}

uint64_t sub_143e055b0(struct s_143e055b0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v5, v8, v11, v16, v17, v20, v21, v22, v23, v24, v25;
    uint16_t v4;
    void *v6, *v18, *v26;
    uint32_t v7, v9, v14, v19;
    struct s_143e055b0_35 *v10;
    struct s_143e055b0_32 *v12;
    struct s_143e055b0_33 *v13, *v15;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(10, a2,   &v1);
    v2 = a1->f0x8_64;
    if (((uint8_t)v2 & 2) != 0) {
        return 0;
    }
    v3 = ((uint8_t)v2 & 1) == 0 ? v2 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750;
    v4 = *(uint16_u *)(v3 + 128);
    if (v4 == 0) {
        return 0;
    }
    v5 = *(uint64_u *)&g_14aae3878;
    v6 = *(ptr_u *)(v3 + 96);
    v7 = *(uint32_u *)&g_14aae3870 - 1;
    local_58 = v5;
    local_50 = v5 + 16;
    v8 = 0;
    do {
        v9 = *(uint32_u *)(((char *)(v6)) + (v8 << 3));
        if ((int32_t)v9 < 0) {
            if ((v9 >> 30) & 1) {
                v10 = (struct s_143e055b0_35 *)sub_1414a2270(v9);
            } else {
                v11 = v9 & 0x3fffffff;
                v10 = ((struct s_143e055b0_35 *)(((char *)((void *)&g_14abc3cb0)) + ((v11 << 7) + (v11 << 3))));
            }
        } else {
            v12 = ((struct s_143e055b0_32 *)(*(ptr_u *)(v3 + 80)));
            v13 = (struct s_143e055b0_33 *)v12->f0x148_64;
            v14 = v12->f0x144_32;
            if (v14 == 0) {
                v15 = v13;
            } else {
                v16 = v14;
                v15 = v13;
                do {
                    v17 = v16 >> 1;
                    v18 = ((char *)((void *)v15)) + ((v17 + (v16 & 0xfffffffffffffffe)) << 3);
                    v19 = *(uint32_u *)(((char *)(v18)) + 20);
                    v16 = v19 > v9 ? v17 : ~v17 + v16;
                    v15 = (struct s_143e055b0_33 *)(v19 <= v9 ? (uint64_t)v18 + 24 : (uint64_t)v15);
                } while ((int64_t)v16 > 0);
            }
            if ((uint64_t)v15 == (uint64_t)v13 + (uint64_t)v14 * 24) {
                v10 = NULL;
            } else {
                v20 = v9 - v15->f0x10_32;
                v10 = (struct s_143e055b0_35 *)(*(uint64_u *)(v15->f0x0_64 + 48) + ((v20 << 7) + (v20 << 3)));
                if ((int32_t)v10->f0x6c_32 <= -1) {
                    v21 = (((uint64_t)v10 >> 33) ^ (uint64_t)v10) * 0xff51afd7ed558ccd;
                    v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
                    v23 = ((uint32_t)(v22 >> 33) ^ (uint32_t)v22) & v7;
                    v24 = local_58;
                    v25 = v23 << 4;
                    for (;;) {
                        v26 = *(ptr_u *)(v24 + v25);
                        if (v26 == NULL || v26 == v10) break;
                        v24 = local_58;
                        v23 = v7 & (uint32_t)(((v23 << 4) + local_50 - v24) >> 4);
                        v25 = v23 << 4;
                    }
                    v10 = ((struct s_143e055b0_35 *)(*(ptr_u *)(local_58 + (v23 << 4) + 8)));
                }
            }
        }
        if ((v10->f0x6d_8 & 2) != 0 && v10->f0x10_64 == v1) {
            sub_144f61f00(&local_44);
            return sub_14088a550(((struct s_14088a560_0 *)(*(uint64_u *)(((char *)(sub_144f61f30(local_44))) + 680))), v10, 0);
        }
        v8 = v8 + 1;
    } while (v8 != v4);
    return 0;
}

void sub_143e057d0(struct s_143e057d0_0 *a1)
{
    struct s_143e057d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    struct s_143e057d0_33 *v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_143e057d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e057d0_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = (struct s_143e057d0_33 *)v1->f0x8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v7 = ((char *)((void *)v6)) + 40;
    } else {
        v7 = (void *)v6->f0x28_64;
    }
    v8 = sub_143e055b0(((struct s_140007210_32 *)(v3 + 8)), v7);
    *(uint64_u *)a1->f0x8_64 = v8;
    return;
}

uint64_t sub_143e05870(uint64_t a1)
{
    uint64_t v1, v6, v10, v14, v15, v18, v19, v21, v22, v23, v26, v28;
    struct s_143e05870_32 *v2;
    uint32_t v3, v8, v13, v17, v20, v27, v30;
    void *v4, *v16, *v24, *v25;
    uint16_t v5, v7;
    struct s_143e05870_36 *v9;
    struct s_143e05870_33 *v11;
    struct s_143e05870_34 *v12;
    float v29;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    if (((uint8_t)a1 & 2) != 0) {
        return ((uint64_t)(sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_149e24c90)))));
    }
    v1 = ((uint8_t)a1 & 1) == 0 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750;
    v2 = (struct s_143e05870_32 *)sub_140aeb590(0, 8, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_149e24c90)));
    if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_145171ec0(((uint64_t)(v2)));
    }
    v4 = (void *)(v1 + 128);
    v5 = *(uint16_u *)v4;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(uint32_u *)(*(uint64_u *)(v1 + 96) + (v6 << 3));
            if ((int32_t)v8 < 0) {
                if ((v8 >> 30) & 1) {
                    v9 = (struct s_143e05870_36 *)sub_1414a2270(v8);
                } else {
                    v10 = v8 & 0x3fffffff;
                    v9 = ((struct s_143e05870_36 *)(((char *)((void *)&g_14abc3cb0)) + ((v10 << 7) + (v10 << 3))));
                }
            } else {
                v11 = ((struct s_143e05870_33 *)(*(ptr_u *)(v1 + 80)));
                v12 = (struct s_143e05870_34 *)v11->f0x148_64;
                v13 = v11->f0x144_32;
                if (v13 != 0) {
                    v14 = v13;
                    do {
                        v15 = v14 >> 1;
                        v16 = ((char *)((void *)v12)) + ((v15 + (v14 & 0xfffffffffffffffe)) << 3);
                        v17 = *(uint32_u *)(((char *)(v16)) + 20);
                        v14 = v17 > v8 ? v15 : ~v15 + v14;
                        v12 = (struct s_143e05870_34 *)(v17 <= v8 ? (uint64_t)v16 + 24 : (uint64_t)v12);
                    } while ((int64_t)v14 > 0);
                }
                v18 = v8 - v12->f0x10_32;
                v9 = (struct s_143e05870_36 *)(*(uint64_u *)(v12->f0x0_64 + 48) + ((v18 << 7) + (v18 << 3)));
                if ((int32_t)v9->f0x6c_32 <= -1) {
                    v19 = (((uint64_t)v9 >> 33) ^ (uint64_t)v9) * 0xff51afd7ed558ccd;
                    v20 = *(uint32_u *)&g_14aae3870 - 1;
                    v21 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
                    v22 = *(uint64_u *)&g_14aae3878;
                    v23 = ((uint32_t)(v21 >> 33) ^ (uint32_t)v21) & v20;
                    v24 = *(ptr_u *)(v22 + (v23 << 4));
                    if (v24 != NULL && v24 != v9) {
                        do {
                            v23 = (uint32_t)(((v23 << 4) + (v22 + 16) - v22) >> 4) & v20;
                            v25 = *(ptr_u *)(v22 + (v23 << 4));
                        } while (v25 != NULL && v25 != v9);
                    }
                    v9 = ((struct s_143e05870_36 *)(*(ptr_u *)(v22 + (v23 << 4) + 8)));
                }
            }
            if ((v9->f0x6d_8 & 2) == 0) goto continue_b25;
            sub_144f61f00(&local_4c);
            v26 = sub_14088a550(((struct s_14088a560_0 *)(*(uint64_u *)(((char *)(sub_144f61f30(local_4c))) + 680))), v9, 0);
            local_58 = (uint64_t)v2;
            v27 = v2->f0x8_32;
            if (v27 == v2->f0xc_32) {
                if (v27 < 32) {
                    v28 = 32;
                } else {
                    v29 = (float)(int64_t)(uint64_t)v27;
                    v30 = f32_to_i64_trunc(v29 + v29);
                    v28 = (v27 == v30) + v30;
                }
                v2 = (struct s_143e05870_32 *)sub_140aeb590(v27, v28, ((struct s_1408f6da0_32 *)(v2->f0x20_64)));
                sub_1410752f0(v2, ((struct s_14079a8e0_32 *)(local_58)));
            }
            local_48 = v26;
            sub_140e5eee0(v2, &local_48);
            sub_1414a2360(&local_58, ((uint64_t)(v2)));
            v2 = (struct s_143e05870_32 *)local_58;
            sub_145171ef0(v3);
            if (v2 != NULL) {
                v3 = (uint32_t)sub_145171ec0(((uint64_t)(v2)));
            }
            v7 = *(uint16_u *)v4;
        continue_b25:
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    if (v2 != NULL) {
        sub_145171ef0(v3);
    }
    return (uint64_t)v2;
}

void sub_143e05b30(struct s_143e05b30_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143e05b30_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_140001830_35 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143e05b30_32 *)local_10;
        }
    }
    v5 = sub_143e05870(v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = v5;
    return;
}

uint64_t sub_143e05bb0(struct s_143e05bb0_0 *a1)
{
    struct s_143e05bb0_32 *v1;
    uint64_t v2;
    uint32_t local_14;

    sub_144f61f00(&local_14);
    v1 = (struct s_143e05bb0_32 *)sub_144f61f30(local_14);
    v2 = a1->f0x8_64;
    return sub_14088a550(((struct s_14088a560_0 *)(v1->f0x2a8_64)), ((void *)(((uint32_t)v2 & 3) != 1 ? v2 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750)), 1);
}

void sub_143e05c00(struct s_143e05c00_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_143e05bb0(((struct s_140007210_32 *)(v1 + 8)));
    *(uint64_u *)a1->f0x8_64 = v5;
    return;
}

uint64_t sub_143e05c80(struct s_143e05c80_0 *a1)
{
    struct s_143e05c80_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_14;

    sub_144f61f00(&local_14);
    v1 = (struct s_143e05c80_32 *)sub_144f61f30(local_14);
    v2 = a1->f0x8_64;
    v3 = (uint32_t)v2 & 3;
    return sub_14088a550(((struct s_14088a560_0 *)(v1->f0x2a8_64)), ((void *)(v3 != 1 ? v2 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750)), (uint32_t)(v3 == 1) | 2);
}

void sub_143e05ce0(struct s_143e05ce0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_143e05c80(((struct s_140007210_32 *)(v1 + 8)));
    *(uint64_u *)a1->f0x8_64 = v5;
    return;
}

uint64_t sub_143e05d60(void)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_140aeb590(0, 8, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_149e24c90)))));
    if (v1 != 0) {
        v2 = sub_145171ec0(v1);
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}

void sub_143e05da0(struct s_143e05da0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(uint64_u *)a1->f0x0_64;
    local_10 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = sub_143e05d60();
    *(uint64_u *)a1->f0x8_64 = v5;
    return;
}

uint64_t sub_143e05e10(uint64_t a1)
{
    uint64_t v1, v4;
    uint16_t v2;
    struct s_14088a560_0 *v3;
    uint32_t local_c;

    v1 = ((uint32_t)a1 & 3) != 1 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750;
    v2 = *(uint16_u *)(v1 + 112);
    if ((*(uint8_t *)(v1 + 108) & 0x40) != 0) {
        if (v2 == 4) {
            sub_144f61f00(&local_c);
            v3 = ((struct s_14088a560_0 *)(*(ptr_u *)(((char *)(sub_144f61f30(local_c))) + 680)));
            v4 = (uint64_t)&g_14abc4288;
        } else if (v2 == 2) {
            sub_144f61f00(&local_c);
            v3 = ((struct s_14088a560_0 *)(*(ptr_u *)(((char *)(sub_144f61f30(local_c))) + 680)));
            v4 = (uint64_t)&g_14abc4178;
        } else if (v2 != 1) {
            sub_144f61f00(&local_c);
            v3 = ((struct s_14088a560_0 *)(*(ptr_u *)(((char *)(sub_144f61f30(local_c))) + 680)));
            v4 = (uint64_t)&g_14abc4398;
        } else {
            sub_144f61f00(&local_c);
            v3 = ((struct s_14088a560_0 *)(*(ptr_u *)(((char *)(sub_144f61f30(local_c))) + 680)));
            v4 = (uint64_t)&g_14abc4068;
        }
    } else if (v2 == 4) {
        sub_144f61f00(&local_c);
        v3 = ((struct s_14088a560_0 *)(*(ptr_u *)(((char *)(sub_144f61f30(local_c))) + 680)));
        v4 = (uint64_t)&g_14abc4310;
    } else if (v2 == 2) {
        sub_144f61f00(&local_c);
        v3 = ((struct s_14088a560_0 *)(*(ptr_u *)(((char *)(sub_144f61f30(local_c))) + 680)));
        v4 = (uint64_t)&g_14abc4200;
    } else if (v2 != 1) {
        sub_144f61f00(&local_c);
        v3 = ((struct s_14088a560_0 *)(*(ptr_u *)(((char *)(sub_144f61f30(local_c))) + 680)));
        v4 = (uint64_t)&g_14abc4420;
    } else {
        sub_144f61f00(&local_c);
        v3 = ((struct s_14088a560_0 *)(*(ptr_u *)(((char *)(sub_144f61f30(local_c))) + 680)));
        v4 = (uint64_t)&g_14abc40f0;
    }
    return sub_14088a550(v3, ((void *)(v4)), 0);
}

void sub_143e05f60(struct s_143e05f60_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143e05f60_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_140001830_35 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143e05f60_32 *)local_10;
        }
    }
    v5 = sub_143e05e10(v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = v5;
    return;
}

uint64_t sub_143e05fe0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_143e05fe0_32 *v2;
    uint16_t v3, v10, v15, v17, v20, v23;
    struct s_143e05fe0_33 *v4;
    uint64_t v5, v11, v16, v18, v21, v24, v28, v33;
    uint8_t v6, v9, v12, v19, v22, v25, v29;
    struct s_143e05fe0_40 *v7;
    struct s_143e05fe0_41 *v8;
    struct s_143e05fe0_38 *v13;
    struct s_143e05fe0_39 *v14;
    struct s_143e05fe0_36 *v26;
    struct s_143e05fe0_37 *v27;
    struct s_143e05fe0_34 *v30;
    struct s_143e05fe0_35 *v31;
    void *v32;
    uint8_t local_4c[4];
    uint64_t local_48;

    v1 = a3 != 0 ? a3 : 28;
    if (((uint8_t)a1 & 2) != 0) {
        return 0;
    }
    v2 = (struct s_143e05fe0_32 *)(((uint8_t)a1 & 1) == 0 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750);
    if (((v2 == NULL) | ((v2->f0x6c_8 & 0x18) != 0)) != 0) {
        return 0;
    }
    if (((uint8_t)v1 & 0x10) != 0) {
        if (((uint8_t)v1 & 2) != 0) {
            v3 = v2->f0x7c_16;
            if (v3 == 0) {
                return 0;
            }
            v4 = (struct s_143e05fe0_33 *)v2->f0x48_64;
            v5 = v3;
            for (;;) {
                v6 = v4->f0x18_8;
                if ((v6 & 8) == 0 || v4->f0x0_64 != a2) goto continue_143e062e1;
                v7 = (struct s_143e05fe0_40 *)sub_143e063c0(v4->f0x10_32, v2);
                v8 = (struct s_143e05fe0_41 *)sub_143e063c0(v4->f0x14_32, v2);
                if (v7 == NULL || (v7->f0x10_8 & 3) != 0) {
                    if (v8 == NULL) {
                        v9 = 0;
                    } else {
                        v9 = (v8->f0x10_8 & 3) == 0;
                    }
                    if (((uint8_t)v1 & 0x20) == 0 && v9 == 0) goto continue_143e062e1;
                }
                if ((uint8_t)((v6 & 2) == 0 ? (uint32_t)(((uint8_t)v1 & 4) == 0) : (uint32_t)(((uint8_t)v1 & 8) == 0)) != 1) break;
            continue_143e062e1:
                if (v5 == 1) {
                    return 0;
                }
                v4 = ((struct s_143e03200_42 *)(((char *)((void *)v4)) + 32));
                v5 = v5 - 1;
            }
        } else if (((uint8_t)v1 & 0x20) == 0) {
            for (;;) {
                v10 = v2->f0x7c_16;
                if (v10 == 0) goto continue_143e06249;
                v4 = (struct s_143e05fe0_33 *)v2->f0x48_64;
                v11 = v10;
                do {
                    v12 = v4->f0x18_8;
                    if ((v12 & 8) == 0 || v4->f0x0_64 != a2) goto continue_143e06240;
                    v13 = (struct s_143e05fe0_38 *)sub_143e063c0(v4->f0x10_32, v2);
                    v14 = (struct s_143e05fe0_39 *)sub_143e063c0(v4->f0x14_32, v2);
                    if (((v13 != NULL && (v13->f0x10_8 & 3) == 0) || (v14 != NULL && (v14->f0x10_8 & 3) == 0)) && (uint8_t)((v12 & 2) == 0 ? (uint32_t)(((uint8_t)v1 & 4) == 0) : (uint32_t)(((uint8_t)v1 & 8) == 0)) != 1) goto break_b83;
                continue_143e06240:
                    v4 = ((struct s_143e03200_42 *)(((char *)((void *)v4)) + 32));
                    v11 = v11 - 1;
                } while (v11 != 0);
            continue_143e06249:
                v2 = (struct s_143e05fe0_32 *)v2->f0x20_64;
                if (v2 == NULL) {
                    return 0;
                }
            }
        } else if (((uint8_t)v1 & 8) != 0) {
            if (((uint8_t)v1 & 4) != 0) {
                for (;;) {
                    v15 = v2->f0x7c_16;
                    if (v15 == 0) goto continue_143e06353;
                    v4 = (struct s_143e05fe0_33 *)v2->f0x48_64;
                    v16 = v15;
                    do {
                        if ((v4->f0x18_8 & 8) != 0 && v4->f0x0_64 == a2) goto break_b83;
                        v4 = ((struct s_143e03200_42 *)(((char *)((void *)v4)) + 32));
                        v16 = v16 - 1;
                    } while (v16 != 0);
                continue_143e06353:
                    v2 = (struct s_143e05fe0_32 *)v2->f0x20_64;
                    if (v2 == NULL) {
                        return 0;
                    }
                }
            } else {
                for (;;) {
                    v17 = v2->f0x7c_16;
                    if (v17 == 0) goto continue_143e06323;
                    v4 = (struct s_143e05fe0_33 *)v2->f0x48_64;
                    v18 = v17;
                    do {
                        v19 = v4->f0x18_8;
                        if ((v19 & 8) != 0 && ((v4->f0x0_64 == a2) & ((v19 & 2) >> 1)) != 0) goto break_b83;
                        v4 = ((struct s_143e03200_42 *)(((char *)((void *)v4)) + 32));
                        v18 = v18 - 1;
                    } while (v18 != 0);
                continue_143e06323:
                    v2 = (struct s_143e05fe0_32 *)v2->f0x20_64;
                    if (v2 == NULL) {
                        return 0;
                    }
                }
            }
        } else {
            for (;;) {
                v20 = v2->f0x7c_16;
                if (v20 == 0) goto continue_143e061c1;
                v4 = (struct s_143e05fe0_33 *)v2->f0x48_64;
                v21 = v20;
                do {
                    v22 = v4->f0x18_8;
                    if ((v22 & 8) != 0 && (((v22 & 2) == 0) & (v4->f0x0_64 == a2) & (uint8_t)((v1 & 4) >> 2)) != 0) goto break_b83;
                    v4 = ((struct s_143e03200_42 *)(((char *)((void *)v4)) + 32));
                    v21 = v21 - 1;
                } while (v21 != 0);
            continue_143e061c1:
                v2 = (struct s_143e05fe0_32 *)v2->f0x20_64;
                if (v2 == NULL) {
                    return 0;
                }
            }
        }
    } else {
        if (((uint8_t)v1 & 0x20) == 0) {
            return 0;
        }
        *(uint32_u *)local_4c = (v1 & 4) >> 2;
        for (;;) {
            v23 = v2->f0x7c_16;
            if (v23 != 0) {
                v4 = (struct s_143e05fe0_33 *)v2->f0x48_64;
                if (((uint8_t)v1 & 8) != 0) {
                    v24 = v23;
                    do {
                        v25 = v4->f0x18_8;
                        if ((v25 & 8) == 0 || v4->f0x0_64 != a2) goto continue_143e06144;
                        v26 = (struct s_143e05fe0_36 *)sub_143e063c0(v4->f0x10_32, v2);
                        v27 = (struct s_143e05fe0_37 *)sub_143e063c0(v4->f0x14_32, v2);
                        if ((v26 == NULL || (v26->f0x10_8 & 3) != 0) && (v27 == NULL || (v27->f0x10_8 & 3) != 0) && (((uint8_t)v1 & 4) != 0 || (v25 & 2) != 0)) goto break_b83;
                    continue_143e06144:
                        v4 = ((struct s_143e03200_42 *)(((char *)((void *)v4)) + 32));
                        v24 = v24 - 1;
                    } while (v24 != 0);
                } else {
                    v28 = v23;
                    do {
                        v29 = v4->f0x18_8;
                        if ((v29 & 8) == 0 || v4->f0x0_64 != a2) goto continue_143e060e4;
                        v30 = (struct s_143e05fe0_34 *)sub_143e063c0(v4->f0x10_32, v2);
                        v31 = (struct s_143e05fe0_35 *)sub_143e063c0(v4->f0x14_32, v2);
                        if (v30 != NULL && (v30->f0x10_8 & 3) == 0) goto continue_143e060e4;
                        if (v31 == NULL) {
                            if ((*(uint8_t *)local_4c & ((v29 & 2) == 0)) != 0) goto break_b83;
                        } else if ((((v29 & 2) >> 1) | (((uint8_t)v1 & 4) == 0) | ((v31->f0x10_8 & 3) == 0)) == 0) goto break_b83;
                    continue_143e060e4:
                        v4 = ((struct s_143e03200_42 *)(((char *)((void *)v4)) + 32));
                        v28 = v28 - 1;
                    } while (v28 != 0);
                }
            }
            if (((uint8_t)v1 & 2) != 0) {
                return 0;
            }
            v2 = (struct s_143e05fe0_32 *)v2->f0x20_64;
            if (v2 == NULL) {
                return 0;
            }
        }
    }
break_b83:
    sub_1407cd470(&local_48, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb930)));
    v32 = (void *)local_48;
    if (v32 != NULL) {
        v33 = sub_145171ec0(((uint64_t)(v32)));
        ((struct class_1465501c0 *)((struct class_1465501c0 *)((uint64_t)v32 + 8)))->ctor(v4, v2);
        sub_145171ef0((uint32_t)v33);
        return (uint64_t)v32;
    }
    ((struct class_1465501c0 *)((struct class_1465501c0 *)8))->ctor(v4, v2);
    return 0;
}

void *sub_143e063c0(uint32_t a1, struct s_143e063c0_1 *a2)
{
    if (a1 == -1) {
        return NULL;
    }
    return (void *)(((uint64_t)a1 << 5) + a2->f0x28_64);
}

struct class_1465501c0 *class_1465501c0::ctor(struct s_143e03200_42 *a2, struct s_143e03200_33 *a3)
{
    struct class_1465501c0 *self = this;
    uint64_t v1, v2, v4, v5, v6, v7, v9, v10, v12, v13, v14, v15, v19, v20, v21, v22, v23;
    struct s_143e063e0_32 *v3;
    struct s_143e063e0_2 *v8;
    struct s_143e063e0_33 *v11;
    struct s_143e063e0_34 *v16;
    struct s_143e063e0_1 *v17;
    uint32_t v18;
    uint8_t local_30[8];

    self->f0x8_32 = 3;
    self->vt = ((struct class_1465501c0_vtbl *)((void *)&g_1465501c0));
    self->f0x10_64 = (uint64_t)&g_146550210;
    self->f0x18_64 = (uint64_t)a2;
    self->f0x20_64 = (uint64_t)a3;
    *(uint128_u *)&self->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 64) = 0;
    v1 = ((uint64_t)(sub_143e063c0(a2->f0x10_32, a3)));
    if (v1 != 0) {
        v2 = a3->f0x50_64;
        sub_1407cd470(local_30, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb7c8)));
        v3 = ((struct s_143e063e0_32 *)(*(ptr_u *)local_30));
        if (v3 == NULL) {
            v4 = 0xffffffff;
        } else {
            v4 = (uint32_t)sub_145171ec0(((uint64_t)(v3)));
        }
        v3->f0x10_32 = 1;
        v3->f0x8_64 = (uint64_t)&g_146554a10;
        v3->f0x18_64 = (uint64_t)&g_146554a60;
        v3->f0x20_64 = v1;
        v3->f0x28_64 = v2;
        v3->f0x30_64 = 0;
        sub_145171ef0(v4);
        self->f0x28_64 = (uint64_t)v3;
        v5 = *(uint64_u *)&g_14abce178;
        if (((v5 + 0x1fffff >= (uint64_t)v3) & (v5 <= (uint64_t)v3)) == 1) {
            v6 = *(uint64_u *)&g_14abce1e8;
            v7 = (uint64_t)&self->f0x28_64 - v6;
            if (((v7 > 0xffffff) | ((uint64_t)&self->f0x28_64 < v6)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            }
        }
    }
    v8 = (struct s_143e063e0_2 *)self->f0x20_64;
    v9 = ((uint64_t)(sub_143e063c0(*(uint32_u *)(self->f0x18_64 + 20), v8)));
    if (v9 != 0) {
        v10 = v8->f0x50_64;
        sub_1407cd470(local_30, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb7c8)));
        v11 = ((struct s_143e063e0_32 *)(*(ptr_u *)local_30));
        if (v11 == NULL) {
            v12 = 0xffffffff;
        } else {
            v12 = (uint32_t)sub_145171ec0(((uint64_t)(v11)));
        }
        v11->f0x10_32 = 1;
        v11->f0x8_64 = (uint64_t)&g_146554a10;
        v11->f0x18_64 = (uint64_t)&g_146554a60;
        v11->f0x20_64 = v9;
        v11->f0x28_64 = v10;
        v11->f0x30_64 = 0;
        sub_145171ef0(v12);
        self->f0x30_64 = (uint64_t)v11;
        v13 = *(uint64_u *)&g_14abce178;
        if (((v13 + 0x1fffff >= (uint64_t)v11) & (v13 <= (uint64_t)v11)) == 1) {
            v14 = *(uint64_u *)&g_14abce1e8;
            v15 = (uint64_t)&self->f0x30_64 - v14;
            if (((v15 > 0xffffff) | ((uint64_t)&self->f0x30_64 < v14)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v15 >> 9)) = 1;
            }
        }
    }
    sub_144f61f00(local_30);
    v16 = (struct s_143e063e0_34 *)sub_144f61f30(*(uint32_u *)local_30);
    v17 = (struct s_143e063e0_1 *)self->f0x18_64;
    v18 = (v17->f0x18_32 >> 4) & 1;
    v19 = ((uint64_t)(sub_143dfae80(v17->f0xc_32, ((struct s_143dfae80_1 *)(*(uint64_u *)(self->f0x20_64 + 80))))));
    v20 = sub_14088a550(((struct s_14088a560_0 *)(v16->f0x2a8_64)), ((void *)(v19)), v18);
    self->f0x38_64 = v20;
    v21 = *(uint64_u *)&g_14abce178;
    if (((v21 + 0x1fffff >= v20) & (v21 <= v20)) == 1) {
        v22 = *(uint64_u *)&g_14abce1e8;
        v23 = (uint64_t)&self->f0x38_64 - v22;
        if (((v23 > 0xffffff) | ((uint64_t)&self->f0x38_64 < v22)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v23 >> 9)) = 1;
        }
    }
    return self;
}

void sub_143e06670(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_144d9c130(a1 - 16);
    }
    return;
}

uint64_t class_1465501c0::vf5()
{
    struct class_1465501c0 *self = this;
    uint64_t v1, v2, v3, v4, v5;
    uint8_t local_218[520];

    v1 = self->f0x40_64;
    if (v1 == 0) {
        sub_141d3e750(local_218, ((void *)("0x%016I64x")), *(uint64_u *)self->f0x18_64);
        v2 = strlen(local_218);
        v1 = ((uint64_t)(sub_1406b19e0(local_218, (uint32_t)v2, 0)));
        self->f0x40_64 = v1;
        v3 = *(uint64_u *)&g_14abce178;
        if (((v3 + 0x1fffff >= v1) & (v3 <= v1)) == 1) {
            v4 = *(uint64_u *)&g_14abce1e8;
            v5 = (uint64_t)&self->f0x40_64 - v4;
            if (((v5 > 0xffffff) | ((uint64_t)&self->f0x40_64 < v4)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
                v1 = self->f0x40_64;
            }
        }
    }
    return v1;
}

void class_1465501c0::vf7(struct s_140001830_35 *a2)
{
    struct s_143e06750_32 *v1;
    struct s_143e06750_33 *v2;
    uint64_t v3, v6, v7, v8, v9, v12;
    void *v4, *v11;
    uint32_t v5, v10;
    uint32_t local_24;

    v1 = (struct s_143e06750_32 *)this->f0x20_64;
    v2 = (struct s_143e06750_33 *)v1->f0x50_64;
    if (v2 == NULL) {
        sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(&g_14abc3cb0))); return;
    }
    v3 = this->f0x18_64 - v1->f0x48_64;
    v4 = (void *)sub_14549ce50(v1->f0x1c_32, ((void *)((uint64_t)v2->f0xcc_32 * 20 + v2->f0xa0_64 + (uint64_t)v2->f0xd0_32 * 20 + (uint64_t)v2->f0xd4_32 * 20 + (uint64_t)v2->f0xd8_32 * 20 + (uint64_t)v2->f0xdc_32 * 20 + (uint64_t)v2->f0xe0_32 * 20)), v2->f0xe4_32, &local_24);
    v5 = local_24;
    if (v5 == 0) {
        v6 = 0;
        sub_143e06b50(a2, v4, v6, ((struct s_1413fe390_34 *)(v2)));
        return;
    }
    v7 = 0xffffffff;
    v8 = 0;
    v9 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v4)) + 16) == (uint32_t)(v3 >> 5)) break;
        v4 = ((char *)(v4)) + 20;
        v8 = v8 + 1;
        local_24 = v5 + v7;
        if (v5 == (uint32_t)v8) {
            v6 = 0;
            sub_143e06b50(a2, v4, v6, ((struct s_1413fe390_34 *)(v2)));
            return;
        }
        v7 = v7 - 1;
        v9 = v9 - 1;
    }
    v10 = (uint32_t)v9 + v5;
    if (v10 < 2) {
        v6 = 1;
        sub_143e06b50(a2, v4, v6, ((struct s_1413fe390_34 *)(v2)));
        return;
    }
    v11 = ((char *)(v4)) + 36;
    v6 = 1;
    v12 = ~v8 + v5;
    while (*(uint32_u *)v11 == (uint32_t)(v3 >> 5)) {
        if (v12 == 1) {
            v6 = v10;
            sub_143e06b50(a2, v4, v6, ((struct s_1413fe390_34 *)(v2)));
            return;
        }
        v11 = ((char *)(v11)) + 20;
        v6 = v6 + 1;
        v12 = v12 - 1;
    }
    local_24 = v6;
    sub_143e06b50(a2, v4, v6, ((struct s_1413fe390_34 *)(v2)));
    return;
}

int32_t class_1465501c0::vf8(struct s_1407c6060_32 *a2)
{
    struct s_143e06890_32 *v1;
    struct s_143e06890_33 *v2;
    uint64_t v3, v6, v8, v9, v10, v13;
    void *v4, *v12;
    uint32_t v5, v7, v11;
    uint32_t local_2c;

    v1 = (struct s_143e06890_32 *)this->f0x20_64;
    v2 = (struct s_143e06890_33 *)v1->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x18_64 - v1->f0x48_64;
    v4 = (void *)sub_14549ce50(v1->f0x1c_32, ((void *)((uint64_t)v2->f0xcc_32 * 20 + v2->f0xa0_64 + (uint64_t)v2->f0xd0_32 * 20 + (uint64_t)v2->f0xd4_32 * 20 + (uint64_t)v2->f0xd8_32 * 20 + (uint64_t)v2->f0xdc_32 * 20 + (uint64_t)v2->f0xe0_32 * 20)), v2->f0xe4_32, &local_2c);
    v5 = local_2c;
    if (v5 == 0) {
        v6 = 0;
        v7 = (uint32_t)sub_143e069c0(a2, v4, (uint32_t)v6, ((struct s_143e069c0_3 *)(v2)));
        return v7;
    }
    v8 = 0xffffffff;
    v9 = 0;
    v10 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v4)) + 16) == (uint32_t)(v3 >> 5)) break;
        v4 = ((char *)(v4)) + 20;
        v9 = v9 + 1;
        local_2c = v5 + v8;
        if (v5 == (uint32_t)v9) {
            v6 = 0;
            v7 = (uint32_t)sub_143e069c0(a2, v4, (uint32_t)v6, ((struct s_143e069c0_3 *)(v2)));
            return v7;
        }
        v8 = v8 - 1;
        v10 = v10 - 1;
    }
    v11 = (uint32_t)v10 + v5;
    if (v11 < 2) {
        v6 = 1;
        v7 = (uint32_t)sub_143e069c0(a2, v4, (uint32_t)v6, ((struct s_143e069c0_3 *)(v2)));
        return v7;
    }
    v12 = ((char *)(v4)) + 36;
    v6 = 1;
    v13 = ~v9 + v5;
    while (*(uint32_u *)v12 == (uint32_t)(v3 >> 5)) {
        if (v13 == 1) {
            v6 = v11;
            v7 = (uint32_t)sub_143e069c0(a2, v4, (uint32_t)v6, ((struct s_143e069c0_3 *)(v2)));
            return v7;
        }
        v12 = ((char *)(v12)) + 20;
        v6 = v6 + 1;
        v13 = v13 - 1;
    }
    local_2c = v6;
    v7 = (uint32_t)sub_143e069c0(a2, v4, (uint32_t)v6, ((struct s_143e069c0_3 *)(v2)));
    return v7;
}

int32_t sub_143e069c0(struct s_1453d3ce0_1 *a1, void *a2, uint32_t a3, struct s_143e069c0_3 *a4)
{
    uint64_t rbp;
    uint64_t v1, v2, v3, v8, v9, v13, v14, v16, v17, v18;
    struct s_143e069c0_32 *v4, *v7;
    uint32_t v5, v6, v11, v15;
    void *v10, *v19, *v20;
    struct s_143e069c0_34 *v12;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = a3;
        v3 = 0;
        v1 = (rbp & 0xffffffffffffff00) | 1;
        do {
            v4 = (struct s_143e069c0_32 *)a4->f0x148_64;
            v5 = a4->f0x144_32;
            v6 = *(uint32_u *)(((char *)(a2)) + v3 * 20 + 4);
            if (v5 == 0) {
                v7 = v4;
            } else {
                v8 = v5;
                v7 = v4;
                do {
                    v9 = v8 >> 1;
                    v10 = ((char *)((void *)v7)) + ((v9 + (v8 & 0xfffffffffffffffe)) << 3);
                    v11 = *(uint32_u *)(((char *)(v10)) + 20);
                    v8 = v11 > v6 ? v9 : ~v9 + v8;
                    v7 = (struct s_143e069c0_32 *)(v11 <= v6 ? (uint64_t)v10 + 24 : (uint64_t)v7);
                } while ((int64_t)v8 > 0);
            }
            if ((uint64_t)v7 == (uint64_t)v4 + (uint64_t)v5 * 24) {
                v12 = NULL;
            } else {
                v13 = v6 - v7->f0x10_32;
                v12 = (struct s_143e069c0_34 *)(*(uint64_u *)(v7->f0x0_64 + 48) + ((v13 << 7) + (v13 << 3)));
                if ((int32_t)v12->f0x6c_32 <= -1) {
                    v14 = (((uint64_t)v12 >> 33) ^ (uint64_t)v12) * 0xff51afd7ed558ccd;
                    v15 = *(uint32_u *)&g_14aae3870 - 1;
                    v16 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
                    v17 = *(uint64_u *)&g_14aae3878;
                    v18 = ((uint32_t)(v16 >> 33) ^ (uint32_t)v16) & v15;
                    v19 = *(ptr_u *)(v17 + (v18 << 4));
                    if (v19 != NULL && v19 != v12) {
                        do {
                            v18 = (uint32_t)(((v18 << 4) + (v17 + 16) - v17) >> 4) & v15;
                            v20 = *(ptr_u *)(v17 + (v18 << 4));
                        } while (v20 != NULL && v20 != v12);
                    }
                    v12 = ((struct s_140064f50_34 *)(*(ptr_u *)(v17 + (v18 << 4) + 8)));
                }
            }
            if ((uint8_t)sub_1407c62b0(a1, ((struct s_14082fee0_0 *)(v12))) != 0) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v3 = v3 + 1;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v3 < v2);
        } while (v3 != v2);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_143e06b50(struct s_143e06b50_0 *a1, void *a2, uint32_t a3, struct s_143e06b50_3 *a4)
{
    struct s_140e5eee0_0 *v1;
    bool v2;
    uint64_t v3, v9, v10, v14, v15, v17, v18, v19, v22, v23, v24;
    struct s_143e06b50_32 *v4, *v8;
    uint32_t v5, v7, v12, v16;
    void *v6, *v11, *v20, *v21;
    struct s_143e06b50_34 *v13;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (struct s_140e5eee0_0 *)sub_140aeb590(0, a3, ((struct s_1408f6da0_32 *)(&g_14abc3cb0)));
    v2 = v1 == NULL;
    if (v2) {
        local_4c = 0xffffffff;
    } else {
        local_4c = (uint32_t)sub_145171ec0(((uint64_t)(v1)));
    }
    if (a3 != 0) {
        v3 = 0;
        do {
            v4 = (struct s_143e06b50_32 *)a4->f0x148_64;
            v5 = a4->f0x144_32;
            v6 = ((char *)(a2)) + v3 * 20;
            v7 = *(uint32_u *)(((char *)(v6)) + 4);
            if (v5 == 0) {
                v8 = v4;
            } else {
                v9 = v5;
                v8 = v4;
                do {
                    v10 = v9 >> 1;
                    v11 = ((char *)((void *)v8)) + ((v10 + (v9 & 0xfffffffffffffffe)) << 3);
                    v12 = *(uint32_u *)(((char *)(v11)) + 20);
                    v9 = v12 > v7 ? v10 : ~v10 + v9;
                    v8 = (struct s_143e06b50_32 *)(v12 <= v7 ? (uint64_t)v11 + 24 : (uint64_t)v8);
                } while ((int64_t)v9 > 0);
            }
            if ((uint64_t)v8 == (uint64_t)v4 + (uint64_t)v5 * 24) {
                v13 = NULL;
            } else {
                v14 = v7 - v8->f0x10_32;
                v13 = (struct s_143e06b50_34 *)(*(uint64_u *)(v8->f0x0_64 + 48) + ((v14 << 7) + (v14 << 3)));
                if ((int32_t)v13->f0x6c_32 <= -1) {
                    v15 = (((uint64_t)v13 >> 33) ^ (uint64_t)v13) * 0xff51afd7ed558ccd;
                    v16 = *(uint32_u *)&g_14aae3870 - 1;
                    v17 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
                    v18 = *(uint64_u *)&g_14aae3878;
                    v19 = ((uint32_t)(v17 >> 33) ^ (uint32_t)v17) & v16;
                    v20 = *(ptr_u *)(v18 + (v19 << 4));
                    if (v20 != NULL && v20 != v13) {
                        do {
                            v19 = (uint32_t)(((v19 << 4) + (v18 + 16) - v18) >> 4) & v16;
                            v21 = *(ptr_u *)(v18 + (v19 << 4));
                        } while (v21 != NULL && v21 != v13);
                    }
                    v13 = ((struct s_140064f50_34 *)(*(ptr_u *)(v18 + (v19 << 4) + 8)));
                }
            }
            if (a1 != NULL) {
                v22 = a1->f0x10_64;
                if ((uint8_t)sub_1407c62b0(((struct s_1407c6060_32 *)(((uint32_t)v22 & 3) == 1 ? (uint64_t)&g_14abc4750 : v22 & 0xfffffffffffffff8)), ((struct s_14082fee0_0 *)(v13))) == 0) goto continue_b22;
            }
            v23 = ((uint64_t)(sub_1413fe8a0(((struct s_1409b2780_0 *)(v6)), a4)));
            if (v23 == 0) {
                local_48 = 0;
                sub_140e5eee0(v1, &local_48);
            } else {
                v24 = sub_145171ec0(v23);
                local_48 = v23;
                sub_140e5eee0(v1, &local_48);
                sub_145171ef0((uint32_t)v24);
            }
        continue_b22:
            v3 = v3 + 1;
        } while (v3 != a3);
    }
    if (!v2) {
        sub_145171ef0(local_4c);
    }
    return;
}

uint64_t sub_143e06d80(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_143e06d80_32 *v2;
    uint16_t v3, v10, v16, v18, v21, v24;
    struct s_143e06d80_33 *v4;
    uint64_t v5, v7, v11, v13, v17, v19, v22, v25, v27, v30, v32, v36;
    uint8_t v6, v12, v20, v23, v26, v31;
    struct s_143e06d80_40 *v8;
    struct s_143e06d80_41 *v9;
    struct s_143e06d80_38 *v14;
    struct s_143e06d80_39 *v15;
    struct s_143e06d80_36 *v28;
    struct s_143e06d80_37 *v29;
    struct s_143e06d80_34 *v33;
    struct s_143e06d80_35 *v34;
    void *v35;
    uint8_t local_4c[4];
    uint64_t local_48;

    v1 = a3 != 0 ? a3 : 28;
    if (((uint8_t)a1 & 2) != 0) {
        return 0;
    }
    v2 = (struct s_143e06d80_32 *)(((uint8_t)a1 & 1) == 0 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750);
    if (((v2 == NULL) | ((v2->f0x6c_8 & 0x18) != 0)) != 0) {
        return 0;
    }
    if (((uint8_t)v1 & 0x10) != 0) {
        if (((uint8_t)v1 & 2) != 0) {
            v3 = v2->f0x7a_16;
            if (v3 == 0) {
                return 0;
            }
            v4 = (struct s_143e06d80_33 *)v2->f0x40_64;
            v5 = v3;
            for (;;) {
                v6 = v4->f0xc_8;
                if ((v6 & 4) == 0 || v4->f0x0_32 != a2) goto continue_143e0705d;
                v7 = v2->f0x28_64;
                v8 = (struct s_143e06d80_40 *)sub_143e07140(v4->f0x4_32, ((void *)(v7)));
                v9 = (struct s_143e06d80_41 *)sub_143e07140(v4->f0x8_32, ((void *)(v7)));
                if (((uint8_t)v1 & 0x20) == 0) {
                    if (((uint32_t)v8->f0x10_16 & 3) != 0 && ((uint32_t)v9->f0x10_16 & 3) != 0) goto continue_143e0705d;
                }
                if ((uint8_t)((v6 & 2) == 0 ? (uint32_t)(((uint8_t)v1 & 4) == 0) : (uint32_t)(((uint8_t)v1 & 8) == 0)) != 1) break;
            continue_143e0705d:
                if (v5 == 1) {
                    return 0;
                }
                v4 = ((struct s_140133020_3 *)(((char *)((void *)v4)) + 16));
                v5 = v5 - 1;
            }
        } else if (((uint8_t)v1 & 0x20) == 0) {
            for (;;) {
                v10 = v2->f0x7a_16;
                if (v10 == 0) goto continue_143e06fcc;
                v4 = (struct s_143e06d80_33 *)v2->f0x40_64;
                v11 = v10;
                do {
                    v12 = v4->f0xc_8;
                    if ((v12 & 4) == 0 || v4->f0x0_32 != a2) goto continue_143e06fc3;
                    v13 = v2->f0x28_64;
                    v14 = (struct s_143e06d80_38 *)sub_143e07140(v4->f0x4_32, ((void *)(v13)));
                    v15 = (struct s_143e06d80_39 *)sub_143e07140(v4->f0x8_32, ((void *)(v13)));
                    if (((v14->f0x10_8 & 3) == 0 || ((uint32_t)v15->f0x10_16 & 3) == 0) && (uint8_t)((v12 & 2) == 0 ? (uint32_t)(((uint8_t)v1 & 4) == 0) : (uint32_t)(((uint8_t)v1 & 8) == 0)) != 1) goto break_b70;
                continue_143e06fc3:
                    v4 = ((struct s_140133020_3 *)(((char *)((void *)v4)) + 16));
                    v11 = v11 - 1;
                } while (v11 != 0);
            continue_143e06fcc:
                v2 = (struct s_143e06d80_32 *)v2->f0x20_64;
                if (v2 == NULL) {
                    return 0;
                }
            }
        } else if (((uint8_t)v1 & 8) != 0) {
            if (((uint8_t)v1 & 4) != 0) {
                for (;;) {
                    v16 = v2->f0x7a_16;
                    if (v16 == 0) goto continue_143e070d4;
                    v4 = (struct s_143e06d80_33 *)v2->f0x40_64;
                    v17 = v16;
                    do {
                        if ((v4->f0xc_8 & 4) != 0 && v4->f0x0_32 == a2) goto break_b70;
                        v4 = ((struct s_140133020_3 *)(((char *)((void *)v4)) + 16));
                        v17 = v17 - 1;
                    } while (v17 != 0);
                continue_143e070d4:
                    v2 = (struct s_143e06d80_32 *)v2->f0x20_64;
                    if (v2 == NULL) {
                        return 0;
                    }
                }
            } else {
                for (;;) {
                    v18 = v2->f0x7a_16;
                    if (v18 == 0) goto continue_143e0709f;
                    v4 = (struct s_143e06d80_33 *)v2->f0x40_64;
                    v19 = v18;
                    do {
                        v20 = v4->f0xc_8;
                        if ((v20 & 4) != 0 && ((v4->f0x0_32 == a2) & ((v20 & 2) >> 1)) != 0) goto break_b70;
                        v4 = ((struct s_140133020_3 *)(((char *)((void *)v4)) + 16));
                        v19 = v19 - 1;
                    } while (v19 != 0);
                continue_143e0709f:
                    v2 = (struct s_143e06d80_32 *)v2->f0x20_64;
                    if (v2 == NULL) {
                        return 0;
                    }
                }
            }
        } else {
            for (;;) {
                v21 = v2->f0x7a_16;
                if (v21 == 0) goto continue_143e06f42;
                v4 = (struct s_143e06d80_33 *)v2->f0x40_64;
                v22 = v21;
                do {
                    v23 = v4->f0xc_8;
                    if ((v23 & 4) != 0 && (((v23 & 2) == 0) & (v4->f0x0_32 == a2) & (uint8_t)((v1 & 4) >> 2)) != 0) goto break_b70;
                    v4 = ((struct s_140133020_3 *)(((char *)((void *)v4)) + 16));
                    v22 = v22 - 1;
                } while (v22 != 0);
            continue_143e06f42:
                v2 = (struct s_143e06d80_32 *)v2->f0x20_64;
                if (v2 == NULL) {
                    return 0;
                }
            }
        }
    } else {
        if (((uint8_t)v1 & 0x20) == 0) {
            return 0;
        }
        *(uint32_u *)local_4c = (v1 & 4) >> 2;
        for (;;) {
            v24 = v2->f0x7a_16;
            if (v24 != 0) {
                v4 = (struct s_143e06d80_33 *)v2->f0x40_64;
                if (((uint8_t)v1 & 8) != 0) {
                    v25 = v24;
                    do {
                        v26 = v4->f0xc_8;
                        if ((v26 & 4) == 0 || v4->f0x0_32 != a2) goto continue_143e06ec2;
                        v27 = v2->f0x28_64;
                        v28 = (struct s_143e06d80_36 *)sub_143e07140(v4->f0x4_32, ((void *)(v27)));
                        v29 = (struct s_143e06d80_37 *)sub_143e07140(v4->f0x8_32, ((void *)(v27)));
                        if ((v28->f0x10_8 & 3) != 0 && ((uint32_t)v29->f0x10_16 & 3) != 0 && (((uint8_t)v1 & 4) != 0 || (v26 & 2) != 0)) goto break_b70;
                    continue_143e06ec2:
                        v4 = ((struct s_140133020_3 *)(((char *)((void *)v4)) + 16));
                        v25 = v25 - 1;
                    } while (v25 != 0);
                } else {
                    v30 = v24;
                    do {
                        v31 = v4->f0xc_8;
                        if ((v31 & 4) != 0 && v4->f0x0_32 == a2) {
                            v32 = v2->f0x28_64;
                            v33 = (struct s_143e06d80_34 *)sub_143e07140(v4->f0x4_32, ((void *)(v32)));
                            v34 = (struct s_143e06d80_35 *)sub_143e07140(v4->f0x8_32, ((void *)(v32)));
                            if ((*(uint8_t *)local_4c & (((v31 & 2) == 0) & ((v33->f0x10_8 & 3) != 0) & (((uint8_t)v34->f0x10_16 & 3) != 0))) != 0) goto break_b70;
                        }
                        v4 = ((struct s_140133020_3 *)(((char *)((void *)v4)) + 16));
                        v30 = v30 - 1;
                    } while (v30 != 0);
                }
            }
            if (((uint8_t)v1 & 2) != 0) {
                return 0;
            }
            v2 = (struct s_143e06d80_32 *)v2->f0x20_64;
            if (v2 == NULL) {
                return 0;
            }
        }
    }
break_b70:
    sub_1407cd470(&local_48, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb928)));
    v35 = (void *)local_48;
    if (v35 != NULL) {
        v36 = sub_145171ec0(((uint64_t)(v35)));
        ((struct class_146550150 *)((struct class_146550150 *)((uint64_t)v35 + 8)))->ctor(v4, v2);
        sub_145171ef0((uint32_t)v36);
        return (uint64_t)v35;
    }
    ((struct class_146550150 *)((struct class_146550150 *)8))->ctor(v4, v2);
    return 0;
}

void *sub_143e07140(uint32_t a1, void *a2)
{
    return ((char *)(a2)) + ((uint64_t)a1 << 5);
}

struct class_146550150 *class_146550150::ctor(struct s_140133020_3 *a2, struct s_143e03200_33 *a3)
{
    struct class_146550150 *self = this;
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v12, v13, v14, v15;
    struct s_143e07150_32 *v5;
    struct s_143e07150_33 *v11;
    uint64_t local_40;

    self->f0x8_32 = 2;
    self->vt = ((struct class_146550150_vtbl *)((void *)&g_146550150));
    self->f0x10_64 = (uint64_t)&g_1465501a0;
    self->f0x18_64 = (uint64_t)a2;
    self->f0x20_64 = (uint64_t)a3;
    *(uint128_u *)(((char *)((void *)self)) + 56) = 0;
    v1 = a3->f0x28_64;
    v2 = ((uint64_t)(sub_143e07140(a2->f0x4_32, ((void *)(v1)))));
    v3 = ((uint64_t)(sub_143e07140(a2->f0x8_32, ((void *)(v1)))));
    v4 = a3->f0x50_64;
    sub_1407cd470(&local_40, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb7c8)));
    v5 = (struct s_143e07150_32 *)local_40;
    if (v5 == NULL) {
        v6 = 0xffffffff;
    } else {
        v6 = (uint32_t)sub_145171ec0(((uint64_t)(v5)));
    }
    v5->f0x10_32 = 1;
    v5->f0x8_64 = (uint64_t)&g_146554a10;
    v5->f0x18_64 = (uint64_t)&g_146554a60;
    v5->f0x20_64 = v2;
    v5->f0x28_64 = v4;
    v5->f0x30_64 = 0;
    sub_145171ef0(v6);
    self->f0x28_64 = (uint64_t)v5;
    v7 = *(uint64_u *)&g_14abce178;
    if (((v7 + 0x1fffff >= (uint64_t)v5) & (v7 <= (uint64_t)v5)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&self->f0x28_64 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&self->f0x28_64 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
        }
    }
    v10 = *(uint64_u *)(self->f0x20_64 + 80);
    sub_1407cd470(&local_40, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb7c8)));
    v11 = (struct s_143e07150_33 *)local_40;
    if (v11 == NULL) {
        v12 = 0xffffffff;
    } else {
        v12 = (uint32_t)sub_145171ec0(((uint64_t)(v11)));
    }
    v11->f0x10_32 = 1;
    v11->f0x8_64 = (uint64_t)&g_146554a10;
    v11->f0x18_64 = (uint64_t)&g_146554a60;
    v11->f0x20_64 = v3;
    v11->f0x28_64 = v10;
    v11->f0x30_64 = 0;
    sub_145171ef0(v12);
    self->f0x30_64 = (uint64_t)v11;
    v13 = *(uint64_u *)&g_14abce178;
    if (((v13 + 0x1fffff >= (uint64_t)v11) & (v13 <= (uint64_t)v11)) == 1) {
        v14 = *(uint64_u *)&g_14abce1e8;
        v15 = (uint64_t)&self->f0x30_64 - v14;
        if (((v15 > 0xffffff) | ((uint64_t)&self->f0x30_64 < v14)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v15 >> 9)) = 1;
        }
    }
    return self;
}

void sub_143e07330(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_144d9c130(a1 - 16);
    }
    return;
}

uint64_t class_146550150::vf5()
{
    struct class_146550150 *self = this;
    uint64_t v1, v2, v3, v4, v5;
    uint8_t local_218[520];

    v1 = self->f0x38_64;
    if (v1 == 0) {
        sub_141d3e750(local_218, ((void *)("0x%08x")), *(uint32_u *)self->f0x18_64);
        v2 = strlen(local_218);
        v1 = ((uint64_t)(sub_1406b19e0(local_218, (uint32_t)v2, 0)));
        self->f0x38_64 = v1;
        v3 = *(uint64_u *)&g_14abce178;
        if (((v3 + 0x1fffff >= v1) & (v3 <= v1)) == 1) {
            v4 = *(uint64_u *)&g_14abce1e8;
            v5 = (uint64_t)&self->f0x38_64 - v4;
            if (((v5 > 0xffffff) | ((uint64_t)&self->f0x38_64 < v4)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
                v1 = self->f0x38_64;
            }
        }
    }
    return v1;
}

void class_146550150::vf7(struct s_140001830_35 *a2)
{
    struct s_143e07410_32 *v1;
    struct s_143e07410_33 *v2;
    uint64_t v3, v6, v7, v8, v9, v12;
    void *v4, *v11;
    uint32_t v5, v10;
    uint32_t local_24;

    v1 = (struct s_143e07410_32 *)this->f0x20_64;
    v2 = (struct s_143e07410_33 *)v1->f0x50_64;
    if (v2 == NULL) {
        sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(&g_14abc3cb0))); return;
    }
    v3 = this->f0x18_64 - v1->f0x40_64;
    v4 = (void *)sub_14549ce50(v1->f0x1c_32, ((void *)((uint64_t)v2->f0xcc_32 * 20 + v2->f0xa0_64 + (uint64_t)v2->f0xd0_32 * 20 + (uint64_t)v2->f0xd4_32 * 20 + (uint64_t)v2->f0xd8_32 * 20 + (uint64_t)v2->f0xdc_32 * 20)), v2->f0xe0_32, &local_24);
    v5 = local_24;
    if (v5 == 0) {
        v6 = 0;
        sub_143e06b50(a2, v4, v6, v2);
        return;
    }
    v7 = 0xffffffff;
    v8 = 0;
    v9 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v4)) + 16) == (uint32_t)(v3 >> 4)) break;
        v4 = ((char *)(v4)) + 20;
        v8 = v8 + 1;
        local_24 = v5 + v7;
        if (v5 == (uint32_t)v8) {
            v6 = 0;
            sub_143e06b50(a2, v4, v6, v2);
            return;
        }
        v7 = v7 - 1;
        v9 = v9 - 1;
    }
    v10 = (uint32_t)v9 + v5;
    if (v10 < 2) {
        v6 = 1;
        sub_143e06b50(a2, v4, v6, v2);
        return;
    }
    v11 = ((char *)(v4)) + 36;
    v6 = 1;
    v12 = ~v8 + v5;
    while (*(uint32_u *)v11 == (uint32_t)(v3 >> 4)) {
        if (v12 == 1) {
            v6 = v10;
            sub_143e06b50(a2, v4, v6, v2);
            return;
        }
        v11 = ((char *)(v11)) + 20;
        v6 = v6 + 1;
        v12 = v12 - 1;
    }
    local_24 = v6;
    sub_143e06b50(a2, v4, v6, v2);
    return;
}

int32_t class_146550150::vf8(struct s_1407c6060_32 *a2)
{
    struct s_143e07540_32 *v1;
    struct s_143e07540_33 *v2;
    uint64_t v3, v6, v8, v9, v10, v13;
    void *v4, *v12;
    uint32_t v5, v7, v11;
    uint32_t local_2c;

    v1 = (struct s_143e07540_32 *)this->f0x20_64;
    v2 = (struct s_143e07540_33 *)v1->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x18_64 - v1->f0x40_64;
    v4 = (void *)sub_14549ce50(v1->f0x1c_32, ((void *)((uint64_t)v2->f0xcc_32 * 20 + v2->f0xa0_64 + (uint64_t)v2->f0xd0_32 * 20 + (uint64_t)v2->f0xd4_32 * 20 + (uint64_t)v2->f0xd8_32 * 20 + (uint64_t)v2->f0xdc_32 * 20)), v2->f0xe0_32, &local_2c);
    v5 = local_2c;
    if (v5 == 0) {
        v6 = 0;
        v7 = (uint32_t)sub_143e069c0(a2, v4, (uint32_t)v6, ((struct s_143e069c0_3 *)(v2)));
        return v7;
    }
    v8 = 0xffffffff;
    v9 = 0;
    v10 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v4)) + 16) == (uint32_t)(v3 >> 4)) break;
        v4 = ((char *)(v4)) + 20;
        v9 = v9 + 1;
        local_2c = v5 + v8;
        if (v5 == (uint32_t)v9) {
            v6 = 0;
            v7 = (uint32_t)sub_143e069c0(a2, v4, (uint32_t)v6, ((struct s_143e069c0_3 *)(v2)));
            return v7;
        }
        v8 = v8 - 1;
        v10 = v10 - 1;
    }
    v11 = (uint32_t)v10 + v5;
    if (v11 < 2) {
        v6 = 1;
        v7 = (uint32_t)sub_143e069c0(a2, v4, (uint32_t)v6, ((struct s_143e069c0_3 *)(v2)));
        return v7;
    }
    v12 = ((char *)(v4)) + 36;
    v6 = 1;
    v13 = ~v9 + v5;
    while (*(uint32_u *)v12 == (uint32_t)(v3 >> 4)) {
        if (v13 == 1) {
            v6 = v11;
            v7 = (uint32_t)sub_143e069c0(a2, v4, (uint32_t)v6, ((struct s_143e069c0_3 *)(v2)));
            return v7;
        }
        v12 = ((char *)(v12)) + 20;
        v6 = v6 + 1;
        v13 = v13 - 1;
    }
    local_2c = v6;
    v7 = (uint32_t)sub_143e069c0(a2, v4, (uint32_t)v6, ((struct s_143e069c0_3 *)(v2)));
    return v7;
}

uint64_t sub_143e07660(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct s_143e07660_32 *v1;
    uint8_t v2, v7, v9, v12, v15, v18, v21, v24, v27, v30, v33;
    uint16_t v3, v10, v13, v16, v19, v22, v25, v28, v31;
    uint64_t v4, v6, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35;
    struct s_143e07660_33 *v5;
    struct s_143e07660_34 *v34;
    uint64_t local_28;

    if (((uint8_t)a1 & 2) != 0) {
        return 0;
    }
    v1 = (struct s_143e07660_32 *)(((uint8_t)a1 & 1) == 0 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750);
    if (((v1 == NULL) | ((v1->f0x6c_8 & 0x18) != 0)) != 0) {
        return 0;
    }
    v2 = a3 != 0 ? a3 : 28;
    if ((v2 & 8) != 0) {
        if ((v2 & 0x10) != 0) {
            if ((v2 & 4) != 0) {
                for (;;) {
                    v3 = v1->f0x78_16;
                    if (v3 == 0) {
                        v4 = v1->f0x76_16;
                    } else {
                        v4 = v1->f0x76_16;
                        v5 = (struct s_143e07660_33 *)(((uint32_t)(v4 * 3) << 3) + v1->f0x38_64);
                        v6 = v3;
                        for (;;) {
                            v7 = v5->f0x17_8;
                            if ((v7 & 0x40) != 0 && (~v7 & 7) != 0 && v5->f0x0_64 == a2 && ((((v7 & 3) == 0) | (v2 >> 5)) & (a2 != 0xe9cbac7d3c45698)) != 0) goto break_b94;
                            if (v6 == 1) break;
                            v5 = ((struct s_143e03200_34 *)(((char *)((void *)v5)) + 24));
                            v6 = v6 - 1;
                        }
                    }
                    if ((uint16_t)v4 != 0) {
                        v5 = (struct s_143e07660_33 *)v1->f0x38_64;
                        v8 = (uint16_t)v4;
                        do {
                            v9 = v5->f0x17_8;
                            if ((v9 & 0x40) != 0 && v5->f0x0_64 == a2 && ((((v9 & 3) != 0) & ((v2 & 0x20) == 0)) | (a2 == 0xe9cbac7d3c45698)) == 0) goto break_b94;
                            v5 = ((struct s_143e03200_34 *)(((char *)((void *)v5)) + 24));
                            v8 = v8 - 1;
                        } while (v8 != 0);
                    }
                    if ((v2 & 2) != 0) {
                        return 0;
                    }
                    v1 = (struct s_143e07660_32 *)v1->f0x20_64;
                    if (v1 == NULL) {
                        return 0;
                    }
                }
            } else if ((v2 & 2) != 0) {
                v10 = v1->f0x78_16;
                if (v10 == 0) {
                    return 0;
                }
                v5 = (struct s_143e07660_33 *)(((uint32_t)((uint64_t)v1->f0x76_16 * 3) << 3) + v1->f0x38_64);
                v11 = v10;
                for (;;) {
                    v12 = v5->f0x17_8;
                    if ((v12 & 0x40) != 0 && (~v12 & 7) != 0 && v5->f0x0_64 == a2 && ((((v12 & 3) == 0) | (v2 >> 5)) & (a2 != 0xe9cbac7d3c45698)) != 0) break;
                    if (v11 == 1) {
                        return 0;
                    }
                    v5 = ((struct s_143e03200_34 *)(((char *)((void *)v5)) + 24));
                    v11 = v11 - 1;
                }
            } else {
                for (;;) {
                    v13 = v1->f0x78_16;
                    if (v13 == 0) goto continue_143e078a7;
                    v5 = (struct s_143e07660_33 *)(((uint32_t)((uint64_t)v1->f0x76_16 * 3) << 3) + v1->f0x38_64);
                    v14 = v13;
                    do {
                        v15 = v5->f0x17_8;
                        if ((v15 & 0x40) != 0 && (~v15 & 7) != 0 && v5->f0x0_64 == a2 && ((((v15 & 3) == 0) | (v2 >> 5)) & (a2 != 0xe9cbac7d3c45698)) != 0) goto break_b94;
                        v5 = ((struct s_143e03200_34 *)(((char *)((void *)v5)) + 24));
                        v14 = v14 - 1;
                    } while (v14 != 0);
                continue_143e078a7:
                    v1 = (struct s_143e07660_32 *)v1->f0x20_64;
                    if (v1 == NULL) {
                        return 0;
                    }
                }
            }
        } else {
            for (;;) {
                v16 = v1->f0x78_16;
                if (v16 != 0) {
                    v5 = (struct s_143e07660_33 *)(((uint32_t)((uint64_t)v1->f0x76_16 * 3) << 3) + v1->f0x38_64);
                    v17 = v16;
                    do {
                        v18 = v5->f0x17_8;
                        if ((v18 & 0x40) != 0 && (((v18 & 3) != 0) & (v5->f0x0_64 == a2) & ((~v18 & 7) != 0) & ((a2 != 0xe9cbac7d3c45698) & (v2 >> 5))) != 0) goto break_b94;
                        v5 = ((struct s_143e03200_34 *)(((char *)((void *)v5)) + 24));
                        v17 = v17 - 1;
                    } while (v17 != 0);
                }
                if ((v2 & 4) != 0) {
                    v19 = v1->f0x76_16;
                    if (v19 != 0) {
                        v5 = (struct s_143e07660_33 *)v1->f0x38_64;
                        v20 = v19;
                        do {
                            v21 = v5->f0x17_8;
                            if ((v21 & 0x40) != 0 && (((v21 & 3) == 0) | (v5->f0x0_64 != a2) | ((a2 == 0xe9cbac7d3c45698) | ((v2 & 0x20) == 0))) != 1) goto break_b94;
                            v5 = ((struct s_143e03200_34 *)(((char *)((void *)v5)) + 24));
                            v20 = v20 - 1;
                        } while (v20 != 0);
                    }
                }
                if ((v2 & 2) != 0) {
                    return 0;
                }
                v1 = (struct s_143e07660_32 *)v1->f0x20_64;
                if (v1 == NULL) {
                    return 0;
                }
            }
        }
    } else {
        if ((v2 & 4) == 0) {
            return 0;
        }
        if ((v2 & 0x10) != 0) {
            if ((v2 & 2) != 0) {
                v22 = v1->f0x76_16;
                if (v22 == 0) {
                    return 0;
                }
                v5 = (struct s_143e07660_33 *)v1->f0x38_64;
                v23 = v22;
                for (;;) {
                    v24 = v5->f0x17_8;
                    if ((v24 & 0x40) != 0 && v5->f0x0_64 == a2 && ((((v24 & 3) == 0) | (v2 >> 5)) & (a2 != 0xe9cbac7d3c45698)) != 0) break;
                    if (v23 == 1) {
                        return 0;
                    }
                    v5 = ((struct s_143e03200_34 *)(((char *)((void *)v5)) + 24));
                    v23 = v23 - 1;
                }
            } else {
                for (;;) {
                    v25 = v1->f0x76_16;
                    if (v25 == 0) goto continue_143e07913;
                    v5 = (struct s_143e07660_33 *)v1->f0x38_64;
                    v26 = v25;
                    do {
                        v27 = v5->f0x17_8;
                        if ((v27 & 0x40) != 0 && v5->f0x0_64 == a2 && ((((v27 & 3) == 0) | (v2 >> 5)) & (a2 != 0xe9cbac7d3c45698)) != 0) goto break_b94;
                        v5 = ((struct s_143e03200_34 *)(((char *)((void *)v5)) + 24));
                        v26 = v26 - 1;
                    } while (v26 != 0);
                continue_143e07913:
                    v1 = (struct s_143e07660_32 *)v1->f0x20_64;
                    if (v1 == NULL) {
                        return 0;
                    }
                }
            }
        } else if ((v2 & 2) != 0) {
            v28 = v1->f0x76_16;
            if (v28 == 0) {
                return 0;
            }
            v5 = (struct s_143e07660_33 *)v1->f0x38_64;
            v29 = v28;
            for (;;) {
                v30 = v5->f0x17_8;
                if ((v30 & 0x40) != 0) {
                    if ((((v30 & 3) == 0) | (v5->f0x0_64 != a2) | ((a2 == 0xe9cbac7d3c45698) | ((v2 & 0x20) == 0))) != 1) break;
                }
                if (v29 == 1) {
                    return 0;
                }
                v5 = ((struct s_143e03200_34 *)(((char *)((void *)v5)) + 24));
                v29 = v29 - 1;
            }
        } else {
            for (;;) {
                v31 = v1->f0x76_16;
                if (v31 == 0) goto continue_b14;
                v5 = (struct s_143e07660_33 *)v1->f0x38_64;
                v32 = v31;
                do {
                    v33 = v5->f0x17_8;
                    if ((v33 & 0x40) != 0) {
                        if ((((v33 & 3) == 0) | (v5->f0x0_64 != a2) | ((a2 == 0xe9cbac7d3c45698) | ((v2 & 0x20) == 0))) != 1) goto break_b94;
                    }
                    v5 = ((struct s_143e03200_34 *)(((char *)((void *)v5)) + 24));
                    v32 = v32 - 1;
                } while (v32 != 0);
            continue_b14:
                v1 = (struct s_143e07660_32 *)v1->f0x20_64;
                if (v1 == NULL) {
                    return 0;
                }
            }
        }
    }
break_b94:
    sub_1407cd470(&local_28, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb920)));
    v34 = (struct s_143e07660_34 *)local_28;
    if (v34 == NULL) {
        v35 = 0xffffffff;
    } else {
        v35 = (uint32_t)sub_145171ec0(((uint64_t)(v34)));
    }
    v34->f0x10_32 = 0;
    v34->f0x8_64 = (uint64_t)&g_146554a80;
    v34->f0x18_64 = (uint64_t)&g_146554ad0;
    v34->f0x20_64 = (uint64_t)v5;
    v34->f0x28_64 = (uint64_t)v1;
    sub_145171ef0(v35);
    return (uint64_t)v34;
}
