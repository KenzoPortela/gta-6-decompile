#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14555c110.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140054df0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/1406fd720.h"
#include "unsorted/1406fd8c0.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/144f16960.h"
#include "unsorted/144f16a00.h"
#include "unsorted/144f16a90.h"
#include "unsorted/144f16b00.h"
#include "unsorted/144f16b90.h"
#include "unsorted/144f16c20.h"

int32_t sub_14555c110(uint32_t a1)
{
    uint64_t v1, v3, v7, v25, v41, v49, v51, v65, v81;
    struct s_14555c110_33 *v2, *v50;
    uint32_t v4, v5, v8, v11, v12, v19, v20, v23, v24, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37,
        v39, v40, v43, v44, v45, v46, v47, v48, v53, v54, v56, v57, v58, v60, v61, v66, v72, v73, v74,
        v76, v77, v82;
    bool v6, v9, v14, v18, v21, v36, v55, v59, v64, v67, v68, v71, v75, v80, v83, v84, v87;
    int64_t v10, v13, v15, v16, v17, v62, v63, v69, v70, v78, v79, v85, v86;
    uint128_t v22, v26, v38, v42;
    uint8_t v52;
    uint64_t local_40;

    v1 = *(uint64_u *)&g_1474fc298;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 == v1) {
        sub_1400fd6e0(g_1474fc280);
    } else {
        if ((uint8_t)sub_144f16960(g_1474fc280) == 0) {
            v4 = *(uint32_u *)g_1474fc280;
            for (;;) {
            continue_b8:
                if ((v4 & 0x1ff0000) == 0) {
                    v5 = *(uint32_u *)g_1474fc280;
                    v6 = v4 == v5;
                    *(uint32_u *)g_1474fc280 = v6 ? v4 + 1 : v5;
                    if (v6) break;
                    v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                } else {
                    v7 = v4;
                    v8 = *(uint32_u *)g_1474fc280;
                    v9 = v4 == v8;
                    *(uint32_u *)g_1474fc280 = v9 ? v4 + 256 : v8;
                    if (v4 != v8) {
                        v4 = v9 ? v7 : (uint64_t)v8;
                        continue;
                    }
                    v10 = *(uint64_u *)&g_1474fc288;
                    v11 = ((uint32_t)*(uint64_u *)&g_1474fc288 >> 7) & 0xffffff;
                    v12 = v11;
                    while (v12 != 0) {
                        if (v10 < 4294967296) {
                            pause();
                            v10 = *(uint64_u *)&g_1474fc288;
                        } else {
                            v13 = *(uint64_u *)&g_1474fc288;
                            v14 = v10 == v13;
                            *(uint64_u *)&g_1474fc288 = v14 ? v10 + -4294967296 : v13;
                            v15 = v14 ? v10 : v13;
                            if (v10 == v15) {
                                v4 = v7;
                                goto continue_b8;
                            }
                            v10 = v15;
                        }
                        v12 = v12 - 1;
                    }
                    v16 = *(uint64_u *)&g_1474fc288;
                    do {
                        local_40 = v16;
                        for (; v16 <= 4294967295; v16 = local_40) {
                            if ((uint8_t)sub_140006180(&g_1474fc288, 1, &local_40) != 0) {
                                v4 = v7;
                                goto continue_b8;
                            }
                        }
                        v17 = *(uint64_u *)&g_1474fc288;
                        v18 = v16 == v17;
                        *(uint64_u *)&g_1474fc288 = v18 ? v16 + -4294967296 : v17;
                        v16 = v18 ? v16 : v17;
                    } while (local_40 != (uint64_t)v16);
                    v4 = v7;
                }
            }
            sub_144f16a90(g_1474fc280);
        }
        sub_144f16a00(g_1474fc280);
    }
    v19 = *(uint32_u *)&g_1474fc2b0;
    v20 = a1 & 0x3fffff;
    v21 = v19 == 0;
    if (!v21 && v20 != 0x3fffff) {
        v22 = (uint8_t)a1 & 0x7f;
        v23 = v20 >> 7;
        for (;;) {
            v24 = v23 & (v19 - 1);
            v25 = (uint64_t)v24 * 272;
            v26 = *(uint128_t *)(g_1474fc2c0 + v25);
            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v27 != 0) {
                v28 = (uint16_t)v27;
                do {
                    v29 = ctz32(v28);
                    v30 = *(uint32_u *)((void *)&g_1474fc2d0 + v25 + (v29 << 4)) & 0x3fffff;
                    if (v30 == 0x3fffff || v20 != v30) goto continue_14555c5f8;
                    v31 = (v24 << 4) | v29;
                    if (v31 != -1) {
                        v32 = v31;
                        v33 = v29;
                        goto L_b33;
                    }
                    v34 = 0;
                    goto L_b34;
                continue_14555c5f8:
                    v35 = (v28 - 1) & v28;
                    v28 = v35;
                } while (v28 != 0);
            }
            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
            v23 = v24 + 1;
        }
        v34 = 0;
        goto L_b34;
    }
    if (v21) {
        v34 = 0;
    } else {
        v36 = v20 != 0x3fffff;
        v37 = v36 ? v20 : 0xffffffff;
        v38 = (uint8_t)v37 & 0x7f;
        v39 = v37 >> 7;
        for (;;) {
            v40 = v39 & (v19 - 1);
            v41 = (uint64_t)v40 * 272;
            v42 = *(uint128_t *)(g_1474fc2c0 + v41);
            v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v43 != 0) {
                v44 = (uint16_t)v43;
                do {
                    v45 = ctz32(v44);
                    v46 = *(uint32_u *)((void *)&g_1474fc2d0 + v41 + (v45 << 4)) & 0x3fffff;
                    if ((uint8_t)(v46 != 0x3fffff ? (uint32_t)((v20 == v46) & v36) : (uint32_t)(v20 == 0x3fffff)) != 1) goto continue_14555c7ba;
                    v47 = (v40 << 4) | v45;
                    if (v47 != -1) {
                        v32 = v47;
                        v33 = v45;
                        goto L_b33;
                    }
                    v34 = 0;
                    goto L_b34;
                continue_14555c7ba:
                    v48 = (v44 - 1) & v44;
                    v44 = v48;
                } while (v44 != 0);
            }
            if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) {
                v34 = 0;
                goto L_b34;
            }
            v39 = v40 + 1;
        }
    L_b33:
        v34 = *(uint16_u *)(*(uint64_u *)(g_1474fc280 + (uint64_t)(v32 >> 4) * 272 + ((v33 & 0xf) << 4) + 88) + 24);
    }
L_b34:
    v49 = *(uint64_u *)&g_1474fc298;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v50 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v50->f0x1440_8 = 1;
        v51 = sub_1400063f0();
        v50->f0x1438_64 = v51;
    } else {
        v51 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v51 == v49) {
        v52 = *(uint8_t *)&g_1474fc2a0;
        *(uint8_t *)&g_1474fc2a0 = v52 - 1;
        if (v52 != 1) {
            return v34;
        }
        *(uint64_u *)&g_1474fc298 = 0xffffffffffffffff;
        v53 = *(uint32_u *)g_1474fc280;
        for (;;) {
            v54 = *(uint32_u *)g_1474fc280;
            v55 = v53 == v54;
            *(uint32_u *)g_1474fc280 = v55 ? v53 & 0xfeffffff : v54;
            v56 = v55 ? (uint64_t)v53 : (uint64_t)v54;
            if (v53 != v54) {
                v53 = v56;
            } else {
                break;
            }
        }
        if ((v56 & 0xff0000) == 0) {
            if ((v56 & 0xff00) == 0) {
                return v34;
            }
            v57 = *(uint32_u *)g_1474fc280;
            for (;;) {
                v58 = *(uint32_u *)g_1474fc280;
                v59 = v57 == v58;
                *(uint32_u *)g_1474fc280 = v59 ? v57 & 0xffff00ff : v58;
                v60 = v59 ? (uint64_t)v57 : (uint64_t)v58;
                if (v57 != v58) {
                    v57 = v60;
                } else {
                    break;
                }
            }
            v61 = (v60 >> 8) & 0xff;
            if (v61 == 0) {
                return v34;
            }
            v62 = *(uint64_u *)&g_1474fc288;
            local_40 = v62;
            for (;;) {
                if (v62 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_1474fc288, v61, &local_40) != 0) break;
                    v62 = local_40;
                } else {
                    v63 = *(uint64_u *)&g_1474fc288;
                    v64 = v62 == v63;
                    *(uint64_u *)&g_1474fc288 = v64 ? v62 + ((uint64_t)v61 << 32) : (uint64_t)v63;
                    v62 = v64 ? v62 : v63;
                    if (local_40 == (uint64_t)v62) break;
                    local_40 = v62;
                }
            }
        } else {
            v65 = v56 & 0xfeffffff;
            do {
                if (((uint32_t)v65 & 0xff0000) == 0) {
                    return v34;
                }
                v66 = *(uint32_u *)g_1474fc280;
                v67 = (uint32_t)v65 == v66;
                *(uint32_u *)g_1474fc280 = v67 ? (uint32_t)(v65 - 0x10000) : v66;
                v68 = (uint32_t)v65 != v66;
                if (v68) {
                    v65 = v67 ? (uint64_t)(uint32_t)v65 : (uint64_t)v66;
                } else {
                    v69 = *(uint64_u *)&g_1474fc290;
                    for (;;) {
                        local_40 = v69;
                        for (;;) {
                            if (v69 > -1) {
                                v70 = *(uint64_u *)&g_1474fc290;
                                v71 = v69 == v70;
                                *(uint64_u *)&g_1474fc290 = v71 ? v69 + 4294967296 : v70;
                                v69 = v71 ? v69 : v70;
                                if (local_40 == (uint64_t)v69) goto break_b57;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_1474fc290, 1, &local_40) != 0) goto break_b57;
                            v69 = local_40;
                        }
                    }
                }
            break_b57:;
            } while (v68);
        }
    } else {
        if ((uint8_t)sub_144f16960(g_1474fc280) == 0) {
            return v34;
        }
        sub_144f16b00(g_1474fc280);
        if ((uint8_t)sub_144f16b90(g_1474fc280) != 0) {
            return v34;
        }
        v72 = *(uint32_u *)g_1474fc280 - 1;
        *(uint32_u *)g_1474fc280 = v72;
        if ((uint8_t)v72 != 0) {
            sub_144f16c20(g_1474fc280);
            return v34;
        }
        if ((v72 & 0xff0000) == 0) {
            if ((v72 & 0xff00) == 0) {
                sub_144f16c20(g_1474fc280);
                return v34;
            }
            v73 = *(uint32_u *)g_1474fc280;
            for (;;) {
                v74 = *(uint32_u *)g_1474fc280;
                v75 = v73 == v74;
                *(uint32_u *)g_1474fc280 = v75 ? v73 & 0xffff00ff : v74;
                v76 = v75 ? (uint64_t)v73 : (uint64_t)v74;
                if (v73 != v74) {
                    v73 = v76;
                } else {
                    break;
                }
            }
            v77 = (v76 >> 8) & 0xff;
            if (v77 == 0) {
                sub_144f16c20(g_1474fc280);
                return v34;
            }
            v78 = *(uint64_u *)&g_1474fc288;
            local_40 = v78;
            for (;;) {
                if (v78 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_1474fc288, v77, &local_40) != 0) break;
                    v78 = local_40;
                } else {
                    v79 = *(uint64_u *)&g_1474fc288;
                    v80 = v78 == v79;
                    *(uint64_u *)&g_1474fc288 = v80 ? v78 + ((uint64_t)v77 << 32) : (uint64_t)v79;
                    v78 = v80 ? v78 : v79;
                    if (local_40 == (uint64_t)v78) break;
                    local_40 = v78;
                }
            }
        } else {
            v81 = v72;
            do {
                if (((uint32_t)v81 & 0xff0000) == 0) {
                    sub_144f16c20(g_1474fc280);
                    return v34;
                }
                v82 = *(uint32_u *)g_1474fc280;
                v83 = (uint32_t)v81 == v82;
                *(uint32_u *)g_1474fc280 = v83 ? (uint32_t)(v81 - 0x10000) : v82;
                v84 = (uint32_t)v81 != v82;
                if (v84) {
                    v81 = v83 ? (uint64_t)(uint32_t)v81 : (uint64_t)v82;
                } else {
                    v85 = *(uint64_u *)&g_1474fc290;
                    for (;;) {
                        local_40 = v85;
                        for (;;) {
                            if (v85 > -1) {
                                v86 = *(uint64_u *)&g_1474fc290;
                                v87 = v85 == v86;
                                *(uint64_u *)&g_1474fc290 = v87 ? v85 + 4294967296 : v86;
                                v85 = v87 ? v85 : v86;
                                if (local_40 == (uint64_t)v85) goto break_b81;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_1474fc290, 1, &local_40) != 0) goto break_b81;
                            v85 = local_40;
                        }
                    }
                }
            break_b81:;
            } while (v84);
        }
        sub_144f16c20(g_1474fc280);
    }
    return v34;
}
