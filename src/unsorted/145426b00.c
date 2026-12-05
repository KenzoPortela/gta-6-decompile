#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145426b00.h"
#include "unsorted/140001000.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/14093e020.h"
#include "unsorted/14093e0d0.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/1410fa2c0.h"
#include "unsorted/1411c3040.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e58ce0.h"

uint64_t sub_145426b00(struct s_145426b00_0 *a1, struct s_145426b00_1 *a2, struct s_145426b00_2 *a3, struct s_145426b00_3 *a4)
{
    uint128_t xmm0;
    bool v1, v12, v45;
    uint8_t v2, v4, v5, v13, v14, v47, v48, v60;
    struct s_145426b00_32 *v3;
    uint32_t v6, v7, v8, v9, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v41, v46, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v63, v64, v65, v71, v72, v73, v74, v75, v76;
    uint64_t v10, v25, v39, v42, v43, v44, v61, v68, v69;
    uint128_t v11;
    uint16_t v37, v66;
    void *v38, *v40, *v70;
    struct s_145426b00_33 *v62, *v67;
    uint8_t local_5c[4];
    uint8_t local_58[20];

    v1 = a3 == NULL;
    if (v1) {
        v2 = 0;
    } else {
        v3 = (struct s_145426b00_32 *)sub_144e59150(a3->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (v3->f0x2b_8 & 8) == 0;
        }
    }
    a4->f0x4_32 = a1->f0x208_32;
    v4 = a4->f0x14_8;
    v5 = v4;
    if (v4 == 1) {
        v6 = a1->f0x250_32;
        if (v6 != 0 || a4->f0x15_8 == 0) {
            v7 = a1->f0x258_32;
            v8 = v2 == 0 ? v6 : (v7 == 0 ? v6 : v7);
            goto L_b6;
        }
    }
    v9 = a1->f0x254_32;
    if ((v2 & (v9 != 0)) != 0) {
        v8 = v9;
    } else {
        v8 = a1->f0x24c_32;
    }
L_b6:
    a4->f0x8_32 = v8;
    if (a4->f0x0_32 == 0) {
        if (a2 != NULL) {
            v10 = a2->f0x0_64;
            v11 = v_shuffle64x2((uint128_t)v10, (uint128_t)a2->f0x14_64, 0, 2);
            if (v11 != 0 || a2->f0x38_32 != 0) {
                v12 = v4 != 0;
                if (v12) {
                    v13 = a4->f0x15_8;
                    v14 = v13;
                    if (((uint8_t)(v_eq32x4(v11, 0) >> 32) & v13) == 0) {
                        if (v2 != 0) {
                            v15 = a2->f0xc_32;
                            if (v15 != 0) {
                                v16 = v15;
                                a4->f0x0_32 = v16;
                                goto L_b79;
                            }
                            v17 = (uint32_t)(v10 >> 32);
                        } else {
                            v17 = (uint32_t)(v10 >> 32);
                        }
                        a4->f0x0_32 = v17;
                        goto L_b79;
                    }
                }
                if (v2 != 0) {
                    v18 = a2->f0x8_32;
                    if (v18 == 0) {
                        v19 = v10;
                    } else {
                        v19 = v18;
                    }
                } else {
                    v19 = v10;
                }
                a4->f0x0_32 = v19;
                if (v12) {
                    v14 = a4->f0x15_8;
                L_b79:
                    v20 = a2->f0x70_32;
                    if (v20 != 0 || (v14 & 1) == 0) {
                        if (v2 != 0) {
                            v21 = a2->f0x78_32;
                            if (v21 != 0) {
                                v22 = v21;
                                a4->f0x8_32 = v22;
                                v23 = a1->f0x25c_32;
                                v24 = a2->f0xa0_32;
                                v25 = v24 != 0 ? v24 : v23;
                                goto L_b45;
                            }
                        }
                        v26 = v20;
                        a4->f0x8_32 = v26;
                        v27 = a1->f0x25c_32;
                        v28 = a2->f0xa0_32;
                        v25 = v28 != 0 ? v28 : v27;
                        goto L_b45;
                    }
                }
                if (v2 != 0) {
                    v29 = a2->f0x74_32;
                    if (v29 != 0) {
                        v30 = v29;
                        a4->f0x8_32 = v30;
                        v31 = a1->f0x25c_32;
                        v32 = a2->f0xa0_32;
                        v25 = v32 != 0 ? v32 : v31;
                        goto L_b45;
                    }
                    v33 = a2->f0x6c_32;
                    a4->f0x8_32 = v33;
                    v34 = a1->f0x25c_32;
                } else {
                    v35 = a2->f0x6c_32;
                    a4->f0x8_32 = v35;
                    v34 = a1->f0x25c_32;
                }
                v36 = a2->f0xa0_32;
                v25 = v36 != 0 ? v36 : v34;
                goto L_b45;
            }
            xmm0 = v10;
        }
        v37 = a1->f0x1f0_16;
        if (v37 == 0) {
            sub_14093e0d0(local_58, a1, v4, a4->f0x15_8, v2);
            a4->f0x0_32 = *(uint32_u *)local_58;
        } else {
            if (v1 || a4->f0x16_8 == 0) {
                v38 = (void *)a1->f0x1e8_64;
                v39 = 0;
                for (;;) {
                    v40 = v38 + v39;
                    if (*(uint64_u *)v40 == 0) break;
                    v39 = v39 + 176;
                    if ((uint64_t)v37 * 176 == v39) {
                        v41 = v37;
                        v42 = 0;
                        goto L_b33;
                    }
                }
                v41 = v37;
                v42 = (uint64_t)v40 + 8;
            } else {
                *(uint128_t *)local_58 = v_eq32x4(xmm0, xmm0);
                *(uint32_u *)&local_58[16] = 0;
                v43 = sub_1411c3350(a3, a1, 0, local_58, local_5c);
                v41 = a1->f0x1f0_16;
                v42 = v43 == 0 ? v43 : v43 + 8;
                v38 = (void *)a1->f0x1e8_64;
                v5 = a4->f0x14_8;
            }
        L_b33:
            v44 = v42 != 0 ? v42 : (uint64_t)v38 + (uint64_t)(v41 - 1) * 176 + 8;
            v45 = (v5 & 1) != 0;
            if (v45) {
                v46 = *(uint32_u *)(v44 + 4);
                v47 = a4->f0x15_8;
                v48 = v47;
                if (((v46 == 0) & v47) == 0) {
                    if (v2 != 0) {
                        v49 = *(uint32_u *)(v44 + 12);
                        if (v49 != 0) {
                            v50 = v49;
                            a4->f0x0_32 = v50;
                            goto L_b61;
                        }
                        v51 = v46;
                    } else {
                        v51 = v46;
                    }
                    a4->f0x0_32 = v51;
                    goto L_b61;
                }
            }
            if (v2 == 0) {
                v52 = *(uint32_u *)v44;
            } else {
                v53 = *(uint32_u *)(v44 + 8);
                if (v53 != 0) {
                    v52 = v53;
                } else {
                    v52 = *(uint32_u *)v44;
                }
            }
            a4->f0x0_32 = v52;
            if (v45) {
                v48 = a4->f0x15_8;
            L_b61:
                v54 = *(uint32_u *)(v44 + 112);
                if (v54 != 0 || (v48 & 1) == 0) {
                    if (v2 != 0) {
                        v55 = *(uint32_u *)(v44 + 120);
                        if (v55 != 0) {
                            v56 = v55;
                            goto L_b41;
                        }
                    }
                    v56 = v54;
                    goto L_b41;
                }
            }
            if (v2 == 0) {
                v56 = *(uint32_u *)(v44 + 108);
            } else {
                v57 = *(uint32_u *)(v44 + 116);
                if (v57 != 0) {
                    v56 = v57;
                } else {
                    v56 = *(uint32_u *)(v44 + 108);
                }
            }
        L_b41:
            a4->f0x8_32 = v56;
            v58 = *(uint32_u *)(v44 + 16);
            if (v58 != 0) {
                a4->f0x4_32 = v58;
            }
        }
    }
    v25 = a1->f0x25c_32;
    if (a2 != NULL) {
        v59 = a2->f0xa0_32;
        v25 = v59 != 0 ? v59 : (uint32_t)v25;
    }
L_b45:
    v60 = v5 & 1;
    v61 = sub_14093e020(a3, v25, v60);
    if (v61 != 0) {
        a4->f0x18_64 = v61;
        a4->f0xc_32 = *(uint32_u *)v61;
    }
    v62 = (struct s_145426b00_33 *)sub_144da28f0(a3->f0x9c_32);
    v63 = a1->f0x274_32;
    v64 = a1->f0x270_32;
    v65 = (uint8_t)(uint64_t)v62 == 0 ? v64 : (v63 == 0 ? v64 : v63);
    v66 = *(uint16_u *)&g_14ab72f08;
    if (v66 == 0) {
        return (uint64_t)v62;
    }
    v67 = *(ptr_u *)&g_14ab72f00;
    v68 = v66;
    v62 = v67;
    do {
        v69 = v68 >> 1;
        v70 = (void *)v62 + v69 * 40;
        v71 = *(uint32_u *)v70;
        v68 = v71 >= v65 ? v69 : ~v69 + v68;
        v62 = (struct s_145426b00_33 *)(v71 < v65 ? (uint64_t)v70 + 40 : (uint64_t)v62);
    } while ((int64_t)v68 > 0);
    if ((uint64_t)v62 == (uint64_t)v67 + (uint64_t)v66 * 40 || v62->f0x0_32 != v65) {
        return (uint64_t)v62;
    }
    if (v60 != 0) {
        v72 = v62->f0xc_32;
        if (v72 != 0 || a4->f0x15_8 == 0) {
            if (v2 == 0) {
                v73 = v72;
                goto L_b55;
            }
            v74 = v62->f0x14_32;
            if (v74 != 0) {
                v75 = v74;
                a4->f0x10_32 = v75;
                return (uint64_t)v62;
            }
            v73 = v72;
            goto L_b55;
        }
    }
    if (v2 != 0) {
        v76 = v62->f0x10_32;
        if (v76 != 0) {
            v75 = v76;
            a4->f0x10_32 = v75;
            return (uint64_t)v62;
        }
        v73 = v62->f0x8_32;
    } else {
        v73 = v62->f0x8_32;
    }
L_b55:
    if (v73 != 0) {
        v75 = v73;
        a4->f0x10_32 = v75;
    }
    return (uint64_t)v62;
}
