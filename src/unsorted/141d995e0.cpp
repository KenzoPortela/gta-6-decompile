#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d995e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f6200.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14056e730.h"
#include "unsorted/140643cd0.h"
#include "unsorted/1406508e0.h"
#include "unsorted/1409df920.h"
#include "unsorted/141029ca0.h"
#include "unsorted/141d49650.h"
#include "unsorted/141d6c3b0.h"
#include "unsorted/141d9a190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145761eb0.h"
#include "unsorted/145b89fa0.h"

int32_t sub_141d995e0(struct s_141d995e0_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v20, v22, v23, v25, v33, v49, v58, v59, v68, v69, v70, v71, v73, v74, v75, v76, v80,
        v92, v93, v95, v96, v101, v103, v108, v110, v115, v116, v119, v122, v126, v127;
    uint32_t v2, v13, v14, v17, v19, v24, v27, v28, v30, v31, v32, v36, v37, v38, v41, v43, v46, v47,
        v48, v50, v53, v55, v56, v57, v61, v62, v64, v66, v79, v85, v87, v88, v90, v102, v105, v107, v114,
        v118, v123, v124, v125;
    void *v4, *v7, *v15, *v16, *v18, *v21, *v26, *v29, *v35, *v42, *v44, *v45, *v54, *v63, *v72, *v77,
        *v82, *v83, *v84, *v94, *v97, *v98, *v106, *v109, *v113, *v120, *v121;
    struct s_141d995e0_33 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v8;
    struct s_14056eb30_0 *v9;
    struct s_14056eb30_0 *v10;
    struct s_14056eb30_0 *v11;
    struct s_14056eb30_0 *v12;
    struct s_141d995e0_34 *v34;
    bool v39;
    struct s_141d995e0_35 *v40;
    struct s_141d995e0_37 *v51;
    struct s_141d995e0_38 *v52;
    struct s_141d995e0_42 *v60;
    struct s_141d995e0_39 *v65;
    struct s_141d995e0_40 *v67;
    struct s_141d995e0_41 *v78;
    uint8_t v81, v104;
    struct s_141d995e0_43 *v86;
    struct s_141d995e0_44 *v89, *v91;
    struct s_141d995e0_45 *v99;
    int32_t v100;
    struct s_141d995e0_46 *v111, *v112;
    struct s_141d995e0_47 *v117;
    uint32_t local_1e4;
    uint64_t local_1e0;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint64_t local_1c8;
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[32];
    uint8_t local_168[272];

    ((struct class_14667d140 *)((struct class_14667d140 *)local_188))->ctor();
    *(uint8_t *)&local_188[20] = *(uint8_t *)&local_188[20] | 4;
    v1 = sub_144f97130(48);
    if (v1 != 0) {
        *(v256_u *)(v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    v2 = a1->f0xc_32;
    if (v2 != a1->f0x8_32) {
        v3 = v2;
    } else {
        sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 8)), (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a1->f0xc_32;
    }
    v4 = (void *)a1->f0x10_64;
    a1->f0xc_32 = v3 + 1;
    *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    v5 = ((struct s_141d995e0_33 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)(a1->f0xc_32 - 1) << 3))));
    memset(local_168, 0, 260);
    if (strchr(((void *)(a2)), 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_168, 260, ((void *)(a2)));
        a2 = (uint64_t)local_168;
    }
    v6 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v6, ((void *)(a2)), ((void *)("zmt"))) != 0) {
        v7 = (void *)"zmt";
    } else {
        v8 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v8, ((void *)(a2)), ((void *)("meta"))) != 0) {
            v7 = (void *)"meta";
        } else {
            v9 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v9, ((void *)(a2)), ((void *)("pso.meta"))) != 0) {
                v7 = (void *)"pso.meta";
            } else {
                v10 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v10, ((void *)(a2)), ((void *)("xml"))) != 0) {
                    v7 = (void *)"xml";
                } else {
                    v11 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v11, ((void *)(a2)), ((void *)("json"))) != 0) {
                        v7 = (void *)"json";
                    } else {
                        v12 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v12, ((void *)(a2)), ((void *)(&g_14678d1bb))) == 0) {
                            v13 = 0;
                            goto L_b144;
                        }
                        v7 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_145b89fa0(((void *)(a2)), v7, v5) == 0) {
        v13 = 0;
    } else {
        v14 = v5->f0x4_32;
        if (v14 != 0) {
            v15 = (void *)v5->f0x8_64;
            v16 = v15;
            v17 = v14;
            v18 = v15;
            do {
                if (*(int32_u *)(((char *)(v15)) + 36) < *(int32_u *)(((char *)(v15)) + 68)) goto continue_b19;
                v19 = a1->f0x34_32;
                if (v19 != a1->f0x30_32) {
                    v20 = v19;
                } else {
                    sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 48)), (v19 < 2 ? 1 : v19 >> 1) + v19);
                    v20 = a1->f0x34_32;
                }
                v21 = (void *)a1->f0x38_64;
                a1->f0x34_32 = v20 + 1;
                *(ptr_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)v20 << 3)) = v16;
                v17 = v5->f0x4_32;
                v18 = (void *)v5->f0x8_64;
            continue_b19:
                v15 = ((char *)(v15)) + 80;
                v16 = ((char *)(v16)) + 80;
            } while ((uint64_t)v15 != (uint64_t)v17 * 80 + (uint64_t)v18);
            v1 = 1;
        }
        if (v5->f0x14_32 != 0) {
            v22 = v5->f0x18_64;
            v23 = v22;
            do {
                v24 = a1->f0x44_32;
                if (v24 != a1->f0x40_32) {
                    v25 = v24;
                } else {
                    sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 64)), (v24 < 2 ? 1 : v24 >> 1) + v24);
                    v25 = a1->f0x44_32;
                }
                v26 = (void *)a1->f0x48_64;
                v22 = v22 + 32;
                a1->f0x44_32 = v25 + 1;
                *(uint64_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 3)) = v23;
                v23 = v23 + 32;
            } while (v22 != ((uint64_t)v5->f0x14_32 << 5) + v5->f0x18_64);
            v1 = 1;
        }
        v27 = v5->f0x24_32;
        if (v27 != 0) {
            v28 = v5->f0x20_32;
            v29 = (void *)v5->f0x28_64;
            local_1bc = 0;
            local_1b0 = (uint64_t)a1;
            local_1a8 = (uint64_t)v5;
            v30 = v27;
            do {
                v31 = v28 << 4;
                if (v31 == 0) {
                    v1 = 0;
                } else {
                    v1 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)((uint32_t)v1 >> 4) * 1168 + ((uint32_t)v1 & 0xf)))) break;
                        v32 = (uint32_t)v1 + 1;
                        if (v31 == v32) {
                            v1 = v31;
                            break;
                        }
                        v1 = v32;
                    }
                }
                v33 = (uint64_t)((uint32_t)v1 >> 4) * 1168 + ((uint32_t)v1 & 0xf) * 72;
                if (v33 == (uint64_t)(v28 & 0xfffffff) * 1168) continue;
                local_1c8 = (uint64_t)v29;
                local_1d4 = v31;
                v34 = ((struct s_1406508e0_33 *)(((char *)(v29)) + (v33 + 16)));
                v35 = v29;
                v36 = v31;
                do {
                    v37 = v34->f0x0_32;
                    v38 = a1->f0x20_32;
                    v39 = v38 == 0;
                    if (!v39) {
                        v40 = ((struct s_141d995e0_35 *)(*(ptr_u *)(a1->f0x18_64 + ((uint64_t)(v37 % v38) << 3))));
                        for (; v40 != NULL; v40 = ((struct s_141d995e0_35 *)(v40->f0x18_64))) {
                            if (v37 == v40->f0x0_32) goto L_b124;
                        }
                    }
                    v41 = v34->f0x1c_32;
                    local_1cc = v37;
                    local_1e4 = v1;
                    local_1e0 = (uint64_t)v34;
                    if (v41 != 0) {
                        v42 = (void *)a1->f0x18_64;
                        v43 = v28 << 4;
                        v44 = *(ptr_u *)(local_1e0 + 32);
                        v45 = v44;
                        do {
                            v46 = *(uint32_u *)v45;
                            if (v46 == local_1cc) goto L_141d99a68;
                            if (v43 == 0) {
                                v47 = 0;
                            } else {
                                v47 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v47 >> 4) * 1168 + (v47 & 0xf)))) break;
                                    v48 = v47 + 1;
                                    if (v43 == v48) {
                                        v47 = v43;
                                        break;
                                    }
                                    v47 = v48;
                                }
                            }
                            v49 = (uint64_t)(v47 >> 4) * 1168 + (v47 & 0xf) * 72 + 16;
                            for (; v49 != (uint64_t)(v28 & 0xfffffff) * 1168 + 16; v49 = (uint64_t)(v50 >> 4) * 1168 + (v50 & 0xf) * 72 + 16, v47 = v50) {
                                if (*(uint32_u *)(((char *)(v29)) + v49) == v46) {
                                    if (!v39) {
                                        v51 = ((struct s_141d995e0_37 *)(*(ptr_u *)(((char *)(v42)) + ((uint64_t)(v46 % v38) << 3))));
                                        for (; v51 != NULL; v51 = ((struct s_141d995e0_37 *)(v51->f0x18_64))) {
                                            if (v46 == v51->f0x0_32) goto L_141d99a68;
                                        }
                                    }
                                    v36 = local_1d4;
                                    v1 = local_1e4;
                                    v35 = (void *)local_1c8;
                                    goto L_b124;
                                }
                                if (v47 == v43) {
                                    v50 = v43;
                                    continue;
                                }
                                v50 = v47 + 1;
                                for (;;) {
                                    if (v50 >= v43) {
                                        if (v50 == v43) {
                                            v50 = v43;
                                            break;
                                        }
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v50 >> 4) * 1168 + (v50 & 0xf)))) break;
                                    v50 = v50 + 1;
                                }
                            }
                        L_141d99a68:
                            v45 = ((char *)(v45)) + 4;
                        } while ((uint64_t)v45 != (uint64_t)v44 + ((uint64_t)v41 << 2));
                    }
                    v52 = (struct s_141d995e0_38 *)local_1e0;
                    v53 = v52->f0x38_32;
                    v54 = (void *)v52->f0x40_64;
                    v55 = v53 << 4;
                    if (v55 == 0) {
                        v56 = 0;
                    } else {
                        v56 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v54)) + (uint64_t)(v56 >> 4) * 656 + (v56 & 0xf)))) break;
                            v57 = v56 + 1;
                            if (v55 == v57) {
                                v56 = v55;
                                break;
                            }
                            v56 = v57;
                        }
                    }
                    v58 = (uint64_t)(v53 & 0xfffffff) * 656;
                    v59 = (uint64_t)(v56 >> 4) * 656 + (v56 & 0xf) * 40;
                    if (v59 == v58) {
                        a1 = (struct s_141d995e0_0 *)local_1b0;
                        v60 = (struct s_141d995e0_42 *)local_1e0;
                        local_1d0 = 0;
                        v61 = v41;
                        v62 = v38;
                        v63 = NULL;
                        v64 = 0;
                    } else {
                        v65 = ((struct s_141d995e0_39 *)(((char *)(v54)) + (v59 + 16)));
                        v64 = 0;
                        v66 = 0;
                        v63 = NULL;
                        do {
                            v67 = (struct s_141d995e0_40 *)v65->f0x20_64;
                            if (v67 != NULL) {
                                v68 = v67->f0x10_64;
                                local_1a0 = (uint64_t)v67;
                                local_198 = (uint64_t)v67 + 24;
                                local_190 = v68;
                            }
                            v69 = v65->f0x0_32;
                            v70 = v65->f0x8_64;
                            if (v66 != v64) {
                                local_1b8 = v64;
                            } else {
                                v71 = (v64 < 2 ? 1 : v64 >> 1) + v64;
                                local_1b8 = v71;
                                v72 = (void *)sub_144d9c140(8, (v71 << 3) + (v71 << 5));
                                if (v64 != 0) {
                                    v73 = v64;
                                    memcpy(v72, v63, (v73 << 3) + (v73 << 5));
                                }
                                if (v63 != NULL) {
                                    sub_144d9c130(((uint64_t)(v63)));
                                }
                                v66 = v64;
                                v63 = v72;
                            }
                            v74 = local_1a0;
                            v75 = local_190;
                            v76 = local_198;
                            v77 = ((char *)(v63)) + (uint64_t)v66 * 40;
                            *(uint64_u *)v77 = v69 << 32;
                            *(uint64_u *)(((char *)(v77)) + 8) = v70;
                            v64 = local_1b8;
                            *(uint64_u *)(((char *)(v77)) + 16) = v74;
                            *(uint64_u *)(((char *)(v77)) + 24) = v75;
                            *(uint64_u *)(((char *)(v77)) + 32) = v76;
                            if (v56 == v55) {
                                v58 = v55;
                                goto continue_b79;
                            }
                            v58 = v56 + 1;
                            for (;;) {
                                if ((uint32_t)v58 >= v55) {
                                    if ((uint32_t)v58 == v55) {
                                        v58 = v55;
                                        break;
                                    }
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v54)) + (uint64_t)((uint32_t)v58 >> 4) * 656 + ((uint32_t)v58 & 0xf)))) break;
                                v58 = (uint32_t)v58 + 1;
                            }
                        continue_b79:
                            v78 = (struct s_141d995e0_41 *)local_1e0;
                            v79 = v66 + 1;
                            v80 = (uint64_t)((uint32_t)v58 >> 4) * 656 + (uint64_t)v54 + (uint64_t)((uint32_t)v58 & 0xf) * 40;
                            v65 = (struct s_141d995e0_39 *)(v80 + 16);
                            v66 = v79;
                            v56 = v58;
                        } while (v80 != (uint64_t)(v78->f0x38_32 & 0xfffffff) * 656 + v78->f0x40_64);
                        v60 = (struct s_141d995e0_42 *)local_1e0;
                        a1 = (struct s_141d995e0_0 *)local_1b0;
                        local_1d0 = v79;
                        v61 = v60->f0x1c_32;
                        v62 = a1->f0x20_32;
                    }
                    v81 = v61 == 0;
                    if (((v62 == 0) | v81) != 0) {
                        v82 = (void *)((v58 & 0xffffffffffffff00) | v81);
                    } else {
                        v83 = (void *)v60->f0x20_64;
                        v84 = v83;
                        do {
                            if (v62 == 0) goto continue_b102;
                            v85 = *(uint32_u *)v83;
                            v86 = ((struct s_141d995e0_43 *)(*(ptr_u *)(a1->f0x18_64 + ((uint64_t)(v85 % v62) << 3))));
                            if (v86 == NULL) goto continue_b102;
                            v87 = local_1d0;
                            while (v85 != v86->f0x0_32) {
                                v86 = (struct s_141d995e0_43 *)v86->f0x18_64;
                                if (v86 == NULL) goto continue_b102;
                            }
                            v88 = v86->f0xc_32;
                            if (v88 == 0) goto continue_b102;
                            v89 = (struct s_141d995e0_44 *)v86->f0x10_64;
                            local_1b8 = (uint64_t)v83;
                            v90 = v88;
                            v91 = v89;
                            do {
                                v92 = v87;
                                if (v87 != 0) {
                                    v93 = ((uint64_t)v89->f0x0_32 << 32) | v89->f0x4_32;
                                    v94 = v63;
                                    v95 = 0;
                                    do {
                                        v95 = (((uint64_t)*(uint32_u *)v94 << 32) | *(uint32_u *)(((char *)(v94)) + 4)) == v93 ? (uint64_t)v94 : v95;
                                        v94 = ((char *)(v94)) + 40;
                                    } while ((uint64_t)v94 != (uint64_t)v63 + v92 * 40);
                                    if (v95 != 0) {
                                        v87 = v92;
                                        goto continue_b100;
                                    }
                                    v87 = v92;
                                }
                                if (v87 != v64) {
                                    v96 = v64;
                                    v97 = v63;
                                } else {
                                    v96 = (v64 < 2 ? 1 : v64 >> 1) + v64;
                                    v97 = (void *)sub_144d9c140(8, (v96 << 3) + (v96 << 5));
                                    v92 = v87;
                                    if (v87 != 0) {
                                        memcpy(v97, v63, (v92 << 3) + (v92 << 5));
                                    }
                                    if (v63 != NULL) {
                                        sub_144d9c130(((uint64_t)(v63)));
                                    }
                                    v87 = v92;
                                }
                                v98 = ((char *)(v97)) + v92 * 40;
                                *(uint64_u *)(((char *)(v98)) + 32) = v89->f0x20_64;
                                *(v256_u *)v98 = *(v256_u *)v89;
                                v90 = v86->f0xc_32;
                                v91 = (struct s_141d995e0_44 *)v86->f0x10_64;
                                v87 = v87 + 1;
                                v63 = v97;
                                v64 = v96;
                            continue_b100:
                                v89 = ((struct s_141029cb0_0 *)(((char *)((void *)v89)) + 40));
                            } while ((uint64_t)v89 != (uint64_t)v91 + (uint64_t)v90 * 40);
                            v99 = (struct s_141d995e0_45 *)local_1e0;
                            v83 = (void *)local_1b8;
                            local_1d0 = v87;
                            v61 = v99->f0x1c_32;
                            v84 = (void *)v99->f0x20_64;
                        continue_b102:
                            a1 = (struct s_141d995e0_0 *)local_1b0;
                            v83 = ((char *)(v83)) + 4;
                            v82 = ((char *)(v84)) + ((uint64_t)v61 << 2);
                            v62 = a1->f0x20_32;
                        } while (v83 != v82);
                    }
                    local_1e0 = (uint64_t)v63;
                    if (v62 == 0) {
                        v100 = (uint32_t)sub_1400f6200(10);
                        a1->f0x20_32 = v100;
                        v101 = sub_144f97130(v100 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v100 << 3);
                        v1 = local_1e4;
                        v102 = local_1cc;
                        a1->f0x18_64 = v101;
                        if (v100 != 0) {
                            v103 = 0;
                            do {
                                *(uint64_u *)(a1->f0x18_64 + (v103 << 3)) = 0;
                                v103 = v103 + 1;
                            } while ((uint32_t)v100 != v103);
                        }
                        a1->f0x2f_8 = 1;
                        v62 = v100;
                        v104 = 0;
                    } else {
                        v104 = a1->f0x2f_8 == 0;
                        v102 = local_1cc;
                        v1 = local_1e4;
                    }
                    v105 = a1->f0x28_32 + 1;
                    a1->f0x28_32 = v105;
                    if (v105 != v62 || v104 != 0) {
                        v106 = (void *)a1->f0x18_64;
                    } else {
                        v107 = (uint32_t)sub_1400f6200(v62);
                        v108 = (uint64_t)v107 << 3;
                        v106 = (void *)sub_144f97130((int32_t)v107 < 0 ? 0xffffffffffffffff : v108);
                        memset(v106, 0, v108);
                        v109 = (void *)a1->f0x18_64;
                        if (v62 != 0) {
                            v110 = 0;
                            do {
                                v111 = ((struct s_141d995e0_46 *)(*(ptr_u *)(((char *)(v109)) + (v110 << 3))));
                                while (v111 != NULL) {
                                    v112 = (struct s_141d995e0_46 *)v111->f0x18_64;
                                    v113 = ((char *)(v106)) + ((uint64_t)(v111->f0x0_32 % v107) << 3);
                                    v111->f0x18_64 = *(uint64_u *)v113;
                                    *(ptr_u *)v113 = v111;
                                    v111 = v112;
                                }
                                v110 = v110 + 1;
                            } while (v110 != v62);
                        }
                        a1->f0x20_32 = v107;
                        if (v109 == NULL) {
                            v114 = v107;
                        } else {
                            sub_144d9c130(((uint64_t)(v109)));
                            v114 = a1->f0x20_32;
                        }
                        a1->f0x18_64 = (uint64_t)v106;
                        v62 = v114;
                    }
                    v115 = (uint64_t)(v102 % v62) << 3;
                    v116 = *(uint64_u *)(((char *)(v106)) + v115);
                    v117 = (struct s_141d995e0_47 *)sub_144f97130(32);
                    if (v117 != NULL) {
                        v118 = local_1d0;
                        v117->f0x0_32 = v102;
                        *(uint128_u *)&v117->f0x8_32 = 0;
                        if (v118 != 0) {
                            v119 = ((uint64_t)v118 << 3) + ((uint64_t)v118 << 5);
                            v120 = (void *)sub_144d9c140(8, v119);
                            v117->f0x10_64 = (uint64_t)v120;
                            if (v120 == NULL) {
                                __trap("bp");
                            }
                            v121 = (void *)local_1e0;
                            v117->f0x8_32 = v118;
                            memcpy(v120, v121, v119);
                            v117->f0xc_32 = v118;
                            v106 = (void *)a1->f0x18_64;
                        }
                        v117->f0x18_64 = v116;
                    }
                    local_1bc = local_1bc + 1;
                    v122 = local_1e0;
                    v36 = local_1d4;
                    *(ptr_u *)(((char *)(v106)) + v115) = v117;
                    if (v122 == 0) {
                        v35 = (void *)local_1c8;
                        v5 = (struct s_141d995e0_33 *)local_1a8;
                    } else {
                        sub_144d9c130(v122);
                        v35 = (void *)local_1c8;
                        v5 = (struct s_141d995e0_33 *)local_1a8;
                    }
                L_b124:
                    v123 = v36;
                    if ((uint32_t)v1 == v36) goto continue_b129;
                    v124 = (uint32_t)v1 + 1;
                    for (;;) {
                        if (v124 >= v36) {
                            if (v124 == v36) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v35)) + (uint64_t)(v124 >> 4) * 1168 + (v124 & 0xf)))) {
                            v123 = v124;
                            break;
                        }
                        v124 = v124 + 1;
                    }
                continue_b129:
                    v125 = v5->f0x20_32;
                    v29 = (void *)v5->f0x28_64;
                    v1 = v123;
                    v126 = (uint64_t)(v123 >> 4) * 1168 + (uint64_t)v35 + (uint64_t)(v123 & 0xf) * 72;
                    v34 = (struct s_141d995e0_34 *)(v126 + 16);
                    v28 = v125;
                } while (v126 != (uint64_t)(v28 & 0xfffffff) * 1168 + (uint64_t)v29);
                v30 = v5->f0x24_32;
                v28 = v125;
            } while (local_1bc < v30);
        }
        v13 = (v1 & 0xffffffffffffff00) | 1;
    }
L_b144:
    *(ptr_u *)local_188 = (void *)&g_14667d140;
    v127 = *(uint64_u *)&local_188[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696) = v127;
    return v13;
}
