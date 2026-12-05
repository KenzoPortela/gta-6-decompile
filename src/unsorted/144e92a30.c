#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e92a30.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140054df0.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/1406fd720.h"
#include "unsorted/1406fd8c0.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f16940.h"
#include "unsorted/144f16960.h"
#include "unsorted/144f16a00.h"
#include "unsorted/144f16a90.h"
#include "unsorted/144f16b00.h"
#include "unsorted/144f16b90.h"
#include "unsorted/144f16c20.h"

int32_t sub_144e92a30(uint32_t a1)
{
    uint32_t v1, v2, v10, v11, v14, v17, v18, v26, v27, v30, v33, v34, v41, v43, v44, v47, v48, v49, v50,
        v51, v54, v59, v60, v62, v63, v64, v66, v67, v72, v78, v79, v80, v82, v83, v88;
    uint64_t v3, v5, v6, v8, v13, v25, v29, v45, v52, v53, v55, v57, v71, v87;
    struct s_144e92a30_33 *v4, *v7, *v56;
    void *v9;
    bool v12, v15, v20, v24, v28, v31, v36, v40, v61, v65, v70, v73, v74, v77, v81, v86, v89, v90, v93;
    int64_t v16, v19, v21, v22, v23, v32, v35, v37, v38, v39, v68, v69, v75, v76, v84, v85, v91, v92;
    uint128_t v42, v46;
    uint8_t v58;
    uint8_t local_48[8];

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)&g_1474fc298;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v4->f0x1440_8 = 1;
            v5 = sub_1400063f0();
            v4->f0x1438_64 = v5;
        } else {
            v5 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v5 == v3) {
            v6 = *(uint64_u *)&g_1474fc298;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v7->f0x1440_8 = 1;
                v8 = sub_1400063f0();
                v7->f0x1438_64 = v8;
                v9 = (void *)v7 + 5176;
            } else {
                v9 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v8 = *(uint64_u *)v9;
            }
            if (v8 == v6) {
                *(uint8_t *)&g_1474fc2a0 = *(uint8_t *)&g_1474fc2a0 + 1;
            } else {
                v10 = *(uint32_u *)g_1474fc280;
                for (;;) {
                continue_b15:
                    if ((v10 & 0x10000ff) == 0) {
                        v11 = *(uint32_u *)g_1474fc280;
                        v12 = v10 == v11;
                        *(uint32_u *)g_1474fc280 = v12 ? v10 | 0x1000000 : v11;
                        if (v12) break;
                        v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                    } else {
                        v13 = v10;
                        v14 = *(uint32_u *)g_1474fc280;
                        v15 = v10 == v14;
                        *(uint32_u *)g_1474fc280 = v15 ? v10 + 0x10000 : v14;
                        if (v10 != v14) {
                            v10 = v15 ? v13 : (uint64_t)v14;
                            continue;
                        }
                        v16 = *(uint64_u *)&g_1474fc290;
                        v17 = ((uint32_t)*(uint64_u *)&g_1474fc290 >> 7) & 0xffffff;
                        v18 = v17;
                        while (v18 != 0) {
                            if (v16 < 4294967296) {
                                pause();
                                v16 = *(uint64_u *)&g_1474fc290;
                            } else {
                                v19 = *(uint64_u *)&g_1474fc290;
                                v20 = v16 == v19;
                                *(uint64_u *)&g_1474fc290 = v20 ? v16 + -4294967296 : v19;
                                v21 = v20 ? v16 : v19;
                                if (v16 == v21) {
                                    v10 = v13;
                                    goto continue_b15;
                                }
                                v16 = v21;
                            }
                            v18 = v18 - 1;
                        }
                        v22 = *(uint64_u *)&g_1474fc290;
                        do {
                            *(uint64_u *)local_48 = v22;
                            for (; v22 <= 4294967295; v22 = *(uint64_u *)local_48) {
                                if ((uint8_t)sub_140006180(&g_1474fc290, 1, local_48) != 0) {
                                    v10 = v13;
                                    goto continue_b15;
                                }
                            }
                            v23 = *(uint64_u *)&g_1474fc290;
                            v24 = v22 == v23;
                            *(uint64_u *)&g_1474fc290 = v24 ? v22 + -4294967296 : v23;
                            v22 = v24 ? v22 : v23;
                        } while (*(uint64_u *)local_48 != (uint64_t)v22);
                        v10 = v13;
                    }
                }
                *(uint8_t *)&g_1474fc2a0 = 1;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v25 = sub_1400063f0();
                    *(uint64_u *)v9 = v25;
                } else {
                    v25 = *(uint64_u *)v9;
                }
                *(uint64_u *)&g_1474fc298 = v25;
            }
        } else {
            if ((uint8_t)sub_144f16960(g_1474fc280) == 0) {
                v26 = *(uint32_u *)g_1474fc280;
                for (;;) {
                continue_b36:
                    if ((v26 & 0x1ff0000) == 0) {
                        v27 = *(uint32_u *)g_1474fc280;
                        v28 = v26 == v27;
                        *(uint32_u *)g_1474fc280 = v28 ? v26 + 1 : v27;
                        if (v28) break;
                        v26 = v28 ? (uint64_t)v26 : (uint64_t)v27;
                    } else {
                        v29 = v26;
                        v30 = *(uint32_u *)g_1474fc280;
                        v31 = v26 == v30;
                        *(uint32_u *)g_1474fc280 = v31 ? v26 + 256 : v30;
                        if (v26 != v30) {
                            v26 = v31 ? v29 : (uint64_t)v30;
                            continue;
                        }
                        v32 = *(uint64_u *)&g_1474fc288;
                        v33 = ((uint32_t)*(uint64_u *)&g_1474fc288 >> 7) & 0xffffff;
                        v34 = v33;
                        while (v34 != 0) {
                            if (v32 < 4294967296) {
                                pause();
                                v32 = *(uint64_u *)&g_1474fc288;
                            } else {
                                v35 = *(uint64_u *)&g_1474fc288;
                                v36 = v32 == v35;
                                *(uint64_u *)&g_1474fc288 = v36 ? v32 + -4294967296 : v35;
                                v37 = v36 ? v32 : v35;
                                if (v32 == v37) {
                                    v26 = v29;
                                    goto continue_b36;
                                }
                                v32 = v37;
                            }
                            v34 = v34 - 1;
                        }
                        v38 = *(uint64_u *)&g_1474fc288;
                        do {
                            *(uint64_u *)local_48 = v38;
                            for (; v38 <= 4294967295; v38 = *(uint64_u *)local_48) {
                                if ((uint8_t)sub_140006180(&g_1474fc288, 1, local_48) != 0) {
                                    v26 = v29;
                                    goto continue_b36;
                                }
                            }
                            v39 = *(uint64_u *)&g_1474fc288;
                            v40 = v38 == v39;
                            *(uint64_u *)&g_1474fc288 = v40 ? v38 + -4294967296 : v39;
                            v38 = v40 ? v38 : v39;
                        } while (*(uint64_u *)local_48 != (uint64_t)v38);
                        v26 = v29;
                    }
                }
                sub_144f16a90(g_1474fc280);
            }
            sub_144f16a00(g_1474fc280);
        }
        v41 = *(uint32_u *)&g_1474fc2b0;
        if (v41 == 0) {
            v2 = 0;
        } else {
            v42 = (uint8_t)a1 & 0x7f;
            v43 = v1 >> 7;
            for (;;) {
                v44 = v43 & (v41 - 1);
                v45 = (uint64_t)v44 * 272;
                v46 = *(uint128_t *)(g_1474fc2c0 + v45);
                v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v47 != 0) {
                    v48 = (uint16_t)v47;
                    do {
                        v49 = ctz32(v48);
                        v50 = *(uint32_u *)((void *)&g_1474fc2d0 + v45 + (v49 << 4)) & 0x3fffff;
                        if (v50 == 0x3fffff || v1 != v50) goto continue_144e930c8;
                        v51 = (v44 << 4) | v49;
                        if (v51 == -1) {
                            v2 = 0;
                            goto L_b61;
                        }
                        v52 = ((v49 & 0xf) << 4) + ((uint64_t)(v51 >> 4) * 272 + (uint64_t)g_1474fc280) + 88;
                        sub_144f16940(*(uint64_u *)v52 + 20, local_48);
                        if ((~*(uint32_u *)local_48 & 0xfffffff) == 0) {
                            v2 = 0;
                            goto L_b61;
                        }
                        v53 = sub_144e7ac10(*(uint64_u *)v52 + 20);
                        v2 = ((uint64_t)(uint32_t)v53 & 0xffffffffffffff00) | ((uint8_t)v53 ^ 1);
                        goto L_b61;
                    continue_144e930c8:
                        v54 = (v48 - 1) & v48;
                        v48 = v54;
                    } while (v48 != 0);
                }
                if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) break;
                v43 = v44 + 1;
            }
            v2 = 0;
        }
    L_b61:
        v55 = *(uint64_u *)&g_1474fc298;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v56 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v56->f0x1440_8 = 1;
            v57 = sub_1400063f0();
            v56->f0x1438_64 = v57;
        } else {
            v57 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v57 == v55) {
            v58 = *(uint8_t *)&g_1474fc2a0;
            *(uint8_t *)&g_1474fc2a0 = v58 - 1;
            if (v58 != 1) {
                return v2;
            }
            *(uint64_u *)&g_1474fc298 = 0xffffffffffffffff;
            v59 = *(uint32_u *)g_1474fc280;
            for (;;) {
                v60 = *(uint32_u *)g_1474fc280;
                v61 = v59 == v60;
                *(uint32_u *)g_1474fc280 = v61 ? v59 & 0xfeffffff : v60;
                v62 = v61 ? (uint64_t)v59 : (uint64_t)v60;
                if (v59 != v60) {
                    v59 = v62;
                } else {
                    break;
                }
            }
            if ((v62 & 0xff0000) == 0) {
                if ((v62 & 0xff00) == 0) {
                    return v2;
                }
                v63 = *(uint32_u *)g_1474fc280;
                for (;;) {
                    v64 = *(uint32_u *)g_1474fc280;
                    v65 = v63 == v64;
                    *(uint32_u *)g_1474fc280 = v65 ? v63 & 0xffff00ff : v64;
                    v66 = v65 ? (uint64_t)v63 : (uint64_t)v64;
                    if (v63 != v64) {
                        v63 = v66;
                    } else {
                        break;
                    }
                }
                v67 = (v66 >> 8) & 0xff;
                if (v67 == 0) {
                    return v2;
                }
                v68 = *(uint64_u *)&g_1474fc288;
                *(uint64_u *)local_48 = v68;
                for (;;) {
                    if (v68 < 0) {
                        if ((uint8_t)sub_1400062d0(&g_1474fc288, v67, local_48) != 0) break;
                        v68 = *(uint64_u *)local_48;
                    } else {
                        v69 = *(uint64_u *)&g_1474fc288;
                        v70 = v68 == v69;
                        *(uint64_u *)&g_1474fc288 = v70 ? v68 + ((uint64_t)v67 << 32) : (uint64_t)v69;
                        v68 = v70 ? v68 : v69;
                        if (*(uint64_u *)local_48 == (uint64_t)v68) break;
                        *(uint64_u *)local_48 = v68;
                    }
                }
            } else {
                v71 = v62 & 0xfeffffff;
                do {
                    if (((uint32_t)v71 & 0xff0000) == 0) {
                        return v2;
                    }
                    v72 = *(uint32_u *)g_1474fc280;
                    v73 = (uint32_t)v71 == v72;
                    *(uint32_u *)g_1474fc280 = v73 ? (uint32_t)(v71 - 0x10000) : v72;
                    v74 = (uint32_t)v71 != v72;
                    if (v74) {
                        v71 = v73 ? (uint64_t)(uint32_t)v71 : (uint64_t)v72;
                    } else {
                        v75 = *(uint64_u *)&g_1474fc290;
                        for (;;) {
                            *(uint64_u *)local_48 = v75;
                            for (;;) {
                                if (v75 > -1) {
                                    v76 = *(uint64_u *)&g_1474fc290;
                                    v77 = v75 == v76;
                                    *(uint64_u *)&g_1474fc290 = v77 ? v75 + 4294967296 : v76;
                                    v75 = v77 ? v75 : v76;
                                    if (*(uint64_u *)local_48 == (uint64_t)v75) goto break_b84;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_1474fc290, 1, local_48) != 0) goto break_b84;
                                v75 = *(uint64_u *)local_48;
                            }
                        }
                    }
                break_b84:;
                } while (v74);
            }
        } else {
            if ((uint8_t)sub_144f16960(g_1474fc280) == 0) {
                return v2;
            }
            sub_144f16b00(g_1474fc280);
            if ((uint8_t)sub_144f16b90(g_1474fc280) != 0) {
                return v2;
            }
            v78 = *(uint32_u *)g_1474fc280 - 1;
            *(uint32_u *)g_1474fc280 = v78;
            if ((uint8_t)v78 != 0) {
                sub_144f16c20(g_1474fc280);
                return v2;
            }
            if ((v78 & 0xff0000) == 0) {
                if ((v78 & 0xff00) == 0) {
                    sub_144f16c20(g_1474fc280);
                    return v2;
                }
                v79 = *(uint32_u *)g_1474fc280;
                for (;;) {
                    v80 = *(uint32_u *)g_1474fc280;
                    v81 = v79 == v80;
                    *(uint32_u *)g_1474fc280 = v81 ? v79 & 0xffff00ff : v80;
                    v82 = v81 ? (uint64_t)v79 : (uint64_t)v80;
                    if (v79 != v80) {
                        v79 = v82;
                    } else {
                        break;
                    }
                }
                v83 = (v82 >> 8) & 0xff;
                if (v83 == 0) {
                    sub_144f16c20(g_1474fc280);
                    return v2;
                }
                v84 = *(uint64_u *)&g_1474fc288;
                *(uint64_u *)local_48 = v84;
                for (;;) {
                    if (v84 < 0) {
                        if ((uint8_t)sub_1400062d0(&g_1474fc288, v83, local_48) != 0) break;
                        v84 = *(uint64_u *)local_48;
                    } else {
                        v85 = *(uint64_u *)&g_1474fc288;
                        v86 = v84 == v85;
                        *(uint64_u *)&g_1474fc288 = v86 ? v84 + ((uint64_t)v83 << 32) : (uint64_t)v85;
                        v84 = v86 ? v84 : v85;
                        if (*(uint64_u *)local_48 == (uint64_t)v84) break;
                        *(uint64_u *)local_48 = v84;
                    }
                }
            } else {
                v87 = v78;
                do {
                    if (((uint32_t)v87 & 0xff0000) == 0) {
                        sub_144f16c20(g_1474fc280);
                        return v2;
                    }
                    v88 = *(uint32_u *)g_1474fc280;
                    v89 = (uint32_t)v87 == v88;
                    *(uint32_u *)g_1474fc280 = v89 ? (uint32_t)(v87 - 0x10000) : v88;
                    v90 = (uint32_t)v87 != v88;
                    if (v90) {
                        v87 = v89 ? (uint64_t)(uint32_t)v87 : (uint64_t)v88;
                    } else {
                        v91 = *(uint64_u *)&g_1474fc290;
                        for (;;) {
                            *(uint64_u *)local_48 = v91;
                            for (;;) {
                                if (v91 > -1) {
                                    v92 = *(uint64_u *)&g_1474fc290;
                                    v93 = v91 == v92;
                                    *(uint64_u *)&g_1474fc290 = v93 ? v91 + 4294967296 : v92;
                                    v91 = v93 ? v91 : v92;
                                    if (*(uint64_u *)local_48 == (uint64_t)v91) goto break_b108;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_1474fc290, 1, local_48) != 0) goto break_b108;
                                v91 = *(uint64_u *)local_48;
                            }
                        }
                    }
                break_b108:;
                } while (v90);
            }
            sub_144f16c20(g_1474fc280);
        }
    }
    return v2;
}
