#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145358a00.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007210.h"
#include "unsorted/140054df0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140276920.h"
#include "unsorted/144f82a00.h"
#include "unsorted/1456cffc0.h"

int32_t sub_145358a00(struct s_145358a00_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v6, v20, v23, v24, v25, v28, v29, v37, v38, v39, v40, v41, v42, v44, v60;
    struct s_145358a00_33 *v2;
    void *v4, *v31, *v33;
    uint32_t v5, v7, v9, v12, v13, v21, v22, v26, v43, v45, v46, v48, v49, v51, v52, v53, v55, v56, v61;
    bool v8, v10, v15, v19, v50, v54, v59, v62, v63, v66;
    int64_t v11, v14, v16, v17, v18, v57, v58, v64, v65;
    struct s_145358a00_34 *v27;
    uint8_t v30, v47;
    uint16_t v32, v34;
    struct s_145358a00_35 *v35, *v36;
    uint8_t local_50[16];

    v1 = a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
        a3 = (uint32_t)a3;
        v4 = (void *)v2 + 5176;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v3 = *(uint64_u *)v4;
    }
    *(uint32_u *)&local_50[12] = a3;
    if (v3 == v1) {
        a1->f0x20_8 = a1->f0x20_8 + 1;
    } else {
        v5 = a1->f0x0_32;
        for (;;) {
        continue_b7:
            v6 = v5;
            if ((v5 & 0x10000ff) == 0) {
                v7 = a1->f0x0_32;
                v8 = v5 == v7;
                a1->f0x0_32 = v8 ? v5 | 0x1000000 : v7;
                if (v8) break;
                v5 = v8 ? v6 : (uint64_t)v7;
            } else {
                v9 = a1->f0x0_32;
                v10 = v5 == v9;
                a1->f0x0_32 = v10 ? v5 + 0x10000 : v9;
                if (v5 != v9) {
                    v5 = v10 ? v6 : (uint64_t)v9;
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
                            v5 = v6;
                            goto continue_b7;
                        }
                        v11 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = a1->f0x10_64;
                do {
                    *(uint64_u *)local_50 = v17;
                    for (; v17 <= 4294967295; v17 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180((void *)a1 + 16, 1, local_50) != 0) {
                            v5 = v6;
                            goto continue_b7;
                        }
                    }
                    v18 = a1->f0x10_64;
                    v19 = v17 == v18;
                    a1->f0x10_64 = v19 ? v17 + -4294967296 : v18;
                    v17 = v19 ? v17 : v18;
                } while (*(uint64_u *)local_50 != (uint64_t)v17);
                v5 = v6;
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
    if (a2 == 0) {
        v21 = 0;
    } else {
        v22 = a1->f0x28_32;
        if (v22 == 0) {
            v21 = 0;
        } else {
            v23 = a1->f0x30_64;
            v24 = ((a2 + 0x651e95c4d06fbfb1) ^ 0xa) * 0x9ddfea08eb382d69;
            v25 = ((v24 >> 47) ^ v24 ^ 0xa) * 0x9ddfea08eb382d69;
            v26 = v22 - 1;
            v27 = (struct s_145358a00_34 *)(v23 + ((uint64_t)((((uint32_t)(v25 >> 47) ^ (uint32_t)v25) * 0xeb382d69) & v26) << 4));
            v28 = *(uint64_u *)v27;
            if (v28 == 0) {
                v21 = 0;
            } else {
                do {
                    if (v28 != a2) goto continue_145358c1d;
                    v29 = v27->f0x8_64;
                    if ((v29 & 0x3c00000000000000) != 0x2800000000000000) goto continue_145358c1d;
                    if ((uint16_t)(v29 >> 26) != 0) {
                        v27->f0x8_64 = (v29 & 0x2bffffffffffffff) | 0x4000000000000000;
                        if ((uint16_t)(v29 >> 42) == 0xffff || a1->f0x50_32 == 0) {
                            v30 = 0;
                        } else {
                            v31 = (void *)a1->f0x68_64;
                            v32 = v29 >> 42;
                            v30 = 0;
                            do {
                                v33 = v31 + ((uint32_t)v32 << 4);
                                v34 = *(uint16_u *)(v33 + 8);
                                v30 = v30 | *(uint8_t *)(*(uint64_u *)v33 + 16);
                                v32 = v34;
                            } while (v32 != 0xffff);
                        }
                        sub_144f82a00(a1, a2, *(uint32_u *)&local_50[12], 10, v30);
                    } else {
                        v35 = (struct s_145358a00_35 *)sub_1456cffc0(v22, v23, a2, 0x2800000000000000);
                        if (v35 != NULL) {
                            v36 = (struct s_145358a00_35 *)(v23 + ((uint64_t)(v26 & (uint32_t)(((uint64_t)v35 - v23 + 16) >> 4)) << 4));
                            v37 = *(uint64_u *)v36;
                            v38 = v22;
                            while (v37 != 0) {
                                v39 = (v36->f0x8_64 >> 58) & 0xf;
                                v40 = (uint32_t)v38;
                                v41 = ((v37 + 0x651e95c4d06fbfb1) ^ v39) * 0x9ddfea08eb382d69;
                                v42 = ((v41 >> 47) ^ (v39 ^ v41)) * 0x9ddfea08eb382d69;
                                v43 = v38 - 1;
                                v44 = ((uint64_t)((((uint32_t)(v42 >> 47) ^ (uint32_t)v42) * 0xeb382d69) & v43) << 4) + v23;
                                if ((uint32_t)(((((uint64_t)v35 < v44 ? v40 : 0) << 4) + (uint64_t)v35 - v44) >> 4) < (uint32_t)(((((uint64_t)v36 >= v44 ? 0 : v40) << 4) + (uint64_t)v36 - v44) >> 4)) {
                                    *(uint128_u *)v35 = *(uint128_u *)v36;
                                    v45 = a1->f0x28_32;
                                    v23 = a1->f0x30_64;
                                    v46 = v45 - 1;
                                    v38 = v45;
                                    v35 = v36;
                                } else {
                                    v46 = v43;
                                }
                                v36 = (struct s_145358a00_35 *)(v23 + ((uint64_t)(v46 & (uint32_t)(((uint64_t)v36 - v23 + 16) >> 4)) << 4));
                                v37 = *(uint64_u *)v36;
                            }
                            *(uint128_u *)v35 = 0;
                            a1->f0x2c_32 = a1->f0x2c_32 - 1;
                        }
                        sub_140276920((void *)a1 + 56, ((uint32_t)v29 & 0x3ffffff) + a1->f0x48_64, (uint32_t)v29, 10);
                    }
                    v21 = 0xd06fbf01;
                    goto L_b41;
                continue_145358c1d:
                    v27 = (struct s_145358a00_34 *)(v23 + ((uint64_t)(v26 & (uint32_t)(((uint64_t)v27 - v23 + 16) >> 4)) << 4));
                    v28 = *(uint64_u *)v27;
                } while (v28 != 0);
                v21 = 0;
            }
        }
    }
L_b41:
    v47 = a1->f0x20_8;
    a1->f0x20_8 = v47 - 1;
    if (v47 != 1) {
        return v21;
    }
    a1->f0x18_64 = 0xffffffffffffffff;
    v48 = a1->f0x0_32;
    for (;;) {
        v49 = a1->f0x0_32;
        v50 = v48 == v49;
        a1->f0x0_32 = v50 ? v48 & 0xfeffffff : v49;
        v51 = v50 ? (uint64_t)v48 : (uint64_t)v49;
        if (v48 != v49) {
            v48 = v51;
        } else {
            break;
        }
    }
    if ((v51 & 0xff0000) == 0) {
        if ((v51 & 0xff00) == 0) {
            return v21;
        }
        v52 = a1->f0x0_32;
        for (;;) {
            v53 = a1->f0x0_32;
            v54 = v52 == v53;
            a1->f0x0_32 = v54 ? v52 & 0xffff00ff : v53;
            v55 = v54 ? (uint64_t)v52 : (uint64_t)v53;
            if (v52 != v53) {
                v52 = v55;
            } else {
                break;
            }
        }
        v56 = (v55 >> 8) & 0xff;
        if (v56 == 0) {
            return v21;
        }
        v57 = a1->f0x8_64;
        *(uint64_u *)local_50 = v57;
        for (;;) {
            if (v57 < 0) {
                if ((uint8_t)sub_1400062d0((void *)a1 + 8, v56, local_50) != 0) break;
                v57 = *(uint64_u *)local_50;
            } else {
                v58 = a1->f0x8_64;
                v59 = v57 == v58;
                a1->f0x8_64 = v59 ? v57 + ((uint64_t)v56 << 32) : (uint64_t)v58;
                v57 = v59 ? v57 : v58;
                if (*(uint64_u *)local_50 == (uint64_t)v57) break;
                *(uint64_u *)local_50 = v57;
            }
        }
    } else {
        v60 = v51 & 0xfeffffff;
        do {
            if (((uint32_t)v60 & 0xff0000) == 0) {
                return v21;
            }
            v61 = a1->f0x0_32;
            v62 = (uint32_t)v60 == v61;
            a1->f0x0_32 = v62 ? (uint32_t)(v60 - 0x10000) : v61;
            v63 = (uint32_t)v60 != v61;
            if (v63) {
                v60 = v62 ? (uint64_t)(uint32_t)v60 : (uint64_t)v61;
            } else {
                v64 = a1->f0x10_64;
                for (;;) {
                    *(uint64_u *)local_50 = v64;
                    for (;;) {
                        if (v64 > -1) {
                            v65 = a1->f0x10_64;
                            v66 = v64 == v65;
                            a1->f0x10_64 = v66 ? v64 + 4294967296 : v65;
                            v64 = v66 ? v64 : v65;
                            if (*(uint64_u *)local_50 == (uint64_t)v64) goto break_b57;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0((void *)a1 + 16, 1, local_50) != 0) goto break_b57;
                        v64 = *(uint64_u *)local_50;
                    }
                }
            }
        break_b57:;
        } while (v63);
    }
    return v21;
}
