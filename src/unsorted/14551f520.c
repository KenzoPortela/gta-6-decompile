#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14551f520.h"
#include "unsorted/140014c20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f25f0.h"
#include "unsorted/140502de0.h"
#include "unsorted/140de50d0.h"
#include "unsorted/1410a2e70.h"
#include "unsorted/14133a950.h"
#include "unsorted/1414f2ad0.h"
#include "unsorted/1414f2ef0.h"
#include "unsorted/1414f2f30.h"
#include "unsorted/1414f2fb0.h"
#include "unsorted/1414f3040.h"
#include "unsorted/141b9c880.h"
#include "unsorted/141b9c8f0.h"
#include "unsorted/1436cddd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145752910.h"

void sub_14551f520(struct class_1465cf8b0 *a1)
{
    struct s_14551f520_32 *v1;
    uint64_t v2, v3, v5, v11, v16, v20, v23, v24, v40, v47, v50, v51, v55, v61, v64, v67, v71, v73, v74;
    struct s_14551f520_33 *v4;
    uint32_t v6, v8, v15, v17, v21, v31, v36, v52, v60, v62, v63, v66, v68;
    struct s_14551f520_34 *v7;
    struct s_14551f520_35 *v9, *v12, *v14, *v28;
    void *v10, *v26, *v29, *v32, *v35, *v38, *v53, *v76;
    struct s_14551f520_36 *v13;
    struct s_14551f520_37 *v18, *v19;
    bool v22;
    struct s_14551f520_38 *v25;
    struct s_14551f520_39 *v27;
    struct s_14551f520_40 *v30;
    struct s_14551f520_45 *v33, *v34;
    uint128_t v37, v43, v44, v45;
    uint8_t v39, v54, v57;
    float v41, v46;
    struct s_14551f520_50 *v42;
    struct s_14551f520_51 *v48;
    struct s_14551f520_47 *v49;
    struct s_14551f520_46 *v56;
    struct s_14551f520_48 *v58;
    struct s_14551f520_49 *v59;
    int32_t v65, v72;
    struct s_14551f520_41 *v69, *v70;
    struct s_14551f520_42 *v75;
    struct s_14551f520_43 *v77;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint128_t local_88;

    v1 = (struct s_14551f520_32 *)a1->f0x10_64;
    v2 = sub_144db7a60(v1);
    local_d0 = v2;
    if (v2 == 0) {
        return;
    }
    v3 = sub_140de5e80(v1, a1->f0x98_32);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14551f520_33 *)sub_1414f2ef0(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = sub_144db7a60(v1);
    v6 = (uint32_t)sub_1414f2f30(v4->f0x20_64, v4->f0x28_16, v5);
    if (v6 > 7) {
        return;
    }
    if (v1 != NULL) {
        v7 = (struct s_14551f520_34 *)v1->f0x18_64;
        if (v7 != NULL) {
            if ((uint8_t)VCALL(v7, 0)(v7, 0x299c2d7b, v5)   != 0) {
                v8 = v7->f0x2c_32;
                if (v8 == 0) {
                    v9 = NULL;
                } else {
                    v10 = (void *)v7->f0x30_64;
                    v11 = 0;
                    do {
                        v12 = *(ptr_u *)(v10 + v11);
                        if (v12 == NULL) goto continue_b58;
                        if ((uint8_t)VCALL(v12, 0)(v12, 0x5af436cc)   != 0) {
                            v9 = (uint8_t)VCALL(v12, 0)(v12, 0x5af436cc)   != 0 ? v12 : NULL;
                            goto L_b12;
                        }
                    continue_b58:
                        v11 = v11 + 8;
                    } while ((uint64_t)v8 << 3 != v11);
                    v9 = NULL;
                }
            L_b12:
                a1->f0x18_64 = (uint64_t)v9;
            }
        }
    }
    local_d4 = v6;
    *(uint64_u *)&local_a8[24] = v3;
    v13 = (struct s_14551f520_36 *)a1->f0x8_64;
    if (v13->f0x38_16 != 0 && v13->f0x41_8 == 0) {
        sub_1414f31a0(a1);
        sub_141b9c880((void *)a1 + 72);
        sub_141b9c8f0((void *)a1 + 72, (void *)a1 + 48);
        sub_1414f2fb0(a1); return;
    }
    v14 = (struct s_14551f520_35 *)a1->f0x18_64;
    if (v14 != NULL) {
        v15 = a1->f0x38_32;
        if (v15 != 0) {
            v16 = 0;
            v17 = v15;
            do {
                v18 = *(ptr_u *)(a1->f0x30_64 + (v16 << 3));
                if (v18 == NULL) goto continue_b20;
                do {
                    v19 = (struct s_14551f520_37 *)v18->f0x10_64;
                    sub_144d9c130(v18);
                    v18 = v19;
                } while (v18 != NULL);
                v17 = a1->f0x38_32;
            continue_b20:
                v16 = v16 + 1;
            } while (v16 < v17);
        }
        v20 = a1->f0x30_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        a1->f0x40_32 = 0;
        a1->f0x38_32 = 0;
        v21 = v14->f0x50_32;
        a1->f0x38_32 = v21;
        a1->f0x40_32 = v14->f0x58_32;
        a1->f0x3c_32 = 0;
        a1->f0x30_64 = sub_144f97130((int32_t)v21 > -1 ? (int64_t)(int32_t)v21 << 3 : -1);
        v22 = v21 == 0;
        if (!v22) {
            v23 = 0;
            do {
                v24 = v23 << 3;
                v25 = *(ptr_u *)(v14->f0x48_64 + v24);
                *(uint64_u *)(a1->f0x30_64 + v24) = 0;
                if (v25 == NULL) goto continue_b30;
                v26 = (void *)(v24 + a1->f0x30_64);
                do {
                    v27 = (struct s_14551f520_39 *)sub_144f97130(24);
                    if (v27 != NULL) {
                        v27->f0x0_32 = v25->f0x0_32;
                        v27->f0x8_64 = v25->f0x8_64;
                        v27->f0x10_64 = 0;
                    }
                    *(ptr_u *)v26 = v27;
                    v25 = (struct s_14551f520_38 *)v25->f0x10_64;
                    v26 = (void *)v27 + 16;
                } while (v25 != NULL);
            continue_b30:
                v23 = v23 + 1;
            } while (v23 != v21);
        }
        a1->f0x47_8 = 0;
        v28 = (struct s_14551f520_35 *)a1->f0x18_64;
        if (v13->f0x14_8 == 1) {
            v29 = (void *)v28 + 104;
        } else {
            v29 = (void *)v28 + 96;
        }
        v30 = *(ptr_u *)v29;
        if (v30 != NULL) {
            if (!v22) {
                v31 = *(uint32_u *)(v30->f0x8_64 + 8);
                v32 = (void *)(a1->f0x30_64 + ((uint64_t)(v31 % v21) << 3));
                v33 = *(ptr_u *)v32;
                if (v33 != NULL) {
                    if (v31 != v33->f0x0_32) {
                        for (;;) {
                            v34 = (struct s_14551f520_45 *)v33->f0x10_64;
                            if (v34 == NULL) goto L_b65;
                            if (v31 == v34->f0x0_32) {
                                v32 = (void *)v33 + 16;
                                v33 = v34;
                                break;
                            }
                            v33 = v34;
                        }
                    }
                    *(uint64_u *)v32 = v33->f0x10_64;
                    sub_144d9c130(v33);
                    a1->f0x40_32 = a1->f0x40_32 - 1;
                }
            }
        L_b65:
            if ((uint8_t)a1->vt->vf0(a1, 0xc773f3c8)   == 0) {
                if ((uint8_t)a1->vt->vf0(a1, 0xe3eeaa03)   == 0) goto L_b67;
            }
            if (*(uint8_t *)(a1->f0x8_64 + 96) == 1) {
                v35 = (void *)local_d0;
                local_b0 = 0;
                local_88 = *(uint128_t *)(v35 + 112);
                sub_144dc3790(&local_88, local_a8);
                v36 = v30->f0x1c_32;
                if (v36 == 0) goto L_b34;
                v37 = *(uint128_t *)local_a8;
                v38 = (void *)v30->f0x20_64;
                v39 = local_d4;
                local_d0 = 0;
                v40 = 0;
                v41 = 3.4028235e38f;
                do {
                    v42 = *(ptr_u *)(v38 + v40);
                    if (v42 != NULL && (v42->f0x14_8 & shl8(1, v39 & 0x1f)) == 0) {
                        VCALL(v42, 5)(v42, local_c8);
                        v43 = v_fsub32x4(*(uint128_t *)local_c8, v37);
                        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                        v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
                        local_d0 = v41 > v46 ? (uint64_t)v42 : local_d0;
                        v41 = f32_min_x86(v46, v41);
                    }
                    v40 = v40 + 8;
                } while ((uint64_t)v36 << 3 != v40);
                v47 = local_d0;
                local_b0 = v47;
                if (v47 == 0) goto L_b34;
                v48 = (struct s_14551f520_51 *)local_d0;
                v48->f0x14_8 = v48->f0x14_8 | shl8(1, (uint8_t)local_d4 & 0x1f);
                v49 = (struct s_14551f520_47 *)v48->f0x8_64;
                v50 = (uint64_t)local_c8;
                v51 = (uint64_t)&local_b0;
                goto L_b77;
            }
        L_b67:
            v52 = v30->f0x1c_32;
            if (v52 == 0) goto L_b34;
            v53 = (void *)v30->f0x20_64;
            v54 = shl8(1, (uint8_t)local_d4 & 0x1f);
            v55 = 0;
            do {
                v56 = *(ptr_u *)(v53 + v55);
                if (v56 == NULL) goto continue_14551f9d1;
                v57 = v56->f0x14_8;
                if ((v57 & v54) == 0) {
                    *(ptr_u *)local_a8 = v56;
                    v56->f0x14_8 = v57 | v54;
                    v49 = (struct s_14551f520_47 *)v56->f0x8_64;
                    v50 = (uint64_t)local_c8;
                    v51 = (uint64_t)local_a8;
                    goto L_b77;
                }
            continue_14551f9d1:
                v55 = v55 + 8;
            } while ((uint64_t)v52 << 3 != v55);
            goto L_b34;
        L_b77:
            *(uint32_u *)v50 = v49->f0x8_32;
            sub_14133add0((void *)a1 + 48, v50, v51);
        }
    }
L_b34:
    if (a1->f0x40_32 == 0) {
        v58 = *(ptr_u *)&local_a8[24];
        sub_145752910(v58->f0x30_64, v58->f0x504_32, (void *)a1 + 48);
    }
    if (v13->f0x28_16 != 0) {
        v59 = (void *)v13 + 24;
        v60 = 0;
        for (;;) {
            v61 = v59->f0x8_64 + ((uint64_t)v60 << 3);
            v62 = *(uint32_u *)v61;
            v63 = *(uint32_u *)(v61 + 4);
            *(uint32_u *)local_c8 = v63;
            if (v62 != 0 && v63 != 0) {
                v64 = sub_140504440(a1->f0x30_64, a1->f0x38_32, v62);
                *(uint64_u *)local_a8 = v64;
                if (v64 != 0) {
                    sub_1436d6540((void *)a1 + 48, v62);
                    if (sub_140504440(a1->f0x30_64, a1->f0x38_32, v63) != 0) {
                        sub_1436d6540((void *)a1 + 48, v63);
                    }
                    sub_14133add0((void *)a1 + 48, local_c8, local_a8);
                }
            }
            v65 = v60 + 1;
            if (v65 < v59->f0x10_16) {
                v60 = v65;
            } else {
                v60 = 0;
                v59 = NULL;
            }
            if (v60 != 0) continue;
            if (v59 == NULL) break;
        }
    }
    if (v13->f0x38_16 != 0) {
        sub_1414f31a0(a1);
    }
    v66 = a1->f0x50_32;
    if (v66 != 0) {
        v67 = 0;
        v68 = v66;
        do {
            v69 = *(ptr_u *)(a1->f0x48_64 + (v67 << 3));
            if (v69 == NULL) goto continue_b42;
            do {
                v70 = (struct s_14551f520_41 *)v69->f0x10_64;
                sub_144d9c130(v69);
                v69 = v70;
            } while (v69 != NULL);
            v68 = a1->f0x50_32;
        continue_b42:
            v67 = v67 + 1;
        } while (v67 < v68);
    }
    v71 = a1->f0x48_64;
    if (v71 != 0) {
        sub_144d9c130(v71);
    }
    v72 = a1->f0x38_32;
    a1->f0x50_32 = v72;
    a1->f0x58_32 = a1->f0x40_32;
    a1->f0x54_32 = 0;
    a1->f0x48_64 = sub_144f97130(v72 > -1 ? (int64_t)v72 << 3 : -1);
    if (v72 != 0) {
        v73 = 0;
        do {
            v74 = v73 << 3;
            v75 = *(ptr_u *)(a1->f0x30_64 + v74);
            *(uint64_u *)(a1->f0x48_64 + v74) = 0;
            if (v75 == NULL) goto continue_b52;
            v76 = (void *)(v74 + a1->f0x48_64);
            do {
                v77 = (struct s_14551f520_43 *)sub_144f97130(24);
                if (v77 != NULL) {
                    v77->f0x0_32 = v75->f0x0_32;
                    v77->f0x8_64 = v75->f0x8_64;
                    v77->f0x10_64 = 0;
                }
                *(ptr_u *)v76 = v77;
                v75 = (struct s_14551f520_42 *)v75->f0x10_64;
                v76 = (void *)v77 + 16;
            } while (v75 != NULL);
        continue_b52:
            v73 = v73 + 1;
        } while (v73 != (uint32_t)v72);
    }
    a1->f0x5f_8 = 0;
    sub_1414f2fb0(a1);
    return;
}
