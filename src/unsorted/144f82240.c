#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f82240.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007210.h"
#include "unsorted/140018ce0.h"
#include "unsorted/140054df0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1401379f0.h"
#include "unsorted/144f828d0.h"
#include "unsorted/144f82a00.h"

uint64_t sub_144f82240(struct s_144f82240_0 *a1, uint64_t a2, float a3, uint32_t a4)
{
    uint64_t v1, v3, v8, v20, v21, v22, v26, v28, v29, v30, v31, v32, v43, v44, v45, v47, v48, v51, v53,
        v54, v55, v56, v57, v59, v72;
    struct s_144f82240_33 *v2;
    void *v4, *v34, *v36, *v40, *v49, *v52, *v60;
    uint32_t v5, v6, v9, v12, v13, v23, v24, v25, v38, v39, v42, v46, v50, v58, v63, v64, v66, v67, v69,
        v73;
    bool v7, v10, v15, v19, v41, v65, v68, v71, v74, v76;
    int64_t v11, v14, v16, v17, v18, v70, v75;
    struct s_144f82240_34 *v27;
    uint8_t v33, v61, v62;
    uint16_t v35, v37;
    uint8_t local_70[24];

    *(uint32_u *)&local_70[8] = a4;
    v1 = a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
        v4 = (void *)v2 + 5176;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v3 = *(uint64_u *)v4;
    }
    if (v3 == v1) {
        a1->f0x20_8 = a1->f0x20_8 + 1;
    } else {
        v5 = a1->f0x0_32;
        for (;;) {
        continue_b7:
            if ((v5 & 0x10000ff) == 0) {
                v6 = a1->f0x0_32;
                v7 = v5 == v6;
                a1->f0x0_32 = v7 ? v5 | 0x1000000 : v6;
                if (v7) break;
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            } else {
                v8 = v5;
                v9 = a1->f0x0_32;
                v10 = v5 == v9;
                a1->f0x0_32 = v10 ? v5 + 0x10000 : v9;
                if (v5 != v9) {
                    v5 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = a1->f0x10_64;
                v12 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
                v13 = v12;
                while (v13 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = a1->f0x10_64;
                    } else {
                        v14 = a1->f0x10_64;
                        v15 = v11 == v14;
                        a1->f0x10_64 = v15 ? v11 + -4294967296 : v14;
                        v16 = v15 ? v11 : v14;
                        if (v11 == v16) {
                            v5 = v8;
                            goto continue_b7;
                        }
                        v11 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = a1->f0x10_64;
                do {
                    *(uint64_u *)local_70 = v17;
                    for (; v17 <= 4294967295; v17 = *(uint64_u *)local_70) {
                        if ((uint8_t)sub_140006180((void *)a1 + 16, 1, local_70) != 0) {
                            v5 = v8;
                            goto continue_b7;
                        }
                    }
                    v18 = a1->f0x10_64;
                    v19 = v17 == v18;
                    a1->f0x10_64 = v19 ? v17 + -4294967296 : v18;
                    v17 = v19 ? v17 : v18;
                } while (*(uint64_u *)local_70 != (uint64_t)v17);
                v5 = v8;
            }
        }
        a1->f0x20_8 = 1;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v20 = sub_1400063f0();
            *(uint64_u *)v4 = v20;
        } else {
            v20 = *(uint64_u *)v4;
        }
        a1->f0x18_64 = v20;
    }
    v21 = ((a2 + 0x651e95c4d06fbfb1) ^ 5) * 0x9ddfea08eb382d69;
    v22 = ((v21 >> 47) ^ v21 ^ 5) * 0x9ddfea08eb382d69;
    v23 = ((uint32_t)(v22 >> 47) ^ (uint32_t)v22) * 0xeb382d69;
    if (a2 != 0) {
        v24 = a1->f0x28_32;
        if (v24 != 0) {
            v25 = v24 - 1;
            v26 = a1->f0x30_64;
            v27 = (struct s_144f82240_34 *)(v26 + ((uint64_t)(v25 & v23) << 4));
            v28 = *(uint64_u *)v27;
            while (v28 != 0) {
                if (v28 != a2) goto continue_144f82463;
                v29 = v27->f0x8_64;
                if ((v29 & 0x3c00000000000000) != 0x1400000000000000) goto continue_144f82463;
                *(float_u *)(a1->f0x48_64 + ((uint32_t)v29 & 0x3ffffff)) = a3;
                v30 = v27->f0x8_64;
                if (((uint32_t)(v30 >> 62) | 2) == 3) {
                    v31 = v30 & 0x3fffffffffffffff;
                } else {
                    v31 = (v30 & 0x3fffffffffffffff) | 0x8000000000000000;
                }
                v27->f0x8_64 = v31;
                if ((uint16_t)(v31 >> 26) == 0) {
                    v32 = v31 >> 26;
                    goto L_b35;
                }
                if ((uint16_t)(v31 >> 42) == 0xffff || a1->f0x50_32 == 0) {
                    v33 = 0;
                } else {
                    v34 = (void *)a1->f0x68_64;
                    v35 = v31 >> 42;
                    v33 = 0;
                    do {
                        v36 = v34 + ((uint32_t)v35 << 4);
                        v37 = *(uint16_u *)(v36 + 8);
                        v33 = v33 | *(uint8_t *)(*(uint64_u *)v36 + 16);
                        v35 = v37;
                    } while (v35 != 0xffff);
                }
                v32 = sub_144f82a00(a1, a2, *(uint32_u *)&local_70[8], 5, v33);
                goto L_b35;
            continue_144f82463:
                v27 = (struct s_144f82240_34 *)(v26 + ((uint64_t)((uint32_t)(((uint64_t)v27 - v26 + 16) >> 4) & v25) << 4));
                v28 = *(uint64_u *)v27;
            }
        }
    }
    v38 = (uint32_t)sub_144f828d0((void *)a1 + 56, 4);
    *(float_u *)(a1->f0x48_64 + v38) = a3;
    for (;;) {
        v39 = a1->f0x28_32;
        v40 = (void *)a1->f0x30_64;
        v41 = v39 == 0;
        if (!v41) {
            v42 = v39 - 1;
            v43 = v42 & v23;
            for (;;) {
                v44 = v43 << 4;
                v32 = (uint64_t)v40 + v44;
                v45 = *(uint64_u *)v32;
                if (v45 == a2 && (*(uint64_u *)(v32 + 8) & 0x3c00000000000000) == 0x1400000000000000) goto L_b35;
                if (v45 == 0) break;
                v43 = (uint32_t)((v44 + 16) >> 4) & v42;
            }
            if (a1->f0x2c_32 != v39 * 95 / 100) break;
        }
        v46 = v39 << 1;
        v47 = v46 < 33 ? 32 : v46;
        *(uint64_u *)&local_70[16] = v47;
        v48 = v47 << 4;
        *(uint64_u *)&local_70[8] = v48;
        v49 = (void *)sub_1401379f0(v48);
        v50 = *(uint64_u *)&local_70[16];
        v51 = *(uint64_u *)&local_70[8];
        a1->f0x30_64 = (uint64_t)v49;
        a1->f0x28_32 = v50;
        memset(v49, 0, v51);
        if (v41) goto continue_b52;
        v52 = v40;
        do {
            v53 = *(uint64_u *)v52;
            if (v53 == 0) goto continue_b51;
            v54 = (*(uint64_u *)(v52 + 8) >> 58) & 0xf;
            v55 = ((v53 + 0x651e95c4d06fbfb1) ^ v54) * 0x9ddfea08eb382d69;
            v56 = a1->f0x30_64;
            v57 = ((v55 >> 47) ^ (v54 ^ v55)) * 0x9ddfea08eb382d69;
            v58 = a1->f0x28_32 - 1;
            v59 = (((uint32_t)(v57 >> 47) ^ (uint32_t)v57) * 0xeb382d69) & v58;
            v60 = (void *)(v56 + (v59 << 4));
            if (*(uint64_u *)v60 != 0) {
                for (;;) {
                    v59 = (uint32_t)(((v59 << 4) + (v56 + 16) - v56) >> 4) & v58;
                    v60 = (void *)(v56 + (v59 << 4));
                    if (*(uint64_u *)v60 == 0) break;
                }
            }
            *(uint128_u *)v60 = *(uint128_u *)v52;
            *(uint128_u *)v52 = 0;
        continue_b51:
            v52 = v52 + 16;
        } while ((uint64_t)v52 != ((uint64_t)v39 << 4) + (uint64_t)v40);
    continue_b52:
        sub_140018ce0(v40);
    }
    *(uint64_u *)v32 = a2;
    *(uint64_u *)(v32 + 8) = (uint64_t)(v38 & 0x3ffffff) | 0x17fffc0000000000;
    a1->f0x2c_32 = a1->f0x2c_32 + 1;
    v61 = a1->f0x20_8;
    a1->f0x20_8 = v61 - 1;
    if (v61 != 1) {
        return v32;
    L_b35:
        v62 = a1->f0x20_8;
        a1->f0x20_8 = v62 - 1;
        if (v62 != 1) {
            return v32;
        }
    }
    a1->f0x18_64 = 0xffffffffffffffff;
    v63 = a1->f0x0_32;
    for (;;) {
        v64 = a1->f0x0_32;
        v65 = v63 == v64;
        a1->f0x0_32 = v65 ? v63 & 0xfeffffff : v64;
        v32 = v65 ? (uint64_t)v63 : (uint64_t)v64;
        if (v63 != v64) {
            v63 = v32;
        } else {
            break;
        }
    }
    if (((uint32_t)v32 & 0xff0000) == 0) {
        if (((uint32_t)v32 & 0xff00) == 0) {
            return v32;
        }
        v66 = a1->f0x0_32;
        for (;;) {
            v67 = a1->f0x0_32;
            v68 = v66 == v67;
            a1->f0x0_32 = v68 ? v66 & 0xffff00ff : v67;
            v32 = v68 ? (uint64_t)v66 : (uint64_t)v67;
            if (v66 != v67) {
                v66 = v32;
            } else {
                break;
            }
        }
        v69 = ((uint32_t)v32 >> 8) & 0xff;
        if (v69 == 0) {
            return v32;
        }
        v32 = a1->f0x8_64;
        *(uint64_u *)local_70 = v32;
        for (;;) {
            if ((int64_t)v32 < 0) {
                v32 = sub_1400062d0((void *)a1 + 8, v69, local_70);
                if ((uint8_t)v32 != 0) {
                    return v32;
                }
                v32 = *(uint64_u *)local_70;
            } else {
                v70 = a1->f0x8_64;
                v71 = v32 == (uint64_t)v70;
                a1->f0x8_64 = v71 ? v32 + ((uint64_t)v69 << 32) : (uint64_t)v70;
                v32 = v71 ? v32 : (uint64_t)v70;
                if (*(uint64_u *)local_70 == v32) {
                    return v32;
                }
                *(uint64_u *)local_70 = v32;
            }
        }
    }
    v72 = (uint32_t)v32 & 0xfeffffff;
    for (;;) {
        if (((uint32_t)v72 & 0xff0000) == 0) {
            return v32;
        }
        v73 = a1->f0x0_32;
        v74 = (uint32_t)v72 == v73;
        a1->f0x0_32 = v74 ? (uint32_t)(v72 - 0x10000) : v73;
        v32 = v74 ? (uint64_t)(uint32_t)v72 : (uint64_t)v73;
        if ((uint32_t)v72 != v73) {
            v72 = v32;
        } else {
            v32 = a1->f0x10_64;
            for (;;) {
                *(uint64_u *)local_70 = v32;
                for (;;) {
                    if ((int64_t)v32 > -1) {
                        v75 = a1->f0x10_64;
                        v76 = v32 == (uint64_t)v75;
                        a1->f0x10_64 = v76 ? v32 + 0x100000000 : (uint64_t)v75;
                        v32 = v76 ? v32 : (uint64_t)v75;
                        if (*(uint64_u *)local_70 == v32) goto break_b81;
                        break;
                    }
                    v32 = sub_1400062d0((void *)a1 + 16, 1, local_70);
                    if ((uint8_t)v32 != 0) goto break_b81;
                    v32 = *(uint64_u *)local_70;
                }
            }
        }
    break_b81:
        if (v74) {
            return v32;
        }
    }
}
