#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa7dd0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1404cfc50.h"
#include "unsorted/140ec2ac0.h"
#include "unsorted/141074a90.h"
#include "unsorted/141226960.h"
#include "unsorted/1427518c0.h"
#include "unsorted/144d9dab0.h"

void sub_141fa7dd0(uint64_t a1)
{
    uint32_t v1, v4, v6, v7, v10, v11, v12, v13, v15, v17, v18, v20, v22, v24, v26, v27, v30, v32, v33,
        v36, v37, v38, v39, v41, v43, v47, v48, v51, v52, v55, v56, v59, v60, v61, v62, v64, v66, v67,
        v69, v71, v72, v74, v76, v77, v79, v81, v82, v83, v86, v87, v88, v89, v90, v91;
    uint64_t v2, v3, v8, v14, v21, v25, v28, v29, v34, v40, v44, v45, v46, v49, v50, v57, v65, v70, v75,
        v80, v84;
    uint128_t v5, v9, v19, v31, v35, v53, v54, v58, v85;
    void *v16, *v23, *v42, *v63, *v68, *v73, *v78;
    uint64_t local_68;
    uint8_t local_60[17];
    uint8_t local_48[16];

    local_68 = a1;
    sub_140004b40(&g_1477e6f68);
    v1 = *(uint32_u *)&g_1478874d0;
    if (v1 != 0) {
        v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v4 = (v3 >> 33) ^ v3;
        v5 = (uint8_t)v4 & 0x7f;
        v6 = v4 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = (uint64_t)v7 * 272;
            v9 = *(uint128_t *)(g_1478874e0 + v8);
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                for (;;) {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)((void *)&g_1478874f0 + v8 + (v12 << 4)) == a1) {
                        if ((v12 | (v7 << 4)) == -1) goto break_b4;
                        sub_14122c8c0(&g_1478874d0, local_60, &local_68);
                        v13 = *(uint32_u *)&local_60[12];
                        if (*(uint8_t *)&local_60[16] == 0) {
                            v14 = v13 >> 4;
                            v15 = v13 & 0xf;
                            v16 = *(ptr_u *)local_60;
                        } else {
                            v16 = *(ptr_u *)local_60;
                            v17 = v13 & 0xf;
                            v14 = v13 >> 4;
                            *(uint64_u *)(v16 + v14 * 272 + (v17 << 4) + 16) = a1;
                            v15 = v17;
                        }
                        v18 = *(uint32_u *)(v16 + v14 * 272 + (v15 << 4) + 24);
                        v19 = *(uint128_u *)(g_1477e6fc8 + ((int64_t)*(int32_u *)&g_1477e7078 << 4));
                        *(uint128_u *)(g_1477e6fd8 + ((uint64_t)v18 << 4)) = v19;
                        *(uint128_t *)local_48 = v19;
                        sub_14122c8c0(&g_1478874d0, local_60, local_48);
                        v20 = *(uint32_u *)&local_60[12];
                        if (*(uint8_t *)&local_60[16] == 0) {
                            v21 = v20 >> 4;
                            v22 = v20 & 0xf;
                            v23 = *(ptr_u *)local_60;
                        } else {
                            v23 = *(ptr_u *)local_60;
                            v24 = v20 & 0xf;
                            v21 = v20 >> 4;
                            *(uint64_u *)(v23 + v21 * 272 + (v24 << 4) + 16) = *(uint64_u *)local_48;
                            v22 = v24;
                        }
                        *(uint32_u *)(v23 + v21 * 272 + (v22 << 4) + 24) = v18;
                        *(uint32_u *)&g_1477e7078 = *(uint32_u *)&g_1477e7078 - 1;
                        v25 = sub_1427536d0(&g_1478874d0, a1);
                        if ((uint32_t)v25 == -1) goto break_b4;
                        sub_14122ce40(&g_1478874d0, (uint32_t)v25);
                        goto break_b4;
                    }
                    v26 = (v11 - 1) & v11;
                    if (v26 == 0) break;
                    v11 = v26;
                }
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b4:
    v27 = *(uint32_u *)&g_1478873b0;
    if (v27 != 0) {
        v28 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v29 = ((v28 >> 33) ^ v28) * 0xc4ceb9fe1a85ec53;
        v30 = (v29 >> 33) ^ v29;
        v31 = (uint8_t)v30 & 0x7f;
        v32 = v30 >> 7;
        for (;;) {
            v33 = v32 & (v27 - 1);
            v34 = (uint64_t)v33 * 272;
            v35 = *(uint128_t *)(g_1478873c0 + v34);
            v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v36 != 0) {
                v37 = (uint16_t)v36;
                for (;;) {
                    v38 = ctz32(v37);
                    if (*(uint64_u *)((void *)&g_1478873d0 + v34 + (v38 << 4)) == a1) {
                        if ((v38 | (v33 << 4)) == -1) goto break_b8;
                        sub_14122c8c0(&g_1478873b0, local_60, &local_68);
                        v39 = *(uint32_u *)&local_60[12];
                        if (*(uint8_t *)&local_60[16] == 0) {
                            v40 = v39 >> 4;
                            v41 = v39 & 0xf;
                            v42 = *(ptr_u *)local_60;
                        } else {
                            v42 = *(ptr_u *)local_60;
                            v43 = v39 & 0xf;
                            v40 = v39 >> 4;
                            *(uint64_u *)(v42 + v40 * 272 + (v43 << 4) + 16) = a1;
                            v41 = v43;
                        }
                        v44 = (uint64_t)*(uint32_u *)(v42 + v40 * 272 + (v41 << 4) + 24) * 24;
                        v45 = v44 + (uint64_t)g_1477e6f88;
                        if (*(uint64_u *)v45 == a1) {
                            *(uint64_u *)v45 = 0;
                            *(uint32_u *)(g_1477e6f98 + v44) = 0;
                        }
                        v46 = sub_1427536d0(&g_1478873b0, a1);
                        if ((uint32_t)v46 == -1) goto break_b8;
                        sub_14122ce40(&g_1478873b0, (uint32_t)v46);
                        goto break_b8;
                    }
                    v47 = (v37 - 1) & v37;
                    if (v47 == 0) break;
                    v37 = v47;
                }
            }
            if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
            v32 = v33 + 1;
        }
    }
break_b8:
    v48 = *(uint32_u *)&g_1478875f0;
    if (v48 == 0) {
        sub_144d9dab0(&g_1477e6f68); return;
    }
    v49 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v50 = ((v49 >> 33) ^ v49) * 0xc4ceb9fe1a85ec53;
    v51 = (v50 >> 33) ^ v50;
    v52 = v51 >> 7;
    v53 = (uint8_t)v51 & 0x7f;
    v54 = v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v55 = v52;
    for (;;) {
        v56 = v55 & (v48 - 1);
        v57 = (uint64_t)v56 * 272;
        v58 = *(uint128_t *)(g_147887600 + v57);
        v59 = movemask8x16(v_eq8x16(v58, v54));
        if (v59 != 0) {
            v60 = (uint16_t)v59;
            for (;;) {
                v61 = ctz32(v60);
                if (*(uint64_u *)((void *)&g_147887610 + v57 + (v61 << 4)) == a1) {
                    if ((v61 | (v56 << 4)) == -1) {
                        sub_144d9dab0(&g_1477e6f68); return;
                    }
                    sub_141074a90(local_60, &local_68);
                    v62 = *(uint32_u *)&local_60[12];
                    if (*(uint8_t *)&local_60[16] != 0) {
                        v63 = *(ptr_u *)local_60;
                        v64 = v62 & 0xf;
                        v65 = v62 >> 4;
                        *(uint64_u *)(v63 + v65 * 272 + (v64 << 4) + 16) = a1;
                        v66 = v64;
                    } else {
                        v65 = v62 >> 4;
                        v66 = v62 & 0xf;
                        v63 = *(ptr_u *)local_60;
                    }
                    *(uint32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)(v63 + v65 * 272 + (v66 << 4) + 24) * 0x8028) = 0xffffffff;
                    sub_141074a90(local_60, &local_68);
                    v67 = *(uint32_u *)&local_60[12];
                    if (*(uint8_t *)&local_60[16] != 0) {
                        v68 = *(ptr_u *)local_60;
                        v69 = v67 & 0xf;
                        v70 = v67 >> 4;
                        *(uint64_u *)(v68 + v70 * 272 + (v69 << 4) + 16) = a1;
                        v71 = v69;
                    } else {
                        v70 = v67 >> 4;
                        v71 = v67 & 0xf;
                        v68 = *(ptr_u *)local_60;
                    }
                    *(uint64_u *)(g_1477ef098 + (uint64_t)*(uint32_u *)(v68 + v70 * 272 + (v71 << 4) + 24) * 0x8028) = 0;
                    sub_141074a90(local_60, &local_68);
                    v72 = *(uint32_u *)&local_60[12];
                    if (*(uint8_t *)&local_60[16] != 0) {
                        v73 = *(ptr_u *)local_60;
                        v74 = v72 & 0xf;
                        v75 = v72 >> 4;
                        *(uint64_u *)(v73 + v75 * 272 + (v74 << 4) + 16) = a1;
                        v76 = v74;
                    } else {
                        v75 = v72 >> 4;
                        v76 = v72 & 0xf;
                        v73 = *(ptr_u *)local_60;
                    }
                    *(uint8_t *)(g_1477ef0a4 + (uint64_t)*(uint32_u *)(v73 + v75 * 272 + (v76 << 4) + 24) * 0x8028) = 0;
                    sub_141074a90(local_60, &local_68);
                    v77 = *(uint32_u *)&local_60[12];
                    if (*(uint8_t *)&local_60[16] != 0) {
                        v78 = *(ptr_u *)local_60;
                        v79 = v77 & 0xf;
                        v80 = v77 >> 4;
                        *(uint64_u *)(v78 + v80 * 272 + (v79 << 4) + 16) = a1;
                        v81 = v79;
                    } else {
                        v80 = v77 >> 4;
                        v81 = v77 & 0xf;
                        v78 = *(ptr_u *)local_60;
                    }
                    *(uint32_u *)(g_1477ef090 + (uint64_t)*(uint32_u *)(v78 + v80 * 272 + (v81 << 4) + 24) * 0x8028) = 0;
                    v82 = *(uint32_u *)&g_1478875f0;
                    if (v82 == 0) {
                        sub_144d9dab0(&g_1477e6f68); return;
                    }
                    for (;;) {
                        v83 = v52 & (v82 - 1);
                        v84 = (uint64_t)v83 * 272;
                        v85 = *(uint128_t *)(g_147887600 + v84);
                        v86 = movemask8x16(v_eq8x16(v85, v54));
                        if (v86 != 0) {
                            v87 = (uint16_t)v86;
                            for (;;) {
                                v88 = ctz32(v87);
                                if (*(uint64_u *)((void *)&g_147887610 + v84 + (v88 << 4)) == a1) {
                                    v89 = v88 | (v83 << 4);
                                    if (v89 == -1) {
                                        sub_144d9dab0(&g_1477e6f68); return;
                                    }
                                    sub_141074ca0(v89);
                                    sub_144d9dab0(&g_1477e6f68); return;
                                }
                                v90 = (v87 - 1) & v87;
                                if (v90 == 0) break;
                                v87 = v90;
                            }
                        }
                        if (movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0)) != 0) {
                            sub_144d9dab0(&g_1477e6f68); return;
                        }
                        v52 = v83 + 1;
                    }
                }
                v91 = (v60 - 1) & v60;
                if (v91 == 0) break;
                v60 = v91;
            }
        }
        if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) break;
        v55 = v56 + 1;
    }
    sub_144d9dab0(&g_1477e6f68); return;
}
