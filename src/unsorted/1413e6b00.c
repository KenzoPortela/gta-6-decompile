#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413e6b00.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140018d40.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1404dd7c0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/14093e000.h"
#include "unsorted/140dc1600.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/1410fc060.h"
#include "unsorted/1424b2200.h"
#include "unsorted/144da28f0.h"
#include "unsorted/14501ba00.h"
#include "unsorted/145426830.h"
#include "unsorted/145426b00.h"

void sub_1413e6b00(struct s_1413e6b00_0 *a1, struct s_1413e6b00_1 *a2, struct s_1413e6b00_2 *a3, struct s_145426b00_1 *a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t r14;
    uint32_t v1, v4, v10, v12, v14, v16, v17, v20, v22, v23, v24, v25, v27, v30, v31, v34, v36, v37, v38,
        v39, v41, v44, v45, v48, v50, v51, v52, v53, v55, v58, v59, v62, v64, v65, v66, v67, v69, v72,
        v73, v76, v78, v79, v80, v82;
    struct s_1413e6b00_32 *v2;
    uint64_t v3, v6;
    uint8_t v5, v7, v8, v9, v81;
    struct s_1413e6b00_33 *v11;
    void *v13, *v18, *v21, *v28, *v32, *v35, *v42, *v46, *v49, *v56, *v60, *v63, *v70, *v74, *v77;
    uint128_t v15, v19, v29, v33, v43, v47, v57, v61, v71, v75;
    struct s_1413e6b00_34 *v26;
    struct s_1413e6b00_35 *v40;
    struct s_1413e6b00_36 *v54;
    struct s_1413e6b00_37 *v68;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[16];

    v1 = a5;
    a1->f0xc_8 = a6;
    a1->f0x130_32 = v1;
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v2->f0x8_32;
    v4 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v3) & 0x1ffff;
    a1->f0x134_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    if ((uint8_t)VCALL(a3, 1)(a3, 0x77b14c55, a3, v3)   == 0) {
        return;
    }
    sub_140dc1770((void *)a1 + 16, &g_1463c0910);
    a1->f0x8_32 = a3->f0x8_32;
    v5 = a1->f0xc_8;
    v6 = (r14 & 0xffffffffffffff00) | v5;
    if (a4 == NULL) {
        if ((v5 & 0x10) != 0) {
            a4 = (struct s_145426b00_1 *)sub_145426830(a2, a3->f0x1e8_64, a3->f0x1f0_16, a7);
            v6 = (r14 & 0xffffffffffffff00) | a1->f0xc_8;
        } else {
            a4 = NULL;
        }
    }
    v7 = (uint8_t)v6 & 1;
    *(uint128_t *)local_a8 = 0;
    *(uint32_u *)&local_a8[16] = 0;
    *(uint16_u *)&local_a8[21] = 1;
    *(uint64_u *)&local_a8[24] = 0;
    sub_14093e000(local_a8);
    *(uint8_t *)&local_a8[20] = v7;
    sub_145426b00(a3, a4, a2, local_a8);
    a1->f0xa0_64 = *(uint64_u *)&local_a8[24];
    sub_1402d9100((void *)a1 + 24, *(uint32_u *)local_a8, v1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    v8 = a1->f0xc_8;
    if ((v8 & 2) == 0) {
        v9 = v8;
    } else {
        *(uint128_t *)local_88 = 0;
        *(uint32_u *)&local_88[16] = 0;
        *(uint16_u *)&local_88[21] = 1;
        *(uint64_u *)&local_88[24] = 0;
        sub_14093e000(local_88);
        *(uint8_t *)&local_88[20] = v7 == 0;
        sub_145426b00(a3, a4, a2, local_88);
        v10 = *(uint32_u *)local_88;
        if (v10 != 0) {
            v11 = *(ptr_u *)&g_14ab73ae8;
            v12 = v11->f0x20_32;
            if (v12 == 0) {
            } else {
                v13 = (void *)v11->f0x28_64;
                v14 = v12 - 1;
                v15 = (uint8_t)v10 & 0x7f;
                v16 = v10 >> 7;
                for (;;) {
                    v17 = v16 & v14;
                    v18 = v13 + (uint64_t)v17 * 272;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = v18 + 16;
                        v22 = (uint16_t)v20;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(v21 + (v23 << 4)) != v10) goto continue_1413e6d11;
                            if ((v23 | (v17 << 4)) == -1) goto break_b17;
                            sub_1402d9100((void *)a1 + 40, v10, v1, ((uint64_t)v21 & 0xffffffffffffff00) | 1, 0xffff);
                            goto break_b17;
                        continue_1413e6d11:
                            v24 = (v22 - 1) & v22;
                            v22 = v24;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                    v16 = v17 + 1;
                }
            }
        }
    break_b17:
        v9 = a1->f0xc_8;
    }
    if ((v9 & 4) == 0) {
        sub_1410fc060(a2, a3, v1, (uint32_t)((v6 & 0xffffffffffffff00) | v7), (void *)a1 + 120, ((v9 & 8) >> 3) & (v8 >> 1));
    }
    v25 = *(uint32_u *)&local_a8[16];
    if (v25 != 0) {
        v26 = *(ptr_u *)&g_14ab73ae8;
        v27 = v26->f0x20_32;
        if (v27 != 0) {
            v28 = (void *)v26->f0x28_64;
            v29 = (uint8_t)v25 & 0x7f;
            v30 = v25 >> 7;
            for (;;) {
                v31 = v30 & (v27 - 1);
                v32 = v28 + (uint64_t)v31 * 272;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v34 != 0) {
                    v35 = v32 + 16;
                    v36 = (uint16_t)v34;
                    do {
                        v37 = ctz32(v36);
                        if (*(uint32_u *)(v35 + (v37 << 4)) != v25) goto continue_1413e6df0;
                        if ((v37 | (v31 << 4)) == -1) goto break_b31;
                        sub_1402d9100((void *)a1 + 72, v25, v1, ((uint64_t)v35 & 0xffffffffffffff00) | 1, 0xffff);
                        goto break_b31;
                    continue_1413e6df0:
                        v38 = (v36 - 1) & v36;
                        v36 = v38;
                    } while (v36 != 0);
                }
                if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                v30 = v31 + 1;
            }
        }
    }
break_b31:
    v39 = *(uint32_u *)&local_a8[4];
    if (v39 != 0) {
        v40 = *(ptr_u *)&g_14ab73ae8;
        v41 = v40->f0x20_32;
        if (v41 != 0) {
            v42 = (void *)v40->f0x28_64;
            v43 = (uint8_t)v39 & 0x7f;
            v44 = v39 >> 7;
            for (;;) {
                v45 = v44 & (v41 - 1);
                v46 = v42 + (uint64_t)v45 * 272;
                v47 = *(uint128_t *)v46;
                v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v48 != 0) {
                    v49 = v46 + 16;
                    v50 = (uint16_t)v48;
                    do {
                        v51 = ctz32(v50);
                        if (*(uint32_u *)(v49 + (v51 << 4)) != v39) goto continue_1413e6e9f;
                        if ((v51 | (v45 << 4)) == -1) goto break_b42;
                        sub_1402d9100((void *)a1 + 56, v39, v1, ((uint64_t)v49 & 0xffffffffffffff00) | 1, 0xffff);
                        goto break_b42;
                    continue_1413e6e9f:
                        v52 = (v50 - 1) & v50;
                        v50 = v52;
                    } while (v50 != 0);
                }
                if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                v44 = v45 + 1;
            }
        }
    }
break_b42:
    v53 = *(uint32_u *)&local_a8[8];
    if (v53 != 0) {
        v54 = *(ptr_u *)&g_14ab73ae8;
        v55 = v54->f0x20_32;
        if (v55 != 0) {
            v56 = (void *)v54->f0x28_64;
            v57 = (uint8_t)v53 & 0x7f;
            v58 = v53 >> 7;
            for (;;) {
                v59 = v58 & (v55 - 1);
                v60 = v56 + (uint64_t)v59 * 272;
                v61 = *(uint128_t *)v60;
                v62 = movemask8x16(v_eq8x16(v61, v_shuffle8x16(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v62 != 0) {
                    v63 = v60 + 16;
                    v64 = (uint16_t)v62;
                    do {
                        v65 = ctz32(v64);
                        if (*(uint32_u *)(v63 + (v65 << 4)) != v53) goto continue_1413e6f4e;
                        if ((v65 | (v59 << 4)) == -1) goto break_b53;
                        sub_1402d9100((void *)a1 + 88, v53, v1, ((uint64_t)v63 & 0xffffffffffffff00) | 1, 0xffff);
                        goto break_b53;
                    continue_1413e6f4e:
                        v66 = (v64 - 1) & v64;
                        v64 = v66;
                    } while (v64 != 0);
                }
                if (movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0)) != 0) break;
                v58 = v59 + 1;
            }
        }
    }
break_b53:
    v67 = *(uint32_u *)&local_a8[12];
    if (v67 != 0) {
        v68 = *(ptr_u *)&g_14ab73ae8;
        v69 = v68->f0x20_32;
        if (v69 != 0) {
            v70 = (void *)v68->f0x28_64;
            v71 = (uint8_t)v67 & 0x7f;
            v72 = v67 >> 7;
            for (;;) {
                v73 = v72 & (v69 - 1);
                v74 = v70 + (uint64_t)v73 * 272;
                v75 = *(uint128_t *)v74;
                v76 = movemask8x16(v_eq8x16(v75, v_shuffle8x16(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v76 != 0) {
                    v77 = v74 + 16;
                    v78 = (uint16_t)v76;
                    do {
                        v79 = ctz32(v78);
                        if (*(uint32_u *)(v77 + (v79 << 4)) != v67) goto continue_1413e6ffd;
                        if ((v79 | (v73 << 4)) == -1) goto break_b64;
                        sub_1402d9100((void *)a1 + 104, v67, v1, ((uint64_t)v77 & 0xffffffffffffff00) | 1, 0xffff);
                        goto break_b64;
                    continue_1413e6ffd:
                        v80 = (v78 - 1) & v78;
                        v78 = v80;
                    } while (v78 != 0);
                }
                if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) break;
                v72 = v73 + 1;
            }
        }
    }
break_b64:
    v81 = a1->f0xc_8;
    if ((v81 & 0x20) == 0) {
        v82 = a2->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v82) != 0) {
            if ((uint8_t)sub_14501ba00(v82) != 0) {
                a1->f0xc_8 = v81 | 0x20;
                *(ptr_u *)local_88 = local_68;
                *(ptr_u *)&local_88[8] = (void *)sub_1424b2200;
                *(ptr_u *)local_68 = a2;
                *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_68[8] = a3;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_88);
            }
        }
    }
    return;
}
