#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143996c10.h"
#include "unsorted/140006180.h"
#include "unsorted/1402254e0.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/140fa1350.h"
#include "unsorted/143981e50.h"

void sub_143996c10(void *a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v10, v12, v13, v21, v22, v24, v26, v27, v28, v31, v33, v35, v42,
        v43, v44, v46, v47, v48, v50, v52, v53, v56, v61, v62, v64, v65, v66, v69, v71, v73;
    void *v3, *v57, *v59, *v67;
    bool v8, v11, v16, v20, v29, v32, v37, v41, v54, v70, v75, v79;
    uint64_t v9, v23, v30, v45, v49, v55, v58, v63, v68;
    int64_t v14, v15, v17, v18, v19, v34, v36, v38, v39, v40, v72, v74, v76, v77, v78;
    uint8_t v25, v60;
    struct s_143996c10_32 *v51;
    uint8_t local_4e0[24];
    uint8_t local_4c8[48];
    uint8_t local_498[1024];

    *(ptr_u *)&local_4c8[8] = local_498;
    *(uint64_u *)local_4c8 = 256;
    sub_140fa1680(a1 + 200, 0x2f77d9, 3, local_4c8);
    v1 = *(uint32_u *)&local_4c8[4];
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_1490972ac * 75;
    *(ptr_u *)&local_4e0[8] = a1;
    if (*(uint32_u *)&g_1490972b0 != v2 / 100) {
        v3 = *(ptr_u *)&local_4c8[8];
        *(ptr_u *)&local_4e0[16] = v3 + ((uint64_t)v1 << 2);
        *(v256_u *)&local_4c8[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        do {
            v4 = *(uint32_u *)v3;
            v5 = *(uint32_u *)&g_1490982b8;
            v6 = __clobbered_rdx;
            for (;;) {
                if ((v5 & 0x1ff0000) == 0) {
                    v7 = *(uint32_u *)&g_1490982b8;
                    v8 = v5 == v7;
                    *(uint32_u *)&g_1490982b8 = v8 ? v5 + 1 : v7;
                    if (v5 == v7) break;
                    v5 = v8 ? (uint64_t)v5 : (uint64_t)v7;
                } else {
                    v9 = v5;
                    v10 = *(uint32_u *)&g_1490982b8;
                    v11 = v5 == v10;
                    *(uint32_u *)&g_1490982b8 = v11 ? v5 + 256 : v10;
                    if (v5 != v10) {
                        v5 = v11 ? v9 : (uint64_t)v10;
                        continue;
                    }
                    v12 = ((uint32_t)*(uint64_u *)&g_1490982c0 >> 7) & 0xffffff;
                    if (v12 == 0) {
                        v13 = v12;
                    } else {
                        v14 = *(uint64_u *)&g_1490982c0;
                        v6 = v12;
                        for (;;) {
                            if (v14 < 4294967296) {
                                pause();
                                v14 = *(uint64_u *)&g_1490982c0;
                            } else {
                                v15 = *(uint64_u *)&g_1490982c0;
                                v16 = v14 == v15;
                                *(uint64_u *)&g_1490982c0 = v16 ? v14 + -4294967296 : v15;
                                v17 = v16 ? v14 : v15;
                                if (v14 == v17) goto L_b20;
                                v14 = v17;
                            }
                            v13 = v6 - 1;
                            if (v6 == 1) break;
                            v6 = v13;
                        }
                    }
                    v18 = *(uint64_u *)&g_1490982c0;
                    for (;;) {
                        *(uint64_u *)local_4e0 = v18;
                        for (; v18 <= 4294967295; v18 = *(uint64_u *)local_4e0, v13 = __clobbered_rdx) {
                            if ((uint8_t)sub_140006180(&g_1490982c0, 1, local_4e0) != 0) {
                                v6 = __clobbered_rdx;
                                goto L_b20;
                            }
                        }
                        v19 = *(uint64_u *)&g_1490982c0;
                        v20 = v18 == v19;
                        *(uint64_u *)&g_1490982c0 = v20 ? v18 + -4294967296 : v19;
                        v18 = v20 ? v18 : v19;
                        if (*(uint64_u *)local_4e0 == (uint64_t)v18) {
                            v6 = v13;
                            break;
                        }
                    }
                L_b20:
                    v5 = v9;
                }
            }
            v21 = *(uint32_u *)&g_1490972ac;
            if (*(uint32_u *)&g_1490972b0 == v21 * 75 / 100) {
                sub_140323580(&g_1490982b8);
                goto L_b66;
            }
            if (v21 != 0 && v4 != 0) {
                v22 = v21 - 1;
                v23 = v4 & v22;
                v24 = *(uint32_u *)(g_1490972b4 + (v23 << 3));
                v25 = v24 != 0;
                if (((v24 == v4) | (v24 == 0)) == 0) {
                    do {
                        v23 = (uint32_t)(((v23 << 3) + 8) >> 3) & v22;
                        v26 = *(uint32_u *)(g_1490972b4 + (v23 << 3));
                        v25 = v26 != 0;
                    } while (v26 != 0 && v26 != v4);
                }
                if (v25 != 0) {
                    sub_140323580(&g_1490982b8);
                    goto continue_b57;
                }
            }
            sub_140323580(&g_1490982b8);
            v27 = *(uint32_u *)&g_1490982b8;
            for (;;) {
                if ((v27 & 0x10000ff) == 0) {
                    v28 = *(uint32_u *)&g_1490982b8;
                    v29 = v27 == v28;
                    *(uint32_u *)&g_1490982b8 = v29 ? v27 | 0x1000000 : v28;
                    if (v27 == v28) break;
                    v27 = v29 ? (uint64_t)v27 : (uint64_t)v28;
                } else {
                    v30 = v27;
                    v31 = *(uint32_u *)&g_1490982b8;
                    v32 = v27 == v31;
                    *(uint32_u *)&g_1490982b8 = v32 ? v27 + 0x10000 : v31;
                    if (v27 != v31) {
                        v27 = v32 ? v30 : (uint64_t)v31;
                        continue;
                    }
                    v33 = ((uint32_t)*(uint64_u *)&g_1490982c8 >> 7) & 0xffffff;
                    v34 = *(uint64_u *)&g_1490982c8;
                    v35 = v33;
                    while (v35 != 0) {
                        if (v34 < 4294967296) {
                            pause();
                            v34 = *(uint64_u *)&g_1490982c8;
                        } else {
                            v36 = *(uint64_u *)&g_1490982c8;
                            v37 = v34 == v36;
                            *(uint64_u *)&g_1490982c8 = v37 ? v34 + -4294967296 : v36;
                            v38 = v37 ? v34 : v36;
                            if (v34 == v38) goto L_b45;
                            v34 = v38;
                        }
                        v35 = v35 - 1;
                    }
                    v39 = *(uint64_u *)&g_1490982c8;
                    do {
                        *(uint64_u *)local_4e0 = v39;
                        for (; v39 <= 4294967295; v39 = *(uint64_u *)local_4e0) {
                            if ((uint8_t)sub_140006180(&g_1490982c8, 1, local_4e0) != 0) goto L_b45;
                        }
                        v40 = *(uint64_u *)&g_1490982c8;
                        v41 = v39 == v40;
                        *(uint64_u *)&g_1490982c8 = v41 ? v39 + -4294967296 : v40;
                        v39 = v41 ? v39 : v40;
                    } while (*(uint64_u *)local_4e0 != (uint64_t)v39);
                L_b45:
                    v27 = v30;
                }
            }
            v42 = *(uint32_u *)&g_1490972b0;
            v43 = *(uint32_u *)&g_1490972ac;
            if (v43 == 0) {
                __trap("bp");
            }
            v44 = v43 - 1;
            v45 = v4 & v44;
            v46 = *(uint32_u *)(g_1490972b4 + (v45 << 3));
            if (v46 != v4) {
                if (v46 != 0) {
                    do {
                        v45 = v44 & (uint32_t)(((v45 << 3) + 8) >> 3);
                        v47 = *(uint32_u *)(g_1490972b4 + (v45 << 3));
                        if (v47 == v4) goto L_b53;
                    } while (v47 != 0);
                }
                v48 = *(uint32_u *)&g_1490972b0;
                if (v48 == v43 * 75 / 100) {
                    __trap("bp");
                }
                *(uint32_u *)(g_1490972b4 + (v45 << 3)) = v4;
                *(uint32_u *)&g_1490972b0 = v48 + 1;
                for (;;) {
                    if (v43 == (uint32_t)v45) {
                        v49 = v43;
                        break;
                    }
                    v49 = (uint32_t)v45;
                    if (*(uint32_u *)(g_1490972b4 + (v49 << 3)) != 0) break;
                    v45 = (uint32_t)v45 + 1;
                }
                *(uint32_u *)(g_1490972b8 + ((uint64_t)(uint32_t)v49 << 3)) = v42;
                goto L_14399722c;
            }
        L_b53:
            v50 = v45;
            for (; v43 != v50; v43 = v44, v50 = v45, v45 = (uint32_t)(v45 + 1)) {
                if (*(uint32_u *)(g_1490972b4 + ((uint64_t)(uint32_t)v45 << 3)) != 0) break;
            }
        L_14399722c:
            sub_140465670(&g_1490982b8);
        continue_b57:
            v3 = v3 + 4;
        } while ((uint64_t)v3 != *(uint64_u *)&local_4e0[16]);
    }
L_b66:
    v51 = *(ptr_u *)&local_4e0[8];
    v52 = v51->f0xb0_32;
    for (;;) {
        if ((v52 & 0x10000ff) == 0) {
            v53 = v51->f0xb0_32;
            v54 = v52 == v53;
            v51->f0xb0_32 = v54 ? v52 | 0x1000000 : v53;
            if (v52 != v53) {
                v52 = v54 ? (uint64_t)v52 : (uint64_t)v53;
                continue;
            }
            v55 = *(uint64_u *)&local_4e0[8] + 144;
            *(v256_u *)v55 = v256(0, 0, 0, 0);
            v56 = *(uint32_u *)&local_4c8[4];
            if (v56 == 0) {
                sub_140465670((void *)v51 + 176);
                return;
            }
            v57 = *(ptr_u *)&local_4c8[8];
            v58 = *(uint32_u *)&g_1490972ac;
            v59 = v57;
            v60 = (uint8_t)(uint64_t)&v51->f0xc0_64;
            do {
                if ((uint32_t)v58 == 0) goto continue_b93;
                v61 = *(uint32_u *)v59;
                if (v61 == 0) goto continue_b93;
                v62 = v58 - 1;
                v63 = v62 & v61;
                v64 = *(uint32_u *)(g_1490972b4 + (v63 << 3));
                v60 = v64 != 0;
                if (v64 != 0 && v64 != v61) {
                    do {
                        v63 = (uint32_t)(((v63 << 3) + 8) >> 3) & v62;
                        v65 = *(uint32_u *)(g_1490972b4 + (v63 << 3));
                        v60 = v65 != 0;
                    } while (v65 != 0 && v65 != v61);
                }
                if (v60 != 0) {
                    v66 = *(uint32_u *)(g_1490972b8 + (v63 << 3));
                    v67 = (void *)(v55 + ((uint64_t)(v66 >> 5) << 2));
                    *(uint32_u *)v67 = *(uint32_u *)v67 | ((uint32_t)1 << ((uint8_t)v66 & 0x1f));
                    v58 = *(uint32_u *)&g_1490972ac;
                }
            continue_b93:
                v59 = v59 + 4;
            } while ((uint64_t)v59 != (uint64_t)v57 + ((uint64_t)v56 << 2));
            sub_140465670((void *)v51 + 176);
            return;
        }
        v68 = v52;
        v69 = v51->f0xb0_32;
        v70 = v52 == v69;
        v51->f0xb0_32 = v70 ? v52 + 0x10000 : v69;
        if (v52 != v69) {
            v52 = v70 ? v68 : (uint64_t)v69;
            continue;
        }
        v71 = ((uint32_t)v51->f0xc0_64 >> 7) & 0xffffff;
        v72 = v51->f0xc0_64;
        v73 = v71;
        while (v73 != 0) {
            if (v72 < 4294967296) {
                pause();
                v72 = v51->f0xc0_64;
            } else {
                v74 = v51->f0xc0_64;
                v75 = v72 == v74;
                v51->f0xc0_64 = v75 ? v72 + -4294967296 : v74;
                v76 = v75 ? v72 : v74;
                if (v72 == v76) goto L_b82;
                v72 = v76;
            }
            v73 = v73 - 1;
        }
        v77 = v51->f0xc0_64;
        do {
            *(uint64_u *)local_4e0 = v77;
            for (; v77 <= 4294967295; v77 = *(uint64_u *)local_4e0) {
                if ((uint8_t)sub_140006180((void *)v51 + 192, 1, local_4e0) != 0) goto L_b82;
            }
            v78 = v51->f0xc0_64;
            v79 = v77 == v78;
            v51->f0xc0_64 = v79 ? v77 + -4294967296 : v78;
            v77 = v79 ? v77 : v78;
        } while (*(uint64_u *)local_4e0 != (uint64_t)v77);
    L_b82:
        v52 = v68;
    }
}
