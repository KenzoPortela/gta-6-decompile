#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b97e20.h"
#include "unsorted/1403aa170.h"
#include "unsorted/140cba630.h"
#include "unsorted/14147dc30.h"
#include "unsorted/142b93a00.h"
#include "unsorted/142b97cf0.h"

uint64_t sub_142b97e20(struct s_142b97e20_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v20, v21, v22, v26, v27, v28, v29, v30,
        v31, v33, v34, v35, v36, v40, v41, v42, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v60,
        v61, v62, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v80, v81;
    uint64_t v2, v3, v4, v12, v18, v19, v23, v24, v32, v38, v39, v43, v44, v52, v58, v59, v63, v64, v72,
        v78, v79;
    void *v5, *v25, *v45, *v65;
    bool v17, v37, v57, v77;
    uint8_t local_38[48];

    a1->f0x58_64 = 0;
    a1->f0xab_8 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa9_8 = 0;
    a1->f0xaa_8 = 0;
    a1->f0xa8_8 = 0;
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    *(v256_u *)&local_38[16] = v256(0, 0, 0, 0);
    *(uint128_u *)a1 = v_eq32x4(xmm0, xmm0);
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)local_38;
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)&local_38[16];
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0x3f800000;
    a1->f0x60_64 = 0;
    v1 = a1->f0x90_32;
    if (v1 != -1) {
        v2 = (uint64_t)v1 * 5;
        v3 = (uint64_t)v1 * 20;
        v4 = *(uint64_u *)&g_147be02c8 + v3;
        if (*(uint32_u *)v4 != 0) {
            v5 = (void *)(v4 + 4);
            v6 = *(uint32_u *)v5;
            *(uint32_u *)v5 = v6 - 1;
            if (v6 == 1) {
                *(uint8_t *)(*(uint64_u *)&g_147be02c8 + v3 + 16) = 1;
                v7 = *(uint32_u *)&g_147be0300;
                if (v7 != 0) {
                    v8 = *(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304;
                    if (v8 == v7) {
                        v2 = v8;
                    } else {
                        v9 = *(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304;
                        if (v9 >= v7) {
                            v2 = v9;
                        } else {
                            v10 = v7;
                            do {
                                v11 = v10 - 1;
                                v12 = *(uint32_u *)&g_147be0308;
                                for (;;) {
                                    v13 = *(uint32_u *)(*(uint64_u *)&g_147be0310 + ((uint64_t)((uint32_t)v12 & v11) << 2));
                                    if (v13 != (uint32_t)v12) {
                                        v14 = *(uint32_u *)&g_147be0308;
                                        if (v13 < (uint32_t)v12) break;
                                        v12 = v14;
                                    } else {
                                        v15 = v12 + 1;
                                        v16 = *(uint32_u *)&g_147be0308;
                                        v17 = (uint32_t)v12 == v16;
                                        *(uint32_u *)&g_147be0308 = v17 ? v15 : v16;
                                        v18 = v17 ? v12 : (uint64_t)v16;
                                        if ((uint32_t)v12 == v16) {
                                            v2 = (uint32_t)v18 & v11;
                                            v19 = v2 << 2;
                                            *(uint32_u *)(*(uint64_u *)&g_147be0318 + v19) = v1;
                                            *(uint32_u *)(*(uint64_u *)&g_147be0310 + v19) = v15;
                                            goto L_b1;
                                        }
                                        v12 = v18;
                                    }
                                }
                                v20 = v14 - *(uint32_u *)&g_147be0304;
                                v21 = *(uint32_u *)&g_147be0300;
                                v10 = v21;
                            } while (v20 < v10);
                            v2 = v20;
                        }
                    }
                }
            }
        }
    } else {
        v2 = 0;
    }
L_b1:
    a1->f0x90_32 = 0xffffffff;
    a1->f0x80_32 = 0;
    a1->f0x68_64 = 0;
    v22 = a1->f0x94_32;
    if (v22 != -1) {
        v2 = (uint64_t)v22 * 5;
        v23 = (uint64_t)v22 * 20;
        v24 = *(uint64_u *)&g_147be02c8 + v23;
        if (*(uint32_u *)v24 != 0) {
            v25 = (void *)(v24 + 4);
            v26 = *(uint32_u *)v25;
            *(uint32_u *)v25 = v26 - 1;
            if (v26 == 1) {
                *(uint8_t *)(*(uint64_u *)&g_147be02c8 + v23 + 16) = 1;
                v27 = *(uint32_u *)&g_147be0300;
                if (v27 != 0) {
                    v28 = *(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304;
                    if (v28 == v27) {
                        v2 = v28;
                    } else {
                        v29 = *(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304;
                        if (v29 >= v27) {
                            v2 = v29;
                        } else {
                            v30 = v27;
                            do {
                                v31 = v30 - 1;
                                v32 = *(uint32_u *)&g_147be0308;
                                for (;;) {
                                    v33 = *(uint32_u *)(*(uint64_u *)&g_147be0310 + ((uint64_t)((uint32_t)v32 & v31) << 2));
                                    if (v33 != (uint32_t)v32) {
                                        v34 = *(uint32_u *)&g_147be0308;
                                        if (v33 < (uint32_t)v32) break;
                                        v32 = v34;
                                    } else {
                                        v35 = v32 + 1;
                                        v36 = *(uint32_u *)&g_147be0308;
                                        v37 = (uint32_t)v32 == v36;
                                        *(uint32_u *)&g_147be0308 = v37 ? v35 : v36;
                                        v38 = v37 ? v32 : (uint64_t)v36;
                                        if ((uint32_t)v32 == v36) {
                                            v2 = (uint32_t)v38 & v31;
                                            v39 = v2 << 2;
                                            *(uint32_u *)(*(uint64_u *)&g_147be0318 + v39) = v22;
                                            *(uint32_u *)(*(uint64_u *)&g_147be0310 + v39) = v35;
                                            goto L_b2;
                                        }
                                        v32 = v38;
                                    }
                                }
                                v40 = v34 - *(uint32_u *)&g_147be0304;
                                v41 = *(uint32_u *)&g_147be0300;
                                v30 = v41;
                            } while (v40 < v30);
                            v2 = v40;
                        }
                    }
                }
            }
        }
    }
L_b2:
    a1->f0x94_32 = 0xffffffff;
    a1->f0x84_32 = 0;
    a1->f0x70_64 = 0;
    v42 = a1->f0x98_32;
    if (v42 != -1) {
        v2 = (uint64_t)v42 * 5;
        v43 = (uint64_t)v42 * 20;
        v44 = *(uint64_u *)&g_147be02c8 + v43;
        if (*(uint32_u *)v44 != 0) {
            v45 = (void *)(v44 + 4);
            v46 = *(uint32_u *)v45;
            *(uint32_u *)v45 = v46 - 1;
            if (v46 == 1) {
                *(uint8_t *)(*(uint64_u *)&g_147be02c8 + v43 + 16) = 1;
                v47 = *(uint32_u *)&g_147be0300;
                if (v47 != 0) {
                    v48 = *(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304;
                    if (v48 == v47) {
                        v2 = v48;
                    } else {
                        v49 = *(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304;
                        if (v49 >= v47) {
                            v2 = v49;
                        } else {
                            v50 = v47;
                            do {
                                v51 = v50 - 1;
                                v52 = *(uint32_u *)&g_147be0308;
                                for (;;) {
                                    v53 = *(uint32_u *)(*(uint64_u *)&g_147be0310 + ((uint64_t)((uint32_t)v52 & v51) << 2));
                                    if (v53 != (uint32_t)v52) {
                                        v54 = *(uint32_u *)&g_147be0308;
                                        if (v53 < (uint32_t)v52) break;
                                        v52 = v54;
                                    } else {
                                        v55 = v52 + 1;
                                        v56 = *(uint32_u *)&g_147be0308;
                                        v57 = (uint32_t)v52 == v56;
                                        *(uint32_u *)&g_147be0308 = v57 ? v55 : v56;
                                        v58 = v57 ? v52 : (uint64_t)v56;
                                        if ((uint32_t)v52 == v56) {
                                            v2 = (uint32_t)v58 & v51;
                                            v59 = v2 << 2;
                                            *(uint32_u *)(*(uint64_u *)&g_147be0318 + v59) = v42;
                                            *(uint32_u *)(*(uint64_u *)&g_147be0310 + v59) = v55;
                                            goto L_b3;
                                        }
                                        v52 = v58;
                                    }
                                }
                                v60 = v54 - *(uint32_u *)&g_147be0304;
                                v61 = *(uint32_u *)&g_147be0300;
                                v50 = v61;
                            } while (v60 < v50);
                            v2 = v60;
                        }
                    }
                }
            }
        }
    }
L_b3:
    a1->f0x98_32 = 0xffffffff;
    a1->f0x88_32 = 0;
    a1->f0x78_64 = 0;
    v62 = a1->f0x9c_32;
    if (v62 != -1) {
        v2 = (uint64_t)v62 * 5;
        v63 = (uint64_t)v62 * 20;
        v64 = *(uint64_u *)&g_147be02c8 + v63;
        if (*(uint32_u *)v64 != 0) {
            v65 = (void *)(v64 + 4);
            v66 = *(uint32_u *)v65;
            *(uint32_u *)v65 = v66 - 1;
            if (v66 == 1) {
                *(uint8_t *)(*(uint64_u *)&g_147be02c8 + v63 + 16) = 1;
                v67 = *(uint32_u *)&g_147be0300;
                if (v67 != 0) {
                    v68 = *(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304;
                    if (v68 == v67) {
                        v2 = v68;
                    } else {
                        v69 = *(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304;
                        if (v69 >= v67) {
                            v2 = v69;
                        } else {
                            v70 = v67;
                            do {
                                v71 = v70 - 1;
                                v72 = *(uint32_u *)&g_147be0308;
                                for (;;) {
                                    v73 = *(uint32_u *)(*(uint64_u *)&g_147be0310 + ((uint64_t)((uint32_t)v72 & v71) << 2));
                                    if (v73 != (uint32_t)v72) {
                                        v74 = *(uint32_u *)&g_147be0308;
                                        if (v73 < (uint32_t)v72) break;
                                        v72 = v74;
                                    } else {
                                        v75 = v72 + 1;
                                        v76 = *(uint32_u *)&g_147be0308;
                                        v77 = (uint32_t)v72 == v76;
                                        *(uint32_u *)&g_147be0308 = v77 ? v75 : v76;
                                        v78 = v77 ? v72 : (uint64_t)v76;
                                        if ((uint32_t)v72 == v76) {
                                            v2 = (uint32_t)v78 & v71;
                                            v79 = v2 << 2;
                                            *(uint32_u *)(*(uint64_u *)&g_147be0318 + v79) = v62;
                                            *(uint32_u *)(*(uint64_u *)&g_147be0310 + v79) = v75;
                                            goto L_b4;
                                        }
                                        v72 = v78;
                                    }
                                }
                                v80 = v74 - *(uint32_u *)&g_147be0304;
                                v81 = *(uint32_u *)&g_147be0300;
                                v70 = v81;
                            } while (v80 < v70);
                            v2 = v80;
                        }
                    }
                }
            }
        }
    }
L_b4:
    a1->f0x9c_32 = 0xffffffff;
    a1->f0x8c_32 = 0;
    return v2;
}
