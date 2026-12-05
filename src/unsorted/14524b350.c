#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14524b350.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007210.h"
#include "unsorted/140018ce0.h"
#include "unsorted/140054df0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400efff0.h"
#include "unsorted/1401379f0.h"
#include "unsorted/144f828d0.h"
#include "unsorted/14524b9a0.h"

void sub_14524b350(struct s_14524b350_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v3, v8, v20, v21, v22, v26, v28, v36, v37, v39, v41, v44, v46, v48, v49, v50, v51, v52,
        v54, v56, v76;
    struct s_14524b350_33 *v2;
    void *v4, *v33, *v38, *v45, *v47, *v55;
    uint32_t v5, v6, v9, v12, v13, v23, v24, v25, v31, v32, v35, v40, v42, v43, v53, v57, v58, v59, v60,
        v61, v62, v64, v65, v67, v68, v69, v71, v72, v77;
    bool v7, v10, v15, v19, v34, v66, v70, v75, v78, v79, v82;
    int64_t v11, v14, v16, v17, v18, v73, v74, v80, v81;
    struct s_14524b350_34 *v27;
    struct s_14524b9a0_0 *v29;
    struct s_14524ba40_1 *v30;
    uint8_t v63;
    uint8_t local_78[32];

    if (a3 == NULL) {
        return;
    }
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
    *(ptr_u *)&local_78[8] = a3;
    if (v3 == v1) {
        a1->f0x20_8 = a1->f0x20_8 + 1;
    } else {
        v5 = a1->f0x0_32;
        for (;;) {
        continue_b8:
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
                            goto continue_b8;
                        }
                        v11 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = a1->f0x10_64;
                do {
                    *(uint64_u *)local_78 = v17;
                    for (; v17 <= 4294967295; v17 = *(uint64_u *)local_78) {
                        if ((uint8_t)sub_140006180((void *)a1 + 16, 1, local_78) != 0) {
                            v5 = v8;
                            goto continue_b8;
                        }
                    }
                    v18 = a1->f0x10_64;
                    v19 = v17 == v18;
                    a1->f0x10_64 = v19 ? v17 + -4294967296 : v18;
                    v17 = v19 ? v17 : v18;
                } while (*(uint64_u *)local_78 != (uint64_t)v17);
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
            v27 = (struct s_14524b350_34 *)(v26 + ((uint64_t)(v25 & v23) << 4));
            v28 = *(uint64_u *)v27;
            while (v28 != 0) {
                if (v28 == a2 && (v27->f0x8_64 & 0x3c00000000000000) == 0x1400000000000000) {
                    v29 = (void *)a1 + 40;
                    v30 = *(ptr_u *)&local_78[8];
                    goto L_b54;
                }
                v27 = (struct s_14524b350_34 *)(v26 + ((uint64_t)((uint32_t)(((uint64_t)v27 - v26 + 16) >> 4) & v25) << 4));
                v28 = *(uint64_u *)v27;
            }
        }
    }
    v31 = (uint32_t)sub_144f828d0((void *)a1 + 56, 4);
    *(uint32_u *)(a1->f0x48_64 + v31) = 0;
    v29 = (void *)a1 + 40;
    for (;;) {
        v32 = a1->f0x28_32;
        v33 = (void *)a1->f0x30_64;
        v34 = v32 == 0;
        if (!v34) {
            v35 = v32 - 1;
            v36 = v35 & v23;
            for (;;) {
                v37 = v36 << 4;
                v38 = v33 + v37;
                v39 = *(uint64_u *)v38;
                if (v39 == a2) {
                    if ((*(uint64_u *)(v38 + 8) & 0x3c00000000000000) == 0x1400000000000000) {
                        for (;;) {
                            if (v32 == (uint32_t)v36) {
                                v40 = v32;
                                break;
                            }
                            v41 = (uint32_t)v36;
                            if (*(uint64_u *)(v33 + (v41 << 4)) == 0) goto continue_14524b977;
                            v30 = *(ptr_u *)&local_78[8];
                            v27 = v33 + ((uint64_t)(uint32_t)v41 << 4);
                            goto L_b54;
                        continue_14524b977:
                            v36 = (uint32_t)v36 + 1;
                        }
                        v30 = *(ptr_u *)&local_78[8];
                        v27 = v33 + ((uint64_t)v40 << 4);
                        goto L_b54;
                    }
                }
                if (v39 == 0) break;
                v36 = (uint32_t)((v37 + 16) >> 4) & v35;
            }
            if (a1->f0x2c_32 != v32 * 95 / 100) break;
        }
        *(ptr_u *)&local_78[24] = v29;
        v42 = v32 << 1;
        v43 = v42 < 33 ? 32 : v42;
        v44 = (uint64_t)v43 << 4;
        *(uint64_u *)&local_78[16] = v44;
        v45 = (void *)sub_1401379f0(v44);
        v46 = *(uint64_u *)&local_78[16];
        a1->f0x30_64 = (uint64_t)v45;
        a1->f0x28_32 = v43;
        v29 = *(ptr_u *)&local_78[24];
        memset(v45, 0, v46);
        if (v34) goto continue_b49;
        v47 = v33;
        do {
            v48 = *(uint64_u *)v47;
            if (v48 == 0) goto continue_b48;
            v49 = (*(uint64_u *)(v47 + 8) >> 58) & 0xf;
            v50 = ((v48 + 0x651e95c4d06fbfb1) ^ v49) * 0x9ddfea08eb382d69;
            v51 = a1->f0x30_64;
            v52 = ((v50 >> 47) ^ (v49 ^ v50)) * 0x9ddfea08eb382d69;
            v53 = a1->f0x28_32 - 1;
            v54 = (((uint32_t)(v52 >> 47) ^ (uint32_t)v52) * 0xeb382d69) & v53;
            v55 = (void *)(v51 + (v54 << 4));
            if (*(uint64_u *)v55 != 0) {
                for (;;) {
                    v54 = (uint32_t)(((v54 << 4) + (v51 + 16) - v51) >> 4) & v53;
                    v55 = (void *)(v51 + (v54 << 4));
                    if (*(uint64_u *)v55 == 0) break;
                }
            }
            *(uint128_u *)v55 = *(uint128_u *)v47;
            *(uint128_u *)v47 = 0;
        continue_b48:
            v47 = v47 + 16;
        } while ((uint64_t)v47 != ((uint64_t)v32 << 4) + (uint64_t)v33);
    continue_b49:
        sub_140018ce0(v33);
    }
    *(uint64_u *)v38 = a2;
    *(uint64_u *)(v38 + 8) = (uint64_t)(v31 & 0x3ffffff) | 0xd7fffc0000000000;
    a1->f0x2c_32 = a1->f0x2c_32 + 1;
    v56 = a1->f0x30_64;
    v57 = (uint32_t)(((uint64_t)v38 - v56) >> 4);
    v58 = a1->f0x28_32;
    if (v58 == v57) {
        v59 = v57;
        v30 = *(ptr_u *)&local_78[8];
        v27 = (struct s_14524b350_34 *)(((uint64_t)v59 << 4) + v56);
    } else {
        v30 = *(ptr_u *)&local_78[8];
        v60 = v57;
        do {
            if (*(uint64_u *)(v56 + ((uint64_t)v60 << 4)) != 0) {
                v27 = (struct s_14524b350_34 *)(((uint64_t)v60 << 4) + v56);
                goto L_b54;
            }
            v61 = v60 + 1;
            v60 = v61;
        } while (v58 != v60);
        v62 = v58;
        v27 = (struct s_14524b350_34 *)(((uint64_t)v62 << 4) + v56);
    }
L_b54:
    sub_14524b9a0(v29, v27, v30);
    v63 = a1->f0x20_8;
    a1->f0x20_8 = v63 - 1;
    if (v63 != 1) {
        return;
    }
    a1->f0x18_64 = 0xffffffffffffffff;
    v64 = a1->f0x0_32;
    for (;;) {
        v65 = a1->f0x0_32;
        v66 = v64 == v65;
        a1->f0x0_32 = v66 ? v64 & 0xfeffffff : v65;
        v67 = v66 ? (uint64_t)v64 : (uint64_t)v65;
        if (v64 != v65) {
            v64 = v67;
        } else {
            break;
        }
    }
    if ((v67 & 0xff0000) == 0) {
        if ((v67 & 0xff00) == 0) {
            return;
        }
        v68 = a1->f0x0_32;
        for (;;) {
            v69 = a1->f0x0_32;
            v70 = v68 == v69;
            a1->f0x0_32 = v70 ? v68 & 0xffff00ff : v69;
            v71 = v70 ? (uint64_t)v68 : (uint64_t)v69;
            if (v68 != v69) {
                v68 = v71;
            } else {
                break;
            }
        }
        v72 = (v71 >> 8) & 0xff;
        if (v72 == 0) {
            return;
        }
        v73 = a1->f0x8_64;
        *(uint64_u *)local_78 = v73;
        for (;;) {
            if (v73 < 0) {
                if ((uint8_t)sub_1400062d0((void *)a1 + 8, v72, local_78) != 0) break;
                v73 = *(uint64_u *)local_78;
            } else {
                v74 = a1->f0x8_64;
                v75 = v73 == v74;
                a1->f0x8_64 = v75 ? v73 + ((uint64_t)v72 << 32) : (uint64_t)v74;
                v73 = v75 ? v73 : v74;
                if (*(uint64_u *)local_78 == (uint64_t)v73) break;
                *(uint64_u *)local_78 = v73;
            }
        }
    } else {
        v76 = v67 & 0xfeffffff;
        do {
            if (((uint32_t)v76 & 0xff0000) == 0) {
                return;
            }
            v77 = a1->f0x0_32;
            v78 = (uint32_t)v76 == v77;
            a1->f0x0_32 = v78 ? (uint32_t)(v76 - 0x10000) : v77;
            v79 = (uint32_t)v76 != v77;
            if (v79) {
                v76 = v78 ? (uint64_t)(uint32_t)v76 : (uint64_t)v77;
            } else {
                v80 = a1->f0x10_64;
                for (;;) {
                    *(uint64_u *)local_78 = v80;
                    for (;;) {
                        if (v80 > -1) {
                            v81 = a1->f0x10_64;
                            v82 = v80 == v81;
                            a1->f0x10_64 = v82 ? v80 + 4294967296 : v81;
                            v80 = v82 ? v80 : v81;
                            if (*(uint64_u *)local_78 == (uint64_t)v80) goto break_b70;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0((void *)a1 + 16, 1, local_78) != 0) goto break_b70;
                        v80 = *(uint64_u *)local_78;
                    }
                }
            }
        break_b70:;
        } while (v79);
    }
    return;
}
