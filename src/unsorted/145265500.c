#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145265500.h"
#include "unsorted/140003a10.h"
#include "unsorted/140005030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1403930b0.h"
#include "unsorted/1404246d0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144ea5460.h"
#include "unsorted/144ea55a0.h"
#include "unsorted/14537b1c0.h"
#include "unsorted/14540ab70.h"

void sub_145265500(void *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v5, v6, v7, v10, v11, v12, v14, v15, v16, v26, v31, v32, v33, v35, v39, v40, v41, v43,
        v45, v46, v47, v57, v65, v68, v69, v70, v71, v73, v75, v76, v77, v78, v89, v90, v101;
    void *v2, *v13, *v21, *v38, *v44, *v53, *v74, *v84, *v88;
    struct s_140424a40_0 *v3;
    uint32_t v4, v8, v9, v17, v19, v20, v23, v24, v25, v27, v28, v29, v30, v36, v37, v48, v50, v51, v52,
        v55, v56, v58, v59, v60, v61, v62, v63, v64, v66, v67, v79, v81, v82, v83, v86, v87, v92, v93,
        v94, v95, v96, v97, v98, v99, v100;
    uint128_t v18, v22, v54, v85;
    struct s_145265c50_0 *v34;
    struct s_145265500_32 *v42;
    uint8_t v49, v80, v91;
    struct s_145265500_34 *v72;
    uint8_t local_92;
    uint8_t local_91;
    uint64_t local_90;
    uint8_t local_88[8];
    uint8_t local_7c[36];

    *(uint32_u *)local_88 = a3;
    v1 = a7;
    v2 = (void *)a6;
    v3 = (struct s_140424a40_0 *)sub_140424830(a5, a2);
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)v2;
    local_90 = a4;
    *(ptr_u *)&local_7c[12] = a1;
    *(uint64_u *)&local_7c[4] = v1;
    v5 = a2 >> 32;
    v6 = a2 >> 40;
    local_91 = (uint8_t)(a2 >> 32);
    local_92 = (uint8_t)(a2 >> 40);
    *(ptr_u *)&local_7c[28] = v2;
    *(uint64_u *)&local_7c[20] = a2;
    if (v4 == 0) {
        v7 = __clobbered_r9;
        v8 = v4 << 4;
    } else {
        v9 = v4 - 1;
        v10 = v6 & 0xff;
        v11 = (((v5 & 0xff) + 0x651e95c4d06fbfb1) ^ v10) * 0x9ddfea08eb382d69;
        v12 = ((v11 >> 47) ^ (v10 ^ v11)) * 0x9ddfea08eb382d69;
        v13 = v2 + 16;
        v14 = ((v12 >> 47) ^ v12) * 0x9ddfea08eb382d69;
        v15 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v14) * 0x9ddfea08eb382d69;
        v16 = ((v15 >> 47) ^ (v14 ^ v15)) * 0x9ddfea08eb382d69;
        v17 = ((v16 >> 47) ^ v16) * 0x9ddfea08eb382d69;
        v18 = (uint8_t)v17 & 0x7f;
        v19 = v17 >> 7;
        for (;;) {
            v20 = v19 & v9;
            v21 = v13 + (uint64_t)v20 * 208;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v23 != 0) {
                v24 = (uint16_t)v23;
                do {
                    v25 = ctz32(v24);
                    v26 = (uint64_t)v21 + 16 + (uint64_t)v25 * 12;
                    if (*(uint32_u *)v26 != (uint32_t)a2 || *(uint8_t *)(v26 + 4) != local_91 || *(uint8_t *)(v26 + 5) != local_92) goto continue_145265b0f;
                    v27 = v25 | (v20 << 4);
                    if (v27 == -1) {
                        v7 = v9;
                        v8 = v4 << 4;
                        goto L_b12;
                    }
                    v28 = v4 << 4;
                    if (v27 == v28) {
                        v8 = v27;
                        v7 = v9;
                        goto L_b12;
                    }
                    v8 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v8 >> 4) * 208 + (v8 & 0xf)))) {
                            v7 = 0;
                            goto L_b12;
                        }
                        v29 = v8 + 1;
                        if (v28 == v29) {
                            v8 = v28;
                            v7 = 0;
                            goto L_b12;
                        }
                        v8 = v29;
                    }
                continue_145265b0f:
                    v30 = (v24 - 1) & v24;
                    v24 = v30;
                } while (v24 != 0);
            }
            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                v7 = v9;
                break;
            }
            v19 = v20 + 1;
        }
        v8 = v4 << 4;
    }
L_b12:
    v31 = (uint64_t)(v4 & 0xfffffff) * 208 + 16;
    v32 = (uint64_t)(v8 >> 4) * 208 + (v8 & 0xf) * 12;
    v33 = v32 + 16;
    if (((local_91 != 0) & (local_92 != 0)) != 0) {
        if (v33 == v31) goto L_b29;
        v34 = (struct s_145265c50_0 *)local_90;
    } else {
        v34 = (struct s_145265c50_0 *)local_90;
        if (v33 == v31) goto L_b29;
        if ((uint8_t)sub_145265d10(v34, v3, local_91, (v7 & 0xffffffffffffff00) | local_92) != 0) goto L_b29;
    }
    if ((uint8_t)sub_145265c50(v34, v3) == 0) {
        if ((uint8_t)sub_145265ca0(v34, v3) == 0) {
            v35 = *(uint64_u *)&local_7c[28] + v32;
            v36 = *(uint32_u *)local_88;
            v37 = *(int8_t *)(v35 + 42);
            v38 = (void *)(v35 + 40);
            if (v37 != v36) {
                if ((uint8_t)sub_144da4370(((uint64_t)v37 & 0xffffffffffffff00) | *(uint8_t *)(v35 + 43)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&local_7c[12] + 8) = 1;
                }
                sub_14537b1c0(v38, v36);
            }
            v39 = v6 & 0xff;
            v40 = *(uint64_u *)&local_7c[20];
            v41 = (((v5 & 0xff) + 0x651e95c4d06fbfb1) ^ v39) * 0x9ddfea08eb382d69;
            v42 = *(ptr_u *)&local_7c[4];
            v43 = ((v41 >> 47) ^ (v39 ^ v41)) * 0x9ddfea08eb382d69;
            v44 = (void *)v42 + 16;
            v45 = ((v43 >> 47) ^ v43) * 0x9ddfea08eb382d69;
            v46 = (((uint64_t)(uint32_t)v40 + 0x651e95c4d06fbfb1) ^ v45) * 0x9ddfea08eb382d69;
            v47 = ((v46 >> 47) ^ (v45 ^ v46)) * 0x9ddfea08eb382d69;
            v48 = ((v47 >> 47) ^ v47) * 0x9ddfea08eb382d69;
            v49 = (uint8_t)v48 & 0x7f;
            v50 = v42->f0x0_32;
            if (v50 == 0) {
                __trap("bp");
            }
            v51 = v48 >> 7;
            for (;;) {
                v52 = v51 & (v50 - 1);
                v53 = v44 + (uint64_t)v52 * 208;
                v54 = *(uint128_t *)v53;
                v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16((uint128_t)v49, (uint128_t)v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v55 != 0) {
                    v56 = (uint16_t)v55;
                    for (;;) {
                        v57 = (uint64_t)v53 + 16 + (uint64_t)ctz32(v56) * 12;
                        if (*(uint32_u *)v57 == (uint32_t)v40 && *(uint8_t *)(v57 + 4) == local_91 && *(uint8_t *)(v57 + 5) == local_92) {
                            return;
                        }
                        v58 = (v56 - 1) & v56;
                        if (v58 == 0) break;
                        v56 = v58;
                    }
                }
                v59 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                if (v59 == 0) goto continue_145265be0;
                v60 = v42->f0x4_32;
                if (v60 == v50 * 1392 / 100) break;
                v61 = ctz32(v59);
                v62 = v50 << 4;
                v63 = (v52 << 4) | v61;
                *(uint8_t *)(v53 + v61) = v49;
                v42->f0x4_32 = v60 + 1;
                if (v63 == v62) {
                    v64 = v62;
                    v65 = (uint64_t)v44 + (uint64_t)(v64 >> 4) * 208 + (uint64_t)(v64 & 0xf) * 12;
                    *(uint64_u *)(v65 + 16) = v40;
                    sub_144ea55a0(v65 + 24, v38); return;
                }
                v66 = v63;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v44 + (uint64_t)(v66 >> 4) * 208 + (v66 & 0xf)))) {
                        v64 = v66;
                        v65 = (uint64_t)v44 + (uint64_t)(v64 >> 4) * 208 + (uint64_t)(v64 & 0xf) * 12;
                        *(uint64_u *)(v65 + 16) = v40;
                        sub_144ea55a0(v65 + 24, v38); return;
                    }
                    v67 = v66 + 1;
                    v66 = v67;
                } while (v62 != v66);
                v64 = v62;
                v65 = (uint64_t)v44 + (uint64_t)(v64 >> 4) * 208 + (uint64_t)(v64 & 0xf) * 12;
                *(uint64_u *)(v65 + 16) = v40;
                sub_144ea55a0(v65 + 24, v38); return;
            continue_145265be0:
                v51 = v52 + 1;
            }
            __trap("bp");
        }
    }
L_b29:
    v68 = *(uint64_u *)&local_7c[20];
    *(uint8_t *)(*(uint64_u *)&local_7c[12] + 8) = 1;
    sub_14540ab70(local_7c);
    sub_14537b1c0(local_7c, *(uint32_u *)local_88);
    v69 = v5 & 0xff;
    v70 = v6 & 0xff;
    v71 = (uint32_t)v68;
    v72 = *(ptr_u *)&local_7c[4];
    v73 = ((v69 + 0x651e95c4d06fbfb1) ^ v70) * 0x9ddfea08eb382d69;
    v74 = (void *)v72 + 16;
    v75 = ((v73 >> 47) ^ (v70 ^ v73)) * 0x9ddfea08eb382d69;
    v76 = ((v75 >> 47) ^ v75) * 0x9ddfea08eb382d69;
    v77 = ((v71 + 0x651e95c4d06fbfb1) ^ v76) * 0x9ddfea08eb382d69;
    v78 = ((v77 >> 47) ^ (v76 ^ v77)) * 0x9ddfea08eb382d69;
    v79 = ((v78 >> 47) ^ v78) * 0x9ddfea08eb382d69;
    v80 = (uint8_t)v79 & 0x7f;
    v81 = v72->f0x0_32;
    if (v81 == 0) {
        local_90 = v71;
        __trap("bp");
    }
    v82 = v79 >> 7;
    for (;;) {
        v83 = v82 & (v81 - 1);
        v84 = v74 + (uint64_t)v83 * 208;
        v85 = *(uint128_t *)v84;
        v86 = movemask8x16(v_eq8x16(v85, v_shuffle8x16((uint128_t)v80, (uint128_t)v80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v86 != 0) {
            local_90 = v71;
            v87 = (uint16_t)v86;
            v88 = v84 + 16;
            for (;;) {
                v89 = (uint64_t)ctz32(v87) * 12;
                if (*(uint32_u *)(v88 + v89) == (uint32_t)v68) {
                    *(ptr_u *)local_88 = v88;
                    v90 = *(uint64_u *)local_88 + v89;
                    v91 = local_91;
                    *(uint64_u *)&local_7c[4] = v90;
                    if (*(uint8_t *)(v90 + 4) != v91) {
                        v88 = *(ptr_u *)local_88;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)&local_7c[4] + 5) == local_92) {
                            sub_144ea5460(local_7c);
                            return;
                        }
                        v88 = *(ptr_u *)local_88;
                    }
                }
                v92 = (v87 - 1) & v87;
                if (v92 == 0) {
                    v71 = local_90;
                    break;
                }
                v87 = v92;
            }
        }
        v93 = movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0));
        if (v93 == 0) goto continue_145265c25;
        v94 = v72->f0x4_32;
        if (v94 == v81 * 1392 / 100) {
            local_90 = v71;
            __trap("bp");
        }
        v95 = ctz32(v93);
        v96 = v81 << 4;
        v97 = (v83 << 4) | v95;
        *(uint8_t *)(v84 + v95) = v80;
        v72->f0x4_32 = v94 + 1;
        if (v97 == v96) {
            v98 = v96;
        } else {
            v99 = v97;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v74 + (uint64_t)(v99 >> 4) * 208 + (v99 & 0xf)))) {
                    v98 = v99;
                    goto L_b38;
                }
                v100 = v99 + 1;
                v99 = v100;
            } while (v96 != v99);
            v98 = v96;
        }
    L_b38:
        v101 = (uint64_t)v74 + (uint64_t)(v98 >> 4) * 208 + (uint64_t)(v98 & 0xf) * 12;
        *(uint64_u *)(v101 + 16) = (v69 << 32) | v71 | ((v68 & 0xffff000000000000) | (v70 << 40));
        sub_144ea55a0(v101 + 24, local_7c);
        break;
    continue_145265c25:
        v82 = v83 + 1;
    }
    sub_144ea5460(local_7c);
    return;
}

uint64_t sub_145265c50(struct s_145265c50_0 *a1, struct s_140424a40_0 *a2)
{
    void *v1;

    if (a1->f0x30_8 == 1) {
        v1 = (void *)sub_1404248f0(a1);
        return sub_140424a40(a2, sub_140424900(a1), v1);
    }
    return 0;
}

int32_t sub_145265ca0(struct s_145265ca0_0 *a1, struct s_145265ca0_1 *a2)
{
    uint8_t v1, v4;
    void *v2;
    struct s_145265ca0_32 *v3;

    if (a1->f0x32_8 == 1) {
        v1 = a2->f0xf7_8;
        v2 = (void *)a2->f0x70_64;
        v3 = (struct s_145265ca0_32 *)sub_140424910(a1, v2, v1);
        v4 = *(uint8_t *)(sub_140426f60(a1, v2, v1) + 8);
        return sub_140424a30(a2->f0x11f_8, v4, v3->f0x8_8);
    }
    return 0;
}

int32_t sub_145265d10(struct s_145265d10_0 *a1, struct s_145265d10_1 *a2, uint8_t a3, uint32_t a4)
{
    uint8_t v1;
    void *v2, *v5;
    struct s_140424940_1 *v3;
    struct s_140424940_2 *v4;
    uint64_t v6;
    uint8_t local_40[12];
    uint8_t local_34[12];

    if (a1->f0x31_8 == 1) {
        if (((uint8_t)a4 | a3) == 0) {
            v1 = a2->f0xf7_8;
            v2 = (void *)a2->f0x70_64;
            v3 = (struct s_140424940_1 *)sub_140424910(a1, v2, v1);
            v4 = (struct s_140424940_2 *)sub_140426f60(a1, v2, v1);
            return sub_140424940(a2->f0x114_32, v3, v4);
        }
        v5 = (void *)a2->f0x70_64;
        sub_140427020(local_34, sub_140424910(a1, v5, a2->f0xf7_8), a3, (uint8_t)a4);
        sub_140427020(local_40, sub_140426f60(a1, a2->f0x70_64, a2->f0xf7_8), a3, (uint8_t)a4);
        v6 = sub_140424940(a2->f0x114_32, local_34, local_40);
    } else {
        v6 = 0;
    }
    return v6;
}
