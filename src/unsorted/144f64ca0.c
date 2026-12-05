#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f64ca0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007210.h"
#include "unsorted/140018ce0.h"
#include "unsorted/140054df0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1401379f0.h"
#include "unsorted/144f828d0.h"
#include "unsorted/144f82a00.h"

uint64_t sub_144f64ca0(struct s_144f64ca0_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v8, v20, v21, v24, v25, v26, v28, v29, v30, v31, v32, v39, v40, v45, v46, v47, v49,
        v50, v53, v55, v56, v57, v58, v59, v61, v67;
    struct s_144f64ca0_33 *v2;
    void *v4, *v34, *v36, *v42, *v51, *v54, *v62;
    uint32_t v5, v6, v9, v12, v13, v22, v23, v38, v41, v44, v48, v52, v60, v64, v65, v68, v72, v73, v75;
    bool v7, v10, v15, v19, v43, v66, v69, v71, v74, v77;
    int64_t v11, v14, v16, v17, v18, v70, v76;
    struct s_144f64ca0_34 *v27;
    uint8_t v33, v63;
    uint16_t v35, v37;
    uint8_t local_70[24];

    v1 = a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
        a4 = (uint32_t)a4;
        v4 = (void *)v2 + 5176;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v3 = *(uint64_u *)v4;
    }
    *(uint32_u *)&local_70[16] = a4;
    if (v3 == v1) {
        a1->f0x20_8 = a1->f0x20_8 + 1;
    } else {
        *(ptr_u *)&local_70[8] = a3;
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
        a3 = *(ptr_u *)&local_70[8];
        a1->f0x18_64 = v20;
    }
    v21 = a2 + 0x651e95c4d06fbfb1;
    if (a2 != 0) {
        v22 = a1->f0x28_32;
        if (v22 != 0) {
            v23 = v22 - 1;
            v24 = (v21 ^ 0xa) * 0x9ddfea08eb382d69;
            v25 = ((v24 >> 47) ^ v24 ^ 0xa) * 0x9ddfea08eb382d69;
            v26 = a1->f0x30_64;
            v27 = (struct s_144f64ca0_34 *)(v26 + ((uint64_t)((((uint32_t)(v25 >> 47) ^ (uint32_t)v25) * 0xeb382d69) & v23) << 4));
            v28 = *(uint64_u *)v27;
            while (v28 != 0) {
                if (v28 != a2) goto continue_144f64ed9;
                v29 = v27->f0x8_64;
                if ((v29 & 0x3c00000000000000) != 0x2800000000000000) goto continue_144f64ed9;
                *(uint128_u *)(a1->f0x48_64 + ((uint32_t)v29 & 0x3ffffff)) = *(uint128_u *)a3;
                v30 = v27->f0x8_64;
                v31 = v30 & 0x3fffffffffffffff;
                if (((uint32_t)(v30 >> 62) | 2) != 3) {
                    v31 = v31 | 0x8000000000000000;
                }
                v27->f0x8_64 = v31;
                if ((uint16_t)(v31 >> 26) == 0) {
                    v32 = v31 >> 26;
                    goto L_b57;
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
                v32 = sub_144f82a00(a1, a2, *(uint32_u *)&local_70[16], 10, v33);
                goto L_b57;
            continue_144f64ed9:
                v27 = (struct s_144f64ca0_34 *)(v26 + ((uint64_t)((uint32_t)(((uint64_t)v27 - v26 + 16) >> 4) & v23) << 4));
                v28 = *(uint64_u *)v27;
            }
        }
    }
    v38 = (uint32_t)sub_144f828d0((void *)a1 + 56, 16);
    v39 = (v21 ^ 0xa) * 0x9ddfea08eb382d69;
    *(uint128_u *)(a1->f0x48_64 + v38) = *(uint128_u *)a3;
    v40 = ((v39 >> 47) ^ v39 ^ 0xa) * 0x9ddfea08eb382d69;
    for (;;) {
        v41 = a1->f0x28_32;
        v42 = (void *)a1->f0x30_64;
        v43 = v41 == 0;
        if (!v43) {
            v44 = v41 - 1;
            v45 = (((uint32_t)(v40 >> 47) ^ (uint32_t)v40) * 0xeb382d69) & v44;
            for (;;) {
                v46 = v45 << 4;
                v32 = (uint64_t)v42 + v46;
                v47 = *(uint64_u *)v32;
                if (v47 == a2 && (*(uint64_u *)(v32 + 8) & 0x3c00000000000000) == 0x2800000000000000) goto L_b57;
                if (v47 == 0) break;
                v45 = (uint32_t)((v46 + 16) >> 4) & v44;
            }
            if (a1->f0x2c_32 != v41 * 95 / 100) break;
        }
        v48 = v41 << 1;
        v49 = v48 < 33 ? 32 : v48;
        *(uint64_u *)&local_70[16] = v49;
        v50 = v49 << 4;
        *(uint64_u *)&local_70[8] = v50;
        v51 = (void *)sub_1401379f0(v50);
        v52 = *(uint64_u *)&local_70[16];
        v53 = *(uint64_u *)&local_70[8];
        a1->f0x30_64 = (uint64_t)v51;
        a1->f0x28_32 = v52;
        memset(v51, 0, v53);
        if (v43) goto continue_b55;
        v54 = v42;
        do {
            v55 = *(uint64_u *)v54;
            if (v55 == 0) goto continue_b54;
            v56 = (*(uint64_u *)(v54 + 8) >> 58) & 0xf;
            v57 = ((v55 + 0x651e95c4d06fbfb1) ^ v56) * 0x9ddfea08eb382d69;
            v58 = a1->f0x30_64;
            v59 = ((v57 >> 47) ^ (v56 ^ v57)) * 0x9ddfea08eb382d69;
            v60 = a1->f0x28_32 - 1;
            v61 = (((uint32_t)(v59 >> 47) ^ (uint32_t)v59) * 0xeb382d69) & v60;
            v62 = (void *)(v58 + (v61 << 4));
            if (*(uint64_u *)v62 != 0) {
                for (;;) {
                    v61 = (uint32_t)(((v61 << 4) + (v58 + 16) - v58) >> 4) & v60;
                    v62 = (void *)(v58 + (v61 << 4));
                    if (*(uint64_u *)v62 == 0) break;
                }
            }
            *(uint128_u *)v62 = *(uint128_u *)v54;
            *(uint128_u *)v54 = 0;
        continue_b54:
            v54 = v54 + 16;
        } while ((uint64_t)v54 != ((uint64_t)v41 << 4) + (uint64_t)v42);
    continue_b55:
        sub_140018ce0(v42);
    }
    *(uint64_u *)v32 = a2;
    *(uint64_u *)(v32 + 8) = (uint64_t)(v38 & 0x3ffffff) | 0x2bfffc0000000000;
    a1->f0x2c_32 = a1->f0x2c_32 + 1;
L_b57:
    v63 = a1->f0x20_8;
    a1->f0x20_8 = v63 - 1;
    if (v63 != 1) {
        return v32;
    }
    a1->f0x18_64 = 0xffffffffffffffff;
    v64 = a1->f0x0_32;
    for (;;) {
        v65 = a1->f0x0_32;
        v66 = v64 == v65;
        a1->f0x0_32 = v66 ? v64 & 0xfeffffff : v65;
        v32 = v66 ? (uint64_t)v64 : (uint64_t)v65;
        if (v64 != v65) {
            v64 = v32;
        } else {
            break;
        }
    }
    if (((uint32_t)v32 & 0xff0000) != 0) {
        v67 = (uint32_t)v32 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v67 & 0xff0000) == 0) {
                return v32;
            }
            v68 = a1->f0x0_32;
            v69 = (uint32_t)v67 == v68;
            a1->f0x0_32 = v69 ? (uint32_t)(v67 - 0x10000) : v68;
            v32 = v69 ? (uint64_t)(uint32_t)v67 : (uint64_t)v68;
            if ((uint32_t)v67 != v68) {
                v67 = v32;
            } else {
                v32 = a1->f0x10_64;
                for (;;) {
                    *(uint64_u *)local_70 = v32;
                    for (;;) {
                        if ((int64_t)v32 > -1) {
                            v70 = a1->f0x10_64;
                            v71 = v32 == (uint64_t)v70;
                            a1->f0x10_64 = v71 ? v32 + 0x100000000 : (uint64_t)v70;
                            v32 = v71 ? v32 : (uint64_t)v70;
                            if (*(uint64_u *)local_70 == v32) goto break_b80;
                            break;
                        }
                        v32 = sub_1400062d0((void *)a1 + 16, 1, local_70);
                        if ((uint8_t)v32 != 0) goto break_b80;
                        v32 = *(uint64_u *)local_70;
                    }
                }
            }
        break_b80:
            if (v69) {
                return v32;
            }
        }
    }
    if (((uint32_t)v32 & 0xff00) == 0) {
        return v32;
    }
    v72 = a1->f0x0_32;
    for (;;) {
        v73 = a1->f0x0_32;
        v74 = v72 == v73;
        a1->f0x0_32 = v74 ? v72 & 0xffff00ff : v73;
        v32 = v74 ? (uint64_t)v72 : (uint64_t)v73;
        if (v72 != v73) {
            v72 = v32;
        } else {
            break;
        }
    }
    v75 = ((uint32_t)v32 >> 8) & 0xff;
    if (v75 == 0) {
        return v32;
    }
    v32 = a1->f0x8_64;
    *(uint64_u *)local_70 = v32;
    for (;;) {
        if ((int64_t)v32 < 0) {
            v32 = sub_1400062d0((void *)a1 + 8, v75, local_70);
            if ((uint8_t)v32 != 0) break;
            v32 = *(uint64_u *)local_70;
        } else {
            v76 = a1->f0x8_64;
            v77 = v32 == (uint64_t)v76;
            a1->f0x8_64 = v77 ? v32 + ((uint64_t)v75 << 32) : (uint64_t)v76;
            v32 = v77 ? v32 : (uint64_t)v76;
            if (*(uint64_u *)local_70 == v32) break;
            *(uint64_u *)local_70 = v32;
        }
    }
    return v32;
}
