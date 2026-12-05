#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412a9930.h"
#include "unsorted/140019da0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140300240.h"
#include "unsorted/140d2beb0.h"
#include "unsorted/140d2bfe0.h"
#include "unsorted/140f669d0.h"
#include "unsorted/140fc54c0.h"
#include "unsorted/141226960.h"
#include "unsorted/141f66140.h"
#include "unsorted/141f66180.h"
#include "unsorted/141f661c0.h"
#include "unsorted/141f66200.h"
#include "unsorted/141f66230.h"
#include "unsorted/141f66260.h"
#include "unsorted/143d43000.h"
#include "unsorted/143d43500.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e68150.h"
#include "unsorted/144f97130.h"
#include "unsorted/1451d6b50.h"
#include "unsorted/145647140.h"

void sub_1412a9930(struct s_1412a9930_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rbp;
    uint32_t v1, v4, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v23, v25, v29, v33, v36, v37, v39,
        v42, v45, v46, v49, v52, v53, v55, v56, v57, v58, v59, v62, v64, v67, v68, v74, v75, v76, v86;
    uint64_t v2, v3, v5, v6, v8, v9, v20, v24, v26, v27, v28, v30, v34, v38, v40, v43, v47, v50, v54,
        v60, v63, v65, v69, v78, v79, v80, v83, v84;
    uint8_t v7, v32, v48, v70, v71, v73, v81, v87;
    void *v18, *v22, *v35, *v44, *v51, *v61, *v66, *v77;
    struct s_1412a9930_33 *v31;
    struct s_1412a9930_32 *v41;
    struct s_1412a9930_36 *v72;
    struct s_1412a9930_38 *v82;
    bool v85;
    uint8_t local_10d8[78];
    uint8_t local_108a[4];
    uint8_t local_1086[6];
    uint8_t local_1080[16];
    uint64_t local_1070;
    uint8_t local_1068[24];
    uint8_t local_1050[8];
    uint8_t local_1048[2048];
    uint8_t local_848[8];
    uint8_t local_840[2048];

    __chkstk();
    v1 = a1->f0x304_32;
    *(uint8_t *)&local_108a[2] = a2;
    *(uint8_t *)&local_108a[1] = a3;
    *(uint8_t *)local_1086 = 0;
    *(uint8_t *)local_108a = 1;
    v2 = a1->f0x8_64;
    *(uint32_u *)&local_1080[8] = v1;
    *(uint8_t *)&local_1086[1] = v1 == 0;
    v3 = v2 & 0xfffffffffffffff0;
    *(uint64_u *)local_1080 = v3;
    *(uint64_u *)&local_1068[16] = v3;
    v4 = *(uint32_u *)(v3 + 156);
    *(uint8_t *)&local_108a[3] = *(uint8_t *)(v3 + 48);
    local_1070 = sub_144e34680(v4);
    *(uint64_u *)local_848 = 256;
    *(uint64_u *)local_1050 = 256;
    a1->f0x4e9_8 = a1->f0x4e9_8 & 0x6f;
    a1->f0x48c_32 = 0;
    if ((uint8_t)sub_143d43000(a1, local_848, local_108a, local_1086) == 0) {
        v5 = 0;
    } else {
        *(uint8_t *)local_108a = *(uint8_t *)local_108a | 8;
        v5 = (rbp & 0xffffffffffffff00) | 1;
    }
    v6 = sub_1451d6b50(a1, &local_1070, local_1050);
    if ((uint8_t)v6 != 0) {
        *(uint8_t *)local_108a = *(uint8_t *)local_108a | 4;
        v5 = (v5 & 0xffffffffffffff00) | 1;
    }
    v7 = a1->f0x4e9_8;
    v8 = (v6 & 0xffffffffffffff00) | v7;
    if ((v7 & 0x10) != 0) {
        *(ptr_u *)local_1068 = local_1080;
        *(ptr_u *)&local_1068[8] = a1;
        if ((a1->f0x3d4_32 | a1->f0x3d0_32) != 0 || (a1->f0x3dc_32 | a1->f0x3d8_32) != 0 || (a1->f0x3e4_32 | a1->f0x3e0_32) != 0 || (a1->f0x3ec_32 | a1->f0x3e8_32) != 0 || (a1->f0x3f4_32 | a1->f0x3f0_32) != 0 || (a1->f0x3fc_32 | a1->f0x3f8_32) != 0 || (a1->f0x404_32 | a1->f0x400_32) != 0 || (a1->f0x40c_32 | a1->f0x408_32) != 0 || (a1->f0x414_32 | a1->f0x410_32) != 0 || (a1->f0x41c_32 | a1->f0x418_32) != 0 || (a1->f0x424_32 | a1->f0x420_32) != 0 || (a1->f0x42c_32 | a1->f0x428_32) != 0 || (a1->f0x434_32 | a1->f0x430_32) != 0 || (a1->f0x43c_32 | a1->f0x438_32) != 0 || (a1->f0x444_32 | a1->f0x440_32) != 0 || (a1->f0x44c_32 | a1->f0x448_32) != 0 || a1->f0x450_32 != 0) {
            v9 = 0;
            do {
                v10 = *(uint32_u *)((void *)a1 + (v9 << 2) + 976);
                if (v10 == 0) goto continue_b11;
                v8 = clz32(v10);
                v11 = v10;
                do {
                    v12 = ((uint32_t)v9 << 5) - (uint32_t)v8 + 31;
                    sub_143d43500(local_1068, v12);
                    v13 = v11 & ~((uint32_t)1 << (v12 & 0x1f));
                    v8 = clz32(v13);
                    v11 = v13;
                } while (v11 != 0);
            continue_b11:
                v9 = v9 + 1;
            } while (v9 != 33);
            v8 = (v8 & 0xffffffffffffff00) | a1->f0x4e9_8;
            v5 = (uint32_t)v5;
        }
        a1->f0x4e9_8 = (uint8_t)v8 & 0xef;
    }
    if ((uint8_t)sub_143d43000(a1, local_848, local_108a, local_1086) != 0) {
        *(uint8_t *)local_108a = *(uint8_t *)local_108a | 8;
        v5 = (v5 & 0xffffffffffffff00) | 1;
    }
    if (*(uint8_t *)local_1086 == 0) {
        *(uint8_t *)local_108a = *(uint8_t *)local_108a | 0x40;
    }
    v14 = a1->f0x304_32;
    v15 = *(uint32_u *)&local_1050[4] + v14;
    if (a1->f0x300_32 >= v15) {
        v16 = v15;
        v17 = v14;
    } else {
        v18 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
        v19 = a1->f0x304_32;
        if (v19 != 0) {
            memcpy(v18, a1->f0x308_64, (uint64_t)v19 << 3);
        }
        v20 = a1->f0x308_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        a1->f0x308_64 = (uint64_t)v18;
        a1->f0x300_32 = v15;
        v21 = a1->f0x304_32;
        v16 = *(uint32_u *)&local_1050[4] + v21;
        v17 = v21;
    }
    if (a1->f0x278_32 < v16) {
        v22 = (void *)sub_144d9c140(1, v16);
        v23 = a1->f0x27c_32;
        if (v23 != 0) {
            memcpy(v22, a1->f0x280_64, v23);
        }
        v24 = a1->f0x280_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        a1->f0x280_64 = (uint64_t)v22;
        a1->f0x278_32 = v16;
        v17 = a1->f0x304_32;
    }
    *(uint32_u *)&local_1086[2] = v5;
    if (v17 == 0) {
        a1->f0x304_32 = 0;
        v25 = *(uint32_u *)&local_1050[4];
        if (v25 == 0) goto L_b79;
        v26 = (uint64_t)v25 << 3;
        if (a1->f0x300_32 < v25) {
            v27 = a1->f0x308_64;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            a1->f0x308_64 = 0;
            a1->f0x300_32 = 0;
            v28 = sub_144d9c140(8, v26);
            a1->f0x308_64 = v28;
            if (v28 == 0) {
                __trap("bp");
            }
            a1->f0x300_32 = v25;
        }
        memcpy(a1->f0x308_64, local_1048, v26);
        a1->f0x304_32 = v25;
        v29 = *(uint32_u *)&local_1050[4];
        if (v29 != 0) {
            v30 = 0;
            do {
                v31 = *(ptr_u *)(local_10d8 + v30 + 144);
                a1->f0x260_32 = a1->f0x260_32 | v31->f0x58_32;
                a1->f0x264_32 = a1->f0x264_32 | v31->f0x5c_32;
                a1->f0x268_32 = a1->f0x268_32 | v31->f0x60_32;
                a1->f0x26c_32 = a1->f0x26c_32 | v31->f0x64_32;
                a1->f0x270_32 = a1->f0x270_32 | v31->f0x68_32;
                v32 = v31->f0x58_8;
                v33 = a1->f0x27c_32;
                if (v33 != a1->f0x278_32) {
                    v34 = v33;
                    v35 = (void *)a1->f0x280_64;
                } else {
                    v36 = (v33 < 2 ? 1 : v33 >> 1) + v33;
                    v35 = (void *)sub_144d9c140(1, v36);
                    v37 = a1->f0x27c_32;
                    if (v37 != 0) {
                        memcpy(v35, a1->f0x280_64, v37);
                    }
                    v38 = a1->f0x280_64;
                    if (v38 != 0) {
                        sub_144d9c130(v38);
                    }
                    a1->f0x280_64 = (uint64_t)v35;
                    a1->f0x278_32 = v36;
                    v34 = a1->f0x27c_32;
                }
                v30 = v30 + 8;
                a1->f0x27c_32 = v34 + 1;
                *(uint8_t *)(v35 + (uint32_t)v34) = v32;
            } while ((uint64_t)v29 << 3 != v30);
            v5 = 1;
        }
    } else {
        v39 = *(uint32_u *)&local_1050[4];
        if (v39 != 0) {
            v40 = 0;
            do {
                v41 = *(ptr_u *)(local_10d8 + v40 + 144);
                v42 = a1->f0x304_32;
                if (v42 != a1->f0x300_32) {
                    v43 = v42;
                    v44 = (void *)a1->f0x308_64;
                } else {
                    v45 = (v42 < 2 ? 1 : v42 >> 1) + v42;
                    v44 = (void *)sub_144d9c140(8, (uint64_t)v45 << 3);
                    v46 = a1->f0x304_32;
                    if (v46 != 0) {
                        memcpy(v44, a1->f0x308_64, (uint64_t)v46 << 3);
                    }
                    v47 = a1->f0x308_64;
                    if (v47 != 0) {
                        sub_144d9c130(v47);
                    }
                    a1->f0x308_64 = (uint64_t)v44;
                    a1->f0x300_32 = v45;
                    v43 = a1->f0x304_32;
                }
                a1->f0x304_32 = v43 + 1;
                *(ptr_u *)(v44 + ((uint64_t)(uint32_t)v43 << 3)) = v41;
                a1->f0x260_32 = a1->f0x260_32 | v41->f0x58_32;
                a1->f0x264_32 = a1->f0x264_32 | v41->f0x5c_32;
                a1->f0x268_32 = a1->f0x268_32 | v41->f0x60_32;
                a1->f0x26c_32 = a1->f0x26c_32 | v41->f0x64_32;
                a1->f0x270_32 = a1->f0x270_32 | v41->f0x68_32;
                v48 = v41->f0x58_8;
                v49 = a1->f0x27c_32;
                if (v49 != a1->f0x278_32) {
                    v50 = v49;
                    v51 = (void *)a1->f0x280_64;
                } else {
                    v52 = (v49 < 2 ? 1 : v49 >> 1) + v49;
                    v51 = (void *)sub_144d9c140(1, v52);
                    v53 = a1->f0x27c_32;
                    if (v53 != 0) {
                        memcpy(v51, a1->f0x280_64, v53);
                    }
                    v54 = a1->f0x280_64;
                    if (v54 != 0) {
                        sub_144d9c130(v54);
                    }
                    a1->f0x280_64 = (uint64_t)v51;
                    a1->f0x278_32 = v52;
                    v50 = a1->f0x27c_32;
                }
                v40 = v40 + 8;
                a1->f0x27c_32 = v50 + 1;
                *(uint8_t *)(v51 + (uint32_t)v50) = v48;
            } while ((uint64_t)v39 << 3 != v40);
            v5 = 1;
        }
    }
    v55 = a1->f0x304_32;
    if (v55 != 0) {
        v56 = *(uint32_u *)&g_1492e32e8;
        if (v56 != 0) {
            v57 = 1;
            v58 = v56;
            v59 = v55;
            v60 = 0;
            do {
                if (v57 != 0) {
                    v61 = (void *)a1->f0x308_64;
                    *(uint32_u *)&local_1080[12] = v59;
                    v62 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v61 + (v60 << 3)) + 16) + 12);
                    v63 = 0;
                    for (;;) {
                        sub_140019da0(v62, local_1068);
                        if (*(uint32_u *)local_1068 == *(uint32_u *)(g_1492e32ec + (v63 << 2))) break;
                        v63 = v63 + 1;
                        if (v58 + (v58 == 0) == v63) {
                            v57 = v58;
                            v59 = *(uint32_u *)&local_1080[12];
                            v58 = v57;
                            v5 = v62;
                            goto continue_b78;
                        }
                    }
                    a1->f0x4e9_8 = a1->f0x4e9_8 | 0x80;
                    v64 = a1->f0x48c_32;
                    if (v64 != a1->f0x488_32) {
                        v65 = v64;
                        v66 = (void *)a1->f0x490_64;
                        v58 = v58;
                    } else {
                        v67 = (v64 < 2 ? 1 : v64 >> 1) + v64;
                        v66 = (void *)sub_144d9c140(4, (uint64_t)v67 << 2);
                        v68 = a1->f0x48c_32;
                        if (v68 != 0) {
                            memcpy(v66, a1->f0x490_64, (uint64_t)v68 << 2);
                        }
                        v69 = a1->f0x490_64;
                        if (v69 != 0) {
                            sub_144d9c130(v69);
                        }
                        a1->f0x490_64 = (uint64_t)v66;
                        a1->f0x488_32 = v67;
                        v65 = a1->f0x48c_32;
                        v58 = *(uint32_u *)&g_1492e32e8;
                    }
                    a1->f0x48c_32 = v65 + 1;
                    *(uint32_u *)(v66 + ((uint64_t)(uint32_t)v65 << 2)) = v60;
                    v59 = a1->f0x304_32;
                    v57 = v58;
                    v5 = v62;
                }
            continue_b78:
                v60 = v60 + 1;
            } while (v60 < v59);
        }
    }
L_b79:
    v70 = *(uint8_t *)&local_108a[2];
    v71 = v70;
    if (v70 == 0) {
        v72 = (struct s_1412a9930_36 *)a1->f0x2a0_64;
        v73 = *(uint32_u *)&local_1086[2];
        if (v72 == NULL) {
            v72 = (struct s_1412a9930_36 *)sub_144f97130(4136);
            if (v72 != NULL) {
                memset((void *)v72 + 4, 0, 4132);
                v72->f0x0_32 = 256;
                v72->f0x808_32 = 256;
                *(uint128_u *)&v72->f0x1010_32 = 0;
            }
            a1->f0x2a0_64 = (uint64_t)v72;
        } else if ((void *)local_848 == v72) goto L_b91;
        v72->f0x4_32 = 0;
        v74 = *(uint32_u *)&local_848[4];
        if (v74 != 0) {
            if (v72->f0x0_32 < v74) {
                v72->f0x0_32 = v74;
            }
            memcpy((void *)v72 + 8, local_840, (uint64_t)v74 << 3);
            v72->f0x4_32 = v74;
            v72 = (struct s_1412a9930_36 *)a1->f0x2a0_64;
        }
    L_b91:
        if ((void *)local_1050 != &v72->f0x808_32) {
            v72->f0x80c_32 = 0;
            v75 = *(uint32_u *)&local_1050[4];
            if (v75 != 0) {
                if (v72->f0x808_32 < v75) {
                    v72->f0x808_32 = v75;
                }
                memcpy((void *)v72 + 2064, local_1048, (uint64_t)v75 << 3);
                v72->f0x80c_32 = v75;
                v72 = (struct s_1412a9930_36 *)a1->f0x2a0_64;
            }
        }
        if ((uint64_t)a1 + 680 != (uint64_t)&v72->f0x1010_32) {
            v72->f0x1014_32 = 0;
            v76 = a1->f0x2ac_32;
            if (v76 != 0) {
                v77 = (void *)a1->f0x2b0_64;
                v78 = (uint64_t)v76 << 3;
                if (v72->f0x1010_32 < v76) {
                    v79 = v72->f0x1018_64;
                    if (v79 != 0) {
                        sub_144d9c130(v79);
                    }
                    v72->f0x1018_64 = 0;
                    v72->f0x1010_32 = 0;
                    v80 = sub_144d9c140(4, v78);
                    v72->f0x1018_64 = v80;
                    if (v80 == 0) {
                        __trap("bp");
                    }
                    v72->f0x1010_32 = v76;
                }
                memcpy(v72->f0x1018_64, v77, v78);
                v72->f0x1014_32 = v76;
                v72 = (struct s_1412a9930_36 *)a1->f0x2a0_64;
                v73 = *(uint32_u *)&local_1086[2];
                v71 = *(uint8_t *)&local_108a[2];
            }
        }
        v72->f0x1020_8 = *(uint8_t *)local_108a;
        v72->f0x1022_8 = *(uint8_t *)&local_1086[1];
        v81 = *(uint8_t *)&local_108a[1];
        v72->f0x1023_8 = v73;
        v72->f0x1024_8 = v81;
        v72->f0x1025_8 = a1->f0x4ef_8;
        v72->f0x1021_8 = 3;
        if (*(uint8_t *)&local_108a[3] != 2) {
            v82 = *(ptr_u *)local_1080;
            if (v82 == NULL || v82->f0x30_8 != 4) {
                return;
            }
            v83 = sub_140f66a30(v82->f0x9c_32);
            if (v83 == 0) {
                return;
            }
            sub_141f66260(v83);
            sub_141f66230(v83);
            sub_141f66200(v83);
            return;
        }
        v84 = sub_144e68150(*(uint32_u *)(*(uint64_u *)&local_1068[16] + 156));
        if (v84 != 0) {
            sub_141f661c0(v84);
            sub_141f66180(v84);
            ((void (*)(FD_ANYARGS))sub_141f66140)(v84,   &v84);
        }
    } else {
        v85 = *(uint32_u *)&local_1080[8] == 0;
        sub_140fc5520(a1, local_1050, v85, a1->f0x4ef_8);
        sub_140d2bf10(a1, local_1050, *(uint64_u *)local_1080, (void *)a1 + 680);
        v86 = *(uint32_u *)&local_1086[2];
        ((void (*)(FD_ANYARGS))sub_14122bec0)(a1, local_1050, local_848, *(uint64_u *)local_1080, local_1070, *(uint8_t *)local_108a, v85, (uint8_t)v86, *(uint8_t *)&local_108a[1],   &v84);
        v73 = v86;
    }
    if (((v73 ^ 1) | (*(uint8_t *)&local_108a[3] != 2)) == 0) {
        v87 = a1->f0x4e9_8;
        a1->f0x4e9_8 = (v87 & 0x9f) | ((uint8_t)(((v84 & 0xffffffffffffff00) | v87) << 3) & 0x40) | 0x20;
    }
    if (v71 == 0) {
        return;
    }
    sub_140d2bfe0(a1);
    return;
}
