#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141698d60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14006afe0.h"
#include "unsorted/1402e5290.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14053ba50.h"
#include "unsorted/140549630.h"
#include "unsorted/140ee1d30.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/142e253c0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dd0a60.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fe3470.h"
#include "unsorted/145069f10.h"
#include "unsorted/1452340d0.h"

void sub_141698d60(void)
{
    uint32_t v1, v2, v5, v6, v8, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23, v26, v28, v30, v31,
        v33, v34, v36, v37, v39, v40, v43, v45, v47, v48, v50, v51, v53, v54, v57, v59, v61, v62, v64,
        v66, v68, v70, v72, v77, v78, v83, v84, v89, v90, v95, v96, v101, v102, v107, v108;
    int32_t v3, v24, v41, v55, v65, v73, v79, v85, v91, v97, v103;
    int64_t v4, v25, v42, v56, v67, v75, v81, v87, v93, v99, v105;
    uint64_t v7, v9, v12, v15, v18, v21, v27, v29, v32, v35, v38, v44, v46, v49, v52, v58, v60, v63, v69,
        v71;
    struct s_141698d60_32 *v74;
    struct s_141699640_0 *v76;
    struct s_141698d60_33 *v80;
    struct s_141699640_0 *v82;
    struct s_141698d60_34 *v86;
    struct s_141699640_0 *v88;
    struct s_141698d60_35 *v92;
    struct s_141699640_0 *v94;
    struct s_141698d60_36 *v98;
    struct s_141699640_0 *v100;
    struct s_141698d60_37 *v104;
    struct s_141699640_0 *v106;

    v1 = *(uint32_u *)&g_14a4a77ac;
    v2 = *(uint32_u *)&g_14a4a7814;
    v3 = v1 - 1;
    if (v3 > -1) {
        v4 = (uint32_t)v3;
        v5 = v1;
        v6 = v1;
        for (;;) {
            v7 = (v4 << 4) + (uint64_t)g_14a4a77b0;
            if (v2 != 0) {
                v8 = *(uint32_u *)v7;
                v9 = 0;
                for (;;) {
                    if (v8 == *(uint32_u *)(g_14a4a7818 + v9)) goto L_141699539;
                    v9 = v9 + 16;
                    if ((uint64_t)v2 << 4 == v9) break;
                }
            }
            v10 = *(uint32_u *)&g_14a4a787c;
            if (v10 != 0) {
                v11 = *(uint32_u *)v7;
                v12 = 0;
                for (;;) {
                    if (v11 == *(uint32_u *)(g_14a4a7880 + v12)) goto L_141699539;
                    v12 = v12 + 16;
                    if ((uint64_t)v10 << 4 == v12) break;
                }
            }
            v13 = *(uint32_u *)&g_14a4a78e4;
            if (v13 != 0) {
                v14 = *(uint32_u *)v7;
                v15 = 0;
                for (;;) {
                    if (v14 == *(uint32_u *)(g_14a4a78e8 + v15)) goto L_141699539;
                    v15 = v15 + 16;
                    if ((uint64_t)v13 << 4 == v15) break;
                }
            }
            v16 = *(uint32_u *)&g_14a4a794c;
            if (v16 != 0) {
                v17 = *(uint32_u *)v7;
                v18 = 0;
                for (;;) {
                    if (v17 == *(uint32_u *)(g_14a4a7950 + v18)) goto L_141699539;
                    v18 = v18 + 16;
                    if ((uint64_t)v16 << 4 == v18) break;
                }
            }
            v19 = *(uint32_u *)&g_14a4a79b4;
            if (v19 != 0) {
                v20 = *(uint32_u *)v7;
                v21 = 0;
                while (v20 != *(uint32_u *)(g_14a4a79b8 + v21)) {
                    v21 = v21 + 16;
                    if ((uint64_t)v19 << 4 == v21) goto L_b18;
                }
            L_141699539:
                if (v5 != v6) {
                    *(uint128_t *)v7 = *(uint128_t *)(g_14a4a77b0 + ((uint64_t)(v5 - 1) << 4));
                    v5 = *(uint32_u *)&g_14a4a77ac;
                    v2 = *(uint32_u *)&g_14a4a7814;
                }
                v22 = v5 - 1;
                *(uint32_u *)&g_14a4a77ac = v22;
                v5 = v22;
            }
        L_b18:
            if (v4 < 1) break;
            v6 = v4;
            v4 = v4 - 1;
        }
    }
    v23 = *(uint32_u *)&g_14a4a787c;
    v24 = v2 - 1;
    if (v24 > -1) {
        v25 = (uint32_t)v24;
        v26 = v2;
        for (;;) {
            v27 = (v25 << 4) + (uint64_t)g_14a4a7818;
            if (v23 != 0) {
                v28 = *(uint32_u *)v27;
                v29 = 0;
                for (;;) {
                    if (v28 == *(uint32_u *)(g_14a4a7880 + v29)) goto L_14169956b;
                    v29 = v29 + 16;
                    if ((uint64_t)v23 << 4 == v29) break;
                }
            }
            v30 = *(uint32_u *)&g_14a4a78e4;
            if (v30 != 0) {
                v31 = *(uint32_u *)v27;
                v32 = 0;
                for (;;) {
                    if (v31 == *(uint32_u *)(g_14a4a78e8 + v32)) goto L_14169956b;
                    v32 = v32 + 16;
                    if ((uint64_t)v30 << 4 == v32) break;
                }
            }
            v33 = *(uint32_u *)&g_14a4a794c;
            if (v33 != 0) {
                v34 = *(uint32_u *)v27;
                v35 = 0;
                for (;;) {
                    if (v34 == *(uint32_u *)(g_14a4a7950 + v35)) goto L_14169956b;
                    v35 = v35 + 16;
                    if ((uint64_t)v33 << 4 == v35) break;
                }
            }
            v36 = *(uint32_u *)&g_14a4a79b4;
            if (v36 != 0) {
                v37 = *(uint32_u *)v27;
                v38 = 0;
                while (v37 != *(uint32_u *)(g_14a4a79b8 + v38)) {
                    v38 = v38 + 16;
                    if ((uint64_t)v36 << 4 == v38) goto L_b25;
                }
            L_14169956b:
                if (v2 != v26) {
                    *(uint128_u *)v27 = *(uint128_u *)(g_14a4a7818 + ((uint64_t)(v2 - 1) << 4));
                    v2 = *(uint32_u *)&g_14a4a7814;
                    v23 = *(uint32_u *)&g_14a4a787c;
                }
                v39 = v2 - 1;
                *(uint32_u *)&g_14a4a7814 = v39;
                v2 = v39;
            }
        L_b25:
            if (v25 < 1) break;
            v26 = v25;
            v25 = v25 - 1;
        }
    }
    v40 = *(uint32_u *)&g_14a4a78e4;
    v41 = v23 - 1;
    if (v41 > -1) {
        v42 = (uint32_t)v41;
        v43 = v23;
        for (;;) {
            v44 = (v42 << 4) + (uint64_t)g_14a4a7880;
            if (v40 != 0) {
                v45 = *(uint32_u *)v44;
                v46 = 0;
                for (;;) {
                    if (v45 == *(uint32_u *)(g_14a4a78e8 + v46)) goto L_14169959d;
                    v46 = v46 + 16;
                    if ((uint64_t)v40 << 4 == v46) break;
                }
            }
            v47 = *(uint32_u *)&g_14a4a794c;
            if (v47 != 0) {
                v48 = *(uint32_u *)v44;
                v49 = 0;
                for (;;) {
                    if (v48 == *(uint32_u *)(g_14a4a7950 + v49)) goto L_14169959d;
                    v49 = v49 + 16;
                    if ((uint64_t)v47 << 4 == v49) break;
                }
            }
            v50 = *(uint32_u *)&g_14a4a79b4;
            if (v50 != 0) {
                v51 = *(uint32_u *)v44;
                v52 = 0;
                while (v51 != *(uint32_u *)(g_14a4a79b8 + v52)) {
                    v52 = v52 + 16;
                    if ((uint64_t)v50 << 4 == v52) goto L_b31;
                }
            L_14169959d:
                if (v23 != v43) {
                    *(uint128_t *)v44 = *(uint128_t *)(g_14a4a7880 + ((uint64_t)(v23 - 1) << 4));
                    v23 = *(uint32_u *)&g_14a4a787c;
                    v40 = *(uint32_u *)&g_14a4a78e4;
                }
                v53 = v23 - 1;
                *(uint32_u *)&g_14a4a787c = v53;
                v23 = v53;
            }
        L_b31:
            if (v42 < 1) break;
            v43 = v42;
            v42 = v42 - 1;
        }
    }
    v54 = *(uint32_u *)&g_14a4a794c;
    v55 = v40 - 1;
    if (v55 > -1) {
        v56 = (uint32_t)v55;
        v57 = v40;
        for (;;) {
            v58 = (v56 << 4) + (uint64_t)g_14a4a78e8;
            if (v54 != 0) {
                v59 = *(uint32_u *)v58;
                v60 = 0;
                for (;;) {
                    if (v59 == *(uint32_u *)(g_14a4a7950 + v60)) goto L_1416995cf;
                    v60 = v60 + 16;
                    if ((uint64_t)v54 << 4 == v60) break;
                }
            }
            v61 = *(uint32_u *)&g_14a4a79b4;
            if (v61 != 0) {
                v62 = *(uint32_u *)v58;
                v63 = 0;
                while (v62 != *(uint32_u *)(g_14a4a79b8 + v63)) {
                    v63 = v63 + 16;
                    if ((uint64_t)v61 << 4 == v63) goto L_b36;
                }
            L_1416995cf:
                if (v40 != v57) {
                    *(uint128_u *)v58 = *(uint128_u *)(g_14a4a78e8 + ((uint64_t)(v40 - 1) << 4));
                    v40 = *(uint32_u *)&g_14a4a78e4;
                    v54 = *(uint32_u *)&g_14a4a794c;
                }
                v64 = v40 - 1;
                *(uint32_u *)&g_14a4a78e4 = v64;
                v40 = v64;
            }
        L_b36:
            if (v56 < 1) break;
            v57 = v56;
            v56 = v56 - 1;
        }
    }
    v65 = v54 - 1;
    if (v65 > -1) {
        v66 = *(uint32_u *)&g_14a4a79b4;
        v67 = (uint32_t)v65;
        v68 = v54;
        for (;;) {
            if (v66 != 0) {
                v69 = (v67 << 4) + (uint64_t)g_14a4a7950;
                v70 = *(uint32_u *)v69;
                v71 = 0;
                for (;;) {
                    if (v70 == *(uint32_u *)(g_14a4a79b8 + v71)) {
                        if (v54 != v68) {
                            *(uint128_t *)v69 = *(uint128_t *)(g_14a4a7950 + ((uint64_t)(v54 - 1) << 4));
                            v54 = *(uint32_u *)&g_14a4a794c;
                            v66 = *(uint32_u *)&g_14a4a79b4;
                        }
                        v72 = v54 - 1;
                        *(uint32_u *)&g_14a4a794c = v72;
                        v54 = v72;
                        break;
                    }
                    v71 = v71 + 16;
                    if ((uint64_t)v66 << 4 == v71) break;
                }
            }
            if (v67 < 1) break;
            v68 = v67;
            v67 = v67 - 1;
        }
    }
    v73 = *(uint32_u *)&g_14a4a77ac - 1;
    if (v73 > -1) {
        v74 = (void *)g_14a4a77b0 + ((uint64_t)(uint32_t)v73 << 4);
        v75 = (uint64_t)(uint32_t)v73 + 1;
        for (;;) {
            v76 = (struct s_141699640_0 *)sub_144dd0bd0(v74->f0x0_32);
            if (v76 != NULL) {
                if ((uint8_t)sub_141699640(v76, v74) != 0) goto L_b46;
            }
            v77 = *(uint32_u *)&g_14a4a77ac;
            if ((uint32_t)v75 != v77) {
                *(uint128_t *)v74 = *(uint128_t *)(g_14a4a77b0 + ((uint64_t)(v77 - 1) << 4));
                v78 = *(uint32_u *)&g_14a4a77ac;
            } else {
                v78 = v75;
            }
            *(uint32_u *)&g_14a4a77ac = v78 - 1;
        L_b46:
            if (v75 < 2) break;
            v74 = (void *)v74 - 16;
            v75 = v75 - 1;
        }
    }
    v79 = *(uint32_u *)&g_14a4a7814 - 1;
    if (v79 > -1) {
        v80 = (void *)g_14a4a7818 + ((uint64_t)(uint32_t)v79 << 4);
        v81 = (uint64_t)(uint32_t)v79 + 1;
        for (;;) {
            v82 = (struct s_141699640_0 *)sub_144dd0bd0(v80->f0x0_32);
            if (v82 != NULL) {
                if ((uint8_t)sub_141699640(v82, v80) != 0) goto L_b51;
            }
            v83 = *(uint32_u *)&g_14a4a7814;
            if ((uint32_t)v81 != v83) {
                *(uint128_u *)v80 = *(uint128_u *)(g_14a4a7818 + ((uint64_t)(v83 - 1) << 4));
                v84 = *(uint32_u *)&g_14a4a7814;
            } else {
                v84 = v81;
            }
            *(uint32_u *)&g_14a4a7814 = v84 - 1;
        L_b51:
            if (v81 < 2) break;
            v80 = (void *)v80 - 16;
            v81 = v81 - 1;
        }
    }
    v85 = *(uint32_u *)&g_14a4a787c - 1;
    if (v85 > -1) {
        v86 = (void *)g_14a4a7880 + ((uint64_t)(uint32_t)v85 << 4);
        v87 = (uint64_t)(uint32_t)v85 + 1;
        for (;;) {
            v88 = (struct s_141699640_0 *)sub_144dd0bd0(v86->f0x0_32);
            if (v88 != NULL) {
                if ((uint8_t)sub_141699640(v88, v86) != 0) goto L_b56;
            }
            v89 = *(uint32_u *)&g_14a4a787c;
            if ((uint32_t)v87 != v89) {
                *(uint128_t *)v86 = *(uint128_t *)(g_14a4a7880 + ((uint64_t)(v89 - 1) << 4));
                v90 = *(uint32_u *)&g_14a4a787c;
            } else {
                v90 = v87;
            }
            *(uint32_u *)&g_14a4a787c = v90 - 1;
        L_b56:
            if (v87 < 2) break;
            v86 = (void *)v86 - 16;
            v87 = v87 - 1;
        }
    }
    v91 = *(uint32_u *)&g_14a4a78e4 - 1;
    if (v91 > -1) {
        v92 = (void *)g_14a4a78e8 + ((uint64_t)(uint32_t)v91 << 4);
        v93 = (uint64_t)(uint32_t)v91 + 1;
        for (;;) {
            v94 = (struct s_141699640_0 *)sub_144dd0bd0(v92->f0x0_32);
            if (v94 != NULL) {
                if ((uint8_t)sub_141699640(v94, v92) != 0) goto L_b61;
            }
            v95 = *(uint32_u *)&g_14a4a78e4;
            if ((uint32_t)v93 != v95) {
                *(uint128_u *)v92 = *(uint128_u *)(g_14a4a78e8 + ((uint64_t)(v95 - 1) << 4));
                v96 = *(uint32_u *)&g_14a4a78e4;
            } else {
                v96 = v93;
            }
            *(uint32_u *)&g_14a4a78e4 = v96 - 1;
        L_b61:
            if (v93 < 2) break;
            v92 = (void *)v92 - 16;
            v93 = v93 - 1;
        }
    }
    v97 = *(uint32_u *)&g_14a4a794c - 1;
    if (v97 > -1) {
        v98 = (void *)g_14a4a7950 + ((uint64_t)(uint32_t)v97 << 4);
        v99 = (uint64_t)(uint32_t)v97 + 1;
        for (;;) {
            v100 = (struct s_141699640_0 *)sub_144dd0bd0(v98->f0x0_32);
            if (v100 != NULL) {
                if ((uint8_t)sub_141699640(v100, v98) != 0) goto L_b66;
            }
            v101 = *(uint32_u *)&g_14a4a794c;
            if ((uint32_t)v99 != v101) {
                *(uint128_t *)v98 = *(uint128_t *)(g_14a4a7950 + ((uint64_t)(v101 - 1) << 4));
                v102 = *(uint32_u *)&g_14a4a794c;
            } else {
                v102 = v99;
            }
            *(uint32_u *)&g_14a4a794c = v102 - 1;
        L_b66:
            if (v99 < 2) break;
            v98 = (void *)v98 - 16;
            v99 = v99 - 1;
        }
    }
    v103 = *(uint32_u *)&g_14a4a79b4 - 1;
    if (v103 <= -1) {
        return;
    }
    v104 = (void *)g_14a4a79b8 + ((uint64_t)(uint32_t)v103 << 4);
    v105 = (uint64_t)(uint32_t)v103 + 1;
    for (;;) {
        v106 = (struct s_141699640_0 *)sub_144dd0bd0(v104->f0x0_32);
        if (v106 != NULL) {
            if ((uint8_t)sub_141699640(v106, v104) != 0) goto L_b71;
        }
        v107 = *(uint32_u *)&g_14a4a79b4;
        if ((uint32_t)v105 != v107) {
            *(uint128_u *)v104 = *(uint128_u *)(g_14a4a79b8 + ((uint64_t)(v107 - 1) << 4));
            v108 = *(uint32_u *)&g_14a4a79b4;
        } else {
            v108 = v105;
        }
        *(uint32_u *)&g_14a4a79b4 = v108 - 1;
    L_b71:
        if (v105 < 2) break;
        v104 = (void *)v104 - 16;
        v105 = v105 - 1;
    }
    return;
}

int32_t sub_141699640(struct s_141699640_0 *a1, struct s_141699640_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v3, v4, v11, v15;
    struct s_141699640_32 *v2;
    uint8_t v5;
    struct s_141699640_33 *v6;
    uint128_t v7, v8, v9;
    struct s_145234a80_0 *v10;
    float v12;
    uint64_t v13;
    struct s_141699640_34 *v14;
    uint32_t local_38c;
    uint8_t local_388[32];
    uint8_t local_368[821];

    v1 = a1->f0x9c_32;
    v2 = (struct s_141699640_32 *)sub_144da0df0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2->f0x4_32;
    v4 = (rdi & 0xffffffffffffff00) | 1;
    if (v3 == 1) {
        v5 = a1->f0xfa_8 - 1;
        if (v5 <= 13 && ((uint32_t)0x38f1 >> ((uint32_t)v5 & 0x1f)) & 1) {
            return v4;
        }
        if ((uint8_t)sub_144dd0a60(v1) != 0) {
            return v4;
        }
        v6 = (struct s_141699640_33 *)sub_144eb34d0(v1);
        if (v6 != NULL && (v6->f0x10_32 & 0x12) == 2 && (v2->f0x28_32 & 6) == 4) {
            return v4;
        }
        if ((uint8_t)sub_14506c670(a1->f0x20_64, v1) != 0) {
            if (25.0f > a2->f0xc_f32) {
                return v4;
            }
        }
        sub_144fe3470(local_368, a1, 1);
        v7 = *(uint128_t *)local_368;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            if (25.0f > a2->f0xc_f32) {
                return v4;
            }
        }
    } else if (v3 == 3 || (v3 == 2 && (v2->f0x28_8 & 6) == 0)) {
        return v4;
    }
    v10 = *(ptr_u *)&g_14ab56e38;
    if (v10 != NULL) {
        if (sub_145234a80(v10, 1, 1) == (uint64_t)a1) {
            return v4;
        }
    }
    v11 = v2->f0x80_32;
    if (v11 != 0 && *(uint32_u *)&g_14abbef40 - v11 <= 249) {
        return 0;
    }
    sub_142e289f0(local_368, a1);
    *(uint64_u *)local_368 = 0x2002a40;
    sub_140549630(a1, &local_368[8]);
    if (a2->f0x4_32 == 1) {
        *(uint8_t *)local_368 = *(uint8_t *)local_368 | 0x20;
        v12 = f32_fma(f32_sqrt(a2->f0xc_f32), 0.1f, -0.5f);
        *(uint32_u *)&local_368[788] = v_select32x4(insert128(0x3dcccccd, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0xbecccccd, as_u32(f32_fma(f32_min_x86(1.0f, v12), -0.4f, 0.5f)), 0, 32));
    }
    v13 = sub_142e28a70(a1, local_368);
    if ((uint8_t)v13 != 0 && *(uint8_t *)&local_368[820] == 1) {
        v14 = *(ptr_u *)&g_14abbe8c8;
        v15 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        local_38c = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
        *(ptr_u *)local_388 = &local_38c;
        *(ptr_u *)&local_388[8] = (void *)sub_142e292c0;
        *(ptr_u *)&local_388[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_388[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_388);
    }
    return ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | ((uint8_t)v13 ^ 1);
}
