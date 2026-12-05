#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ee0570.h"
#include "unsorted/1400095a0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140035d60.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140039c50.h"
#include "unsorted/140064f50.h"
#include "unsorted/1400751b0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1406a87c0.h"
#include "unsorted/140b479d0.h"
#include "unsorted/1425cc460.h"
#include "unsorted/143253de0.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144da2350.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dd12e0.h"
#include "unsorted/144ee1290.h"
#include "unsorted/144ee12a0.h"

void sub_144ee0570(struct s_144ee0570_0 *a1, struct s_144ee0570_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v4, v5, v6, v7, v8, v12, v13, v17, v18, v19, v26, v32, v33, v35, v36, v37, v46, v50,
        v52, v62, v63, v64, v65, v66, v67, v68, v70, v72, v73, v74, v75, v77, v80, v81, v82, v93, v97,
        v103;
    uint8_t v2, v34, v40, v49, v51, v55, v56, v78, v79, v89, v106, v109, v118, v123, v134, v137;
    struct s_144ee0570_32 *v3, *v20;
    void *v9, *v14, *v27, *v58, *v94, *v95, *v115, *v121, *v126, *v140;
    uint64_t v10, v11, v15, v22, v28, v29, v41, v45, v47, v48, v59, v84, v86, v90, v91, v92, v98, v99,
        v100, v101, v102, v107, v116, v117, v122, v127, v135, v141;
    struct s_144ee0570_33 *v16, *v54, *v76, *v88, *v104;
    struct s_144ee0570_34 *v21;
    bool v23, v69, v71;
    struct s_144ee0570_37 *v24;
    struct s_144ee0570_36 *v25;
    struct s_144ee0570_39 *v30;
    struct s_144ee0570_41 *v31;
    struct s_144ee0570_42 *v38;
    struct s_144ee0570_44 *v39, *v42;
    struct s_144ee0570_46 *v43;
    float v44;
    struct s_144ee0570_51 *v53;
    struct s_144ee0570_35 *v57, *v83, *v85, *v114, *v120, *v125, *v139;
    uint128_t v60, v110, v111, v112, v113, v119, v124, v128, v129, v130, v131, v132, v138, v142;
    struct s_144ee0570_47 *v61;
    struct s_144ee0570_48 *v87;
    struct s_144ee0570_56 *v96;
    struct s_144ee0570_55 *v105, *v108;
    struct s_144ee0570_59 *v133, *v136;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_144ee0570_32 *)a1->f0x0_64;
    if (v3 == NULL) {
        local_80 = 0;
        v4 = 0;
        local_84 = 0;
        v5 = 0;
    } else {
        v6 = v3->f0x3c_32;
        v7 = a4 & v6;
        v8 = a3 & v6;
        v4 = ((uint64_t)a2 & 0xffffffffffffff00) | (((uint8_t)v7 != 0) & (v7 > 255));
        local_80 = v4;
        if (v8 < 256) {
            local_84 = 0;
            v5 = 0;
        } else {
            v5 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v8 != 0);
            local_84 = v5;
        }
    }
    v9 = (void *)a1->f0x10_64;
    if (v9 != NULL) {
        v10 = *(uint64_u *)(*(uint64_u *)v9 + 128);
        if (v10 != (uint64_t)sub_144dd12e0) {
            v11 = ((fn_t)v10)(v9, &g_14876fe60);
            v12 = a1->f0x8c_32;
            if ((uint8_t)v11 == 0) {
                v13 = 0;
                v14 = (void *)a1 + 140;
            } else {
                v14 = (void *)a1 + 140;
                v13 = 4;
            }
        } else {
            v15 = sub_144dd12e0(v9, &g_14876fe60);
            v12 = a1->f0x8c_32;
            if ((uint8_t)v15 != 0) {
                v14 = (void *)a1 + 140;
                v13 = 4;
            } else {
                v14 = (void *)a1 + 140;
                v13 = 0;
            }
        }
    } else {
        v16 = (struct s_144ee0570_33 *)a1->f0x8_64;
        if (v16 == NULL) {
            v12 = a1->f0x8c_32;
            v14 = (void *)a1 + 140;
            v13 = 0;
        } else {
            v12 = a1->f0x8c_32;
            if ((v16->f0x129_8 & 0x20) == 0) {
                v14 = (void *)a1 + 140;
                v13 = 0;
            } else {
                v14 = (void *)a1 + 140;
                v13 = 4;
            }
        }
    }
    v17 = (v12 & 0xfffffff) | v13;
    local_7c = v17;
    a2->f0x4_32 = v17;
    if (((uint8_t)v12 & 8) != 0) {
        a2->f0x0_32 = (*(uint32_u *)&g_146adb3d4 << 22) | a1->f0x8a_8;
        a2->f0xc_32 = v1;
        a2->f0x18_32 = a1->f0x90_32;
        a2->f0x8_32 = (uint32_t)sub_144ee1290();
        a2->f0x58_32 = *(uint32_u *)(a1->f0x8_64 + 244);
        a2->f0x54_32 = 0;
    } else if ((v12 & 0x130) != 0) {
        v18 = a1->f0x88_32;
        v19 = v12 & 0x110;
        a2->f0x0_32 = (*(uint32_u *)&g_146adb3d8 << 22) + (uint64_t)((v18 >> 16) & 0xff) + 256;
        a2->f0xc_32 = v19 == 0 ? v19 : (uint32_t)(uint16_t)v18;
        a2->f0x8_32 = (uint32_t)sub_144ee1290();
        a2->f0x54_64 = 0x3ecccccd;
    } else {
        v20 = (struct s_144ee0570_32 *)a1->f0x0_64;
        v21 = (struct s_144ee0570_34 *)a1->f0x80_64;
        v22 = *(uint64_u *)&g_148420a48 + ((uint32_t)((uint64_t)*(uint16_u *)(v20->f0x0_64 + 3348) * 3) << 4);
        v23 = (*(uint32_u *)v22 & 0x1c) == 12;
        if (v23) {
            v24 = (struct s_144ee0570_37 *)v21->f0x18_64;
            if (v24 == NULL) {
                v24 = (struct s_144ee0570_37 *)v21->f0x10_64;
            }
            v25 = (struct s_144ee0570_36 *)v21->f0x8_64;
            v26 = 0;
        } else {
            v27 = (void *)v21->f0x40_64;
            v28 = sub_144d9db40(v27);
            v25 = (struct s_144ee0570_36 *)v21->f0x8_64;
            if ((uint8_t)v28 == 0) {
                v24 = (struct s_144ee0570_37 *)v21->f0x10_64;
                v26 = 0;
            } else {
                v24 = *(ptr_u *)v27;
                v26 = 0x80000000;
            }
        }
        v29 = *(uint64_u *)&g_14a943aa0;
        v30 = (struct s_144ee0570_39 *)v25->f0x40_64;
        a2->f0xc_32 = (uint32_t)((*(uint64_u *)(v24->f0x28_64 + 24) - v29) >> 5);
        a2->f0x10_32 = (uint32_t)((*(uint64_u *)(v25->f0x28_64 + 24) - v29) >> 5);
        a2->f0x18_32 = v26;
        v31 = (struct s_144ee0570_41 *)a1->f0x78_64;
        if (v31 != NULL) {
            a2->f0x1c_32 = a1->f0x9c_32;
            v32 = (uint32_t)sub_1400751b0();
            a2->f0x20_32 = v32;
            a2->f0x24_32 = 0;
            a2->f0x28_32 = v32;
            if (((uint8_t)v12 & 1) != 0) {
                v33 = 0;
            } else {
                v34 = *(uint8_t *)(a1->f0x8_64 + 312);
                v33 = (uint32_t)((v34 == 21) | (v34 == 0)) << 1;
            }
            a2->f0x2c_32 = v33;
            a2->f0x30_32 = 0;
            v35 = (*(uint64_u *)(v31->f0x28_64 + 24) - v29) >> 5;
        } else {
            a2->f0x1c_32 = v30->f0x0_32;
            a2->f0x20_32 = v30->f0xd0_8;
            a2->f0x24_32 = v30->f0x10_32;
            a2->f0x28_32 = v30->f0xd4_8;
            if (v30->f0x108_8 == 24) {
                v36 = *(uint8_t *)(v22 + 9) != 0;
            } else {
                v36 = v30->f0x20_32;
            }
            a2->f0x2c_32 = v36;
            a2->f0x30_32 = v30->f0xd8_8;
            v35 = 0;
        }
        a2->f0x14_32 = v35;
        v37 = a1->f0x8a_8;
        v38 = (struct s_144ee0570_42 *)a1->f0x50_64;
        if (v38 != NULL) {
            v39 = (struct s_144ee0570_44 *)v38->f0x28_64;
        } else {
            v39 = *(ptr_u *)(*(uint64_u *)&g_149f361d0 + 40);
            v40 = *(uint8_t *)(v22 + 8);
            if (v40 != 0) {
                v41 = *(uint64_u *)(*(uint64_u *)v20->f0x0_64 + 80) + ((uint32_t)v40 << 4);
                if (*(uint8_t *)(v41 - 4) != 0) {
                    v42 = NULL;
                } else {
                    v42 = (struct s_144ee0570_44 *)sub_144ee12a0(v20->f0x10_64, *(uint16_u *)(v41 - 8));
                    v26 = __clobbered_rdx;
                }
                if (v42 != NULL) {
                    v39 = v42;
                }
            }
        }
        if ((((uint8_t)v4 ^ 1) | ((*(uint8_t *)(v22 + 2) & 0x10) == 0)) == 0) {
            v17 = v17 | 0x200;
            local_7c = v17;
        }
        v43 = (struct s_144ee0570_46 *)v39->f0x8_64;
        if (v43->f0x38_16 > 4 || v43->f0x3a_16 > 4) {
            v44 = (float)(int32_t)(uint32_t)v43->f0x42_8;
        } else {
            v44 = 9.0f;
        }
        a2->f0x4_32 = ((uint32_t)f32_to_i64_trunc(v44) << 28) + v17;
        v45 = *(uint64_u *)&g_14a943aa8;
        a2->f0x34_32 = (uint32_t)((v39->f0x18_64 - v45) >> 5);
        a2->f0x38_32 = *(uint32_u *)&g_148770144;
        a2->f0x3c_32 = *(uint32_u *)&g_148420ab0;
        v46 = *(uint32_u *)v22 & 3;
        if (v46 == 1) {
            v47 = a1->f0x28_64;
            if (v47 != 0) {
                v48 = sub_144da2350(sub_144da8e10(v47));
            } else {
                v48 = 0;
            }
            a2->f0x3c_32 = v48;
            v49 = *(uint8_t *)(v22 + 17) != 0;
        } else if (v46 == 2) {
            v37 = 4;
            v49 = 0;
        } else {
            v49 = *(uint8_t *)(v22 + 17) != 0;
            if (v46 == 3) {
                v50 = a1->f0x94_32;
                if ((a1->f0x8c_8 & 2) == 0) {
                    v51 = 0;
                } else {
                    v51 = v50 != -1;
                }
                if (v51 == 0) {
                    v52 = 0;
                } else {
                    v52 = v50;
                }
                a2->f0x38_32 = v52 & 0xffffff;
                v53 = (struct s_144ee0570_51 *)a1->f0x60_64;
                if (v53 != NULL) {
                    v54 = (struct s_144ee0570_33 *)a1->f0x8_64;
                    if (v54 != NULL) {
                        v55 = v54->f0x138_8;
                        if (v55 == 0 || v55 == 21) {
                            a2->f0x34_32 = (uint32_t)((*(uint64_u *)(v53->f0x28_64 + 24) - v45) >> 5);
                        }
                    }
                }
            }
        }
        v56 = *(uint8_t *)(v22 + 16);
        if (v56 != 0) {
            v57 = (struct s_144ee0570_35 *)v20->f0x0_64;
            v58 = (void *)v57->f0xc88_64;
            v59 = *(uint64_u *)(v57->f0x0_64 + 80) + ((uint32_t)v56 << 4);
            v60 = *(uint128_u *)(*(uint64_u *)(v20->f0x8_64 + ((uint64_t)*(uint16_u *)(v59 - 8) << 3)) + *(uint16_u *)(v58 + (uint64_t)*(uint16_u *)v58 * 24 + (uint64_t)*(uint16_u *)(v59 - 6) * 24 + 12));
        } else {
            v60 = 0x3f8000003f800000;
        }
        *(uint128_u *)&a2->f0x44_32 = v60;
        v61 = (struct s_144ee0570_47 *)a1->f0x70_64;
        if (v61 != NULL) {
            a2->f0x3c_32 = (uint32_t)((*(uint64_u *)(v61->f0x28_64 + 24) - v45) >> 5);
        }
        v62 = *(uint32_u *)(v22 + 4);
        v63 = (v62 << 22) | v37;
        a2->f0x0_32 = v63;
        v64 = ((uint32_t)((*(uint32_u *)v22 & 0x1c) == 16) << 9) | v63;
        a2->f0x0_32 = v64;
        v65 = ((uint32_t)((*(uint32_u *)v22 & 0x18000) != 0) << 14) | v64;
        a2->f0x0_32 = v65;
        v66 = ((*(uint32_u *)v22 >> 2) & 0x8000) | v65;
        a2->f0x0_32 = v66;
        v67 = (*(uint32_u *)v22 & 0x40000) | v66;
        a2->f0x0_32 = v67;
        v68 = ((*(uint32_u *)v22 >> 2) & 0x20000) | v67;
        a2->f0x0_32 = v68;
        v69 = (uint8_t)v4 != 0;
        if (v69 || (!v23 && (*(uint8_t *)(a1->f0x80_64 + 49) & 1) != 0) || v49 != 0) {
            v70 = 256;
        } else {
            v70 = 0;
        }
        v71 = (uint8_t)v5 != 0;
        if (v71) {
            v72 = 1024;
        } else {
            v72 = 0;
        }
        if (a1->f0x98_8 != 0) {
            v73 = 8192;
        } else {
            v73 = 0;
        }
        v74 = v72 | v70 | v73 | v68;
        a2->f0x0_32 = v74;
        a2->f0x8_32 = (uint32_t)sub_144ee1290();
        v75 = *(uint32_u *)v22;
        v76 = (struct s_144ee0570_33 *)a1->f0x8_64;
        if (v76 == NULL) {
            v77 = 0;
            v78 = 0;
        } else {
            v79 = v76->f0x12a_8 & 0x20;
            a2->f0x0_32 = ((uint32_t)v79 << 11) | v74;
            v77 = v76->f0xf4_32;
            v78 = v79 >> 5;
        }
        a2->f0x58_32 = v77;
        v80 = (*(uint32_u *)v22 >> 2) & 7;
        if (v80 == 1) {
            v81 = 0x3f000000;
        } else if (v80 == 2) {
            v81 = 0x3b807bbb;
        } else {
            if (v71) {
                v81 = 0x3dcccccd;
            } else {
                v81 = 0;
            }
            if (v69) {
                v81 = 0x3dcccccd;
            }
        }
        a2->f0x54_32 = v81;
        if (v2 != 0) {
            return;
        }
        if (v62 == 1023) {
            v82 = *(uint32_u *)v22 & 0x1c;
            a2->f0x8_32 = (uint32_t)sub_144ee1290();
            if (v82 == 16) {
                if ((v75 & 0xb8000) == 0) {
                    return;
                }
            } else if ((v75 & 0xb8000) == 0) {
                a2->f0x0_32 = *(uint32_u *)&g_146adb3dc << 22;
                return;
            }
        }
        v83 = (struct s_144ee0570_35 *)v20->f0x0_64;
        if (v83->f0xcfd_8 == 0) {
            v84 = 0;
        } else {
            v84 = sub_144da2350(sub_144da8e10(*(uint64_u *)(v20->f0x30_64 + ((uint32_t)*(uint8_t *)v83->f0x0_64 << 4))));
        }
        a2->f0x40_32 = v84;
        v85 = (struct s_144ee0570_35 *)v20->f0x0_64;
        if (v85->f0xcfd_8 != 0) {
            *(uint64_u *)(v20->f0x30_64 + ((uint32_t)*(uint8_t *)v85->f0x0_64 << 4) + 8) = *(uint32_u *)&g_14a9437ac;
            v85 = (struct s_144ee0570_35 *)v20->f0x0_64;
        }
        if (*(uint8_t *)v85->f0x0_64 == 0) {
            v86 = 0;
        } else {
            v87 = (struct s_144ee0570_48 *)v20->f0x30_64;
            v87->f0x8_64 = *(uint32_u *)&g_14a9437ac;
            v86 = sub_144da2350(sub_144da8e10(v87->f0x0_64));
        }
        a2->f0x60_32 = v86;
        if (*(uint8_t *)*(uint64_u *)v20->f0x0_64 > 1) {
            a2->f0x38_32 = (uint32_t)sub_144da2350(sub_144da8e10(*(uint64_u *)(v20->f0x30_64 + 16)));
        }
        v88 = (struct s_144ee0570_33 *)a1->f0x8_64;
        if (v88 != NULL) {
            v89 = v88->f0x138_8;
            if (v89 == 0 || v89 == 21) {
                if ((*(uint8_t *)v14 & 1) == 0) {
                    a2->f0x5c_32 = a1->f0x92_16;
                }
                v90 = a1->f0x30_64;
                if (v90 != 0) {
                    v91 = sub_144da2350(sub_144da8e10(v90));
                } else {
                    v91 = 0xffffffff;
                }
                a2->f0x64_32 = v91;
                v92 = a1->f0x38_64;
                if (v92 != 0) {
                    v93 = (uint32_t)sub_144da2350(sub_144da8e10(v92));
                } else {
                    v93 = 0xffffffff;
                }
                a2->f0x68_32 = v93;
                v94 = (void *)a1->f0x40_64;
                a2->f0x6c_32 = (a1->f0xa0_32 << 24) | (((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v94 != NULL ? (uint64_t)v94 + 480 : (uint64_t)&g_14a9d6578) + 40) + 24) - (uint32_t)v29) >> 5) & 0xffffff);
                v95 = (void *)a1->f0x48_64;
                if (v95 != NULL) {
                    v96 = *(ptr_u *)v95;
                    if (v96 != NULL) {
                        v97 = (*(uint64_u *)(v96->f0x28_64 + 24) - v45) >> 5;
                        v98 = 112;
                        goto L_b68;
                    }
                }
                v97 = *(uint32_u *)&g_14876e0f0;
                v98 = 112;
                goto L_b68;
            }
            if (a1->f0x99_8 != 0 || (v89 == 1 && (v88->f0xb60_8 & 0x10) != 0)) {
                a2->f0x4_32 = v17 | 0x400;
            }
        }
        v99 = a1->f0x18_64;
        if (v99 != 0) {
            v100 = sub_144da2350(sub_144da8e10(v99));
        } else {
            v100 = 0;
        }
        a2->f0x64_32 = v100;
        v101 = a1->f0x20_64;
        if (v101 != 0) {
            v102 = sub_144da2350(sub_144da8e10(v101));
        } else {
            v102 = 0xffffffff;
        }
        a2->f0x68_32 = v102;
        a2->f0x70_32 = 0;
        v97 = 0;
        v98 = 108;
    L_b68:
        *(uint32_u *)((void *)a2 + v98) = v97;
        v103 = *(uint32_u *)v22;
        v104 = (struct s_144ee0570_33 *)a1->f0x8_64;
        if (((v104 == NULL) | ((v103 & 0x18000) == 0)) == 0) {
            v105 = *(ptr_u *)(*(uint64_u *)&g_14a958670 + 40);
            v106 = *(uint8_t *)(v22 + 11);
            if (v106 != 0) {
                v107 = *(uint64_u *)(*(uint64_u *)v20->f0x0_64 + 80) + ((uint32_t)v106 << 4);
                if (*(uint8_t *)(v107 - 4) != 0) {
                    v108 = NULL;
                } else {
                    v108 = (struct s_144ee0570_55 *)sub_144ee12a0(v20->f0x10_64, *(uint16_u *)(v107 - 8));
                }
                v105 = v108 != NULL ? v108 : v105;
            }
            a2->f0x6c_32 = (uint32_t)((v105->f0x18_64 - v45) >> 5);
            v109 = *(uint8_t *)(v22 + 42);
            if (v109 == 0) {
                v110 = 0;
                v111 = 0;
                v112 = 0;
                v113 = 0;
            } else {
                v114 = (struct s_144ee0570_35 *)v20->f0x0_64;
                v115 = (void *)v114->f0xc88_64;
                v116 = *(uint64_u *)(v114->f0x0_64 + 80) + ((uint32_t)v109 << 4);
                v117 = *(uint64_u *)(v20->f0x8_64 + ((uint64_t)*(uint16_u *)(v116 - 8) << 3)) + *(uint16_u *)(v115 + (uint64_t)*(uint16_u *)v115 * 24 + (uint64_t)*(uint16_u *)(v116 - 6) * 24 + 12);
                v110 = *(uint32_u *)(v117 + 8);
                v111 = *(uint32_u *)v117;
                v112 = *(uint32_u *)(v117 + 4);
                v113 = *(uint32_u *)(v117 + 12);
            }
            v118 = *(uint8_t *)(v22 + 43);
            if (v118 == 0) {
                v119 = 0;
            } else {
                v120 = (struct s_144ee0570_35 *)v20->f0x0_64;
                v121 = (void *)v120->f0xc88_64;
                v122 = *(uint64_u *)(v120->f0x0_64 + 80) + ((uint32_t)v118 << 4);
                v119 = *(uint128_u *)(*(uint64_u *)(v20->f0x8_64 + ((uint64_t)*(uint16_u *)(v122 - 8) << 3)) + *(uint16_u *)(v121 + (uint64_t)*(uint16_u *)v121 * 24 + (uint64_t)*(uint16_u *)(v122 - 6) * 24 + 12));
            }
            v123 = *(uint8_t *)(v22 + 44);
            if (v123 == 0) {
                v124 = 0;
            } else {
                v125 = (struct s_144ee0570_35 *)v20->f0x0_64;
                v126 = (void *)v125->f0xc88_64;
                v127 = *(uint64_u *)(v125->f0x0_64 + 80) + ((uint32_t)v123 << 4);
                v124 = (uint128_t)as_u32(*(float_u *)(*(uint64_u *)(v20->f0x8_64 + ((uint64_t)*(uint16_u *)(v127 - 8) << 3)) + *(uint16_u *)(v126 + (uint64_t)*(uint16_u *)v126 * 24 + (uint64_t)*(uint16_u *)(v127 - 6) * 24 + 12)) * 1.5f);
            }
            __unknown("unlifted vcvtps2ph",   v110,   &v128);
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v111, 4, 1, 2, 3),   &v129);
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v112, 4, 1, 2, 3),   &v130);
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v113, 4, 1, 2, 3),   &v131);
            __unknown("unlifted vcvtps2ph",   v124,   &v132);
            a2->f0x5c_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v129, v128, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v130, v131, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
            *(uint128_u *)&a2->f0x44_32 = v119;
            a2->f0x40_32 = (*(uint32_u *)v22 & 0x10000) | (uint16_t)v132;
            a2->f0x3c_32 = v104->f0xc0_32;
        } else if ((v103 & 0x20000) != 0) {
            a2->f0x44_32 = 0x3f800000;
        } else {
            if (v78 == 0) {
                return;
            }
            v133 = *(ptr_u *)(*(uint64_u *)&g_14a958670 + 40);
            v134 = *(uint8_t *)(v22 + 45);
            if (v134 != 0) {
                v135 = *(uint64_u *)(*(uint64_u *)v20->f0x0_64 + 80) + ((uint32_t)v134 << 4);
                if (*(uint8_t *)(v135 - 4) != 0) {
                    v136 = NULL;
                } else {
                    v136 = (struct s_144ee0570_59 *)sub_144ee12a0(v20->f0x10_64, *(uint16_u *)(v135 - 8));
                }
                v133 = v136 != NULL ? v136 : v133;
            }
            a2->f0x3c_32 = (uint32_t)((v133->f0x18_64 - v45) >> 5);
            v137 = *(uint8_t *)(v22 + 46);
            if (v137 == 0) {
                v138 = 0;
            } else {
                v139 = (struct s_144ee0570_35 *)v20->f0x0_64;
                v140 = (void *)v139->f0xc88_64;
                v141 = *(uint64_u *)(v139->f0x0_64 + 80) + ((uint32_t)v137 << 4);
                v138 = *(uint32_u *)(*(uint64_u *)(v20->f0x8_64 + ((uint64_t)*(uint16_u *)(v141 - 8) << 3)) + *(uint16_u *)(v140 + (uint64_t)*(uint16_u *)v140 * 24 + (uint64_t)*(uint16_u *)(v141 - 6) * 24 + 12));
            }
            __unknown("unlifted vcvtps2ph",   v138,   &v142);
            a2->f0x6c_32 = v104->f0xc0_32;
            a2->f0x70_32 = (uint16_t)v142;
        }
    }
    return;
}
