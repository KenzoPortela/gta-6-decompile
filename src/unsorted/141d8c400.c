#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d8c400.h"
#include "unsorted/140006180.h"
#include "unsorted/1418bf7d0.h"
#include "unsorted/141d83dd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

uint32_t sub_141d8c400(struct s_141d8c400_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint16_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v6, *v7, *v18, *v31, *v35, *v37, *v41, *v46, *v47, *v49;
    uint32_t v2, v3, v9, v10, v12, v13, v14, v15, v16, v19, v20, v22, v23, v24, v26, v38, v39, v43, v44,
        v51, v52, v54, v55, v56, v58, v59, v64, v73, v75, v77;
    bool v4, v11, v36, v53, v57, v62, v65, v66, v69, v74, v79, v83;
    uint64_t v5, v8, v17, v21, v25, v28, v29, v32, v33, v34, v40, v42, v45, v48, v50, v63, v70, v71, v72;
    uint16_t v27;
    uint8_t v30;
    int64_t v60, v61, v67, v68, v76, v78, v80, v81, v82;
    uint8_t local_88[64];
    uint64_t local_48;

    v1 = (void *)a7;
    *(uint64_u *)&local_88[40] = a2;
    *(uint64_u *)&local_88[48] = a4;
    *(uint64_u *)&local_88[24] = a3;
    sub_144fc9930(&local_48, 0);
    v2 = a3 + 31;
    v3 = (int32_t)v2 >> 5;
    *(uint64_u *)&local_88[32] = *(uint64_u *)v1;
    *(uint64_u *)&local_88[56] = v3;
    v4 = v2 < 32;
    if (v4) {
        *(uint64_u *)&local_88[16] = 0;
        *(uint64_u *)&local_88[8] = 0;
    } else {
        v5 = (uint64_t)v3 << 2;
        v6 = (void *)sub_144f97130(v5);
        *(ptr_u *)&local_88[16] = v6;
        if (v3 != 1) {
            memset(v6, 0, v5);
            v7 = (void *)sub_144f97130(v5);
            *(ptr_u *)&local_88[8] = v7;
            memset(v7, 0, v5);
        } else {
            *(uint32_u *)v6 = 0;
            v8 = sub_144f97130(4);
            *(uint64_u *)&local_88[8] = v8;
            *(uint32_u *)v8 = 0;
        }
    }
    v9 = a1->f0x108_32;
    for (;;) {
        if ((v9 & 0x10000ff) == 0) {
            v10 = a1->f0x108_32;
            v11 = v9 == v10;
            a1->f0x108_32 = v11 ? v9 | 0x1000000 : v10;
            if (v9 != v10) {
                v9 = v11 ? (uint64_t)v9 : (uint64_t)v10;
                continue;
            }
            lfence();
            v12 = a1->f0x40_32;
            a1->f0x40_32 = v12 + 1;
            v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            for (;;) {
                v15 = a1->f0x48_32;
                if (v15 == 0) goto continue_b28;
                v16 = v15 - 1;
                v17 = a1->f0x50_64;
                v18 = (void *)(v17 + (uint64_t)(v16 & ((v14 >> 16) ^ v14)) * 104);
                v19 = *(uint32_u *)v18;
                if (v19 != v12) {
                    v20 = v19;
                    for (;;) {
                        if (v20 == 0) {
                            if (a1->f0x4c_32 == v15 * 75 / 100) goto continue_b28;
                            *(uint32_u *)v18 = v12;
                            a1->f0x4c_32 = a1->f0x4c_32 + 1;
                            v21 = a1->f0x50_64;
                            v22 = a1->f0x48_32;
                            v23 = (uint32_t)(((uint64_t)v18 - v21) >> 3) * 0xc4ec4ec5;
                            if (v22 == v23) {
                                v24 = v23;
                                v25 = *(uint64_u *)&local_88[24];
                            } else {
                                v25 = *(uint64_u *)&local_88[24];
                                v24 = v23;
                                for (;;) {
                                    if (*(uint32_u *)(v21 + (uint64_t)v24 * 104) != 0) break;
                                    v26 = v24 + 1;
                                    if (v22 == v26) {
                                        v24 = v22;
                                        break;
                                    }
                                    v24 = v26;
                                }
                            }
                            v27 = a5;
                            v28 = *(uint64_u *)&local_88[32];
                            v29 = *(uint64_u *)&local_88[40];
                            v30 = a6;
                            v31 = (void *)(v21 + (uint64_t)v24 * 104);
                            v32 = *(uint64_u *)&local_88[48];
                            *(uint64_u *)(v31 + 8) = v29;
                            *(uint64_u *)(v31 + 16) = v29;
                            *(uint64_u *)(v31 + 24) = v25;
                            *(uint64_u *)(v31 + 32) = v32;
                            *(uint32_u *)(v31 + 40) = v12;
                            *(uint16_u *)(v31 + 44) = v27;
                            *(uint8_t *)(v31 + 46) = v30;
                            *(uint8_t *)(v31 + 47) = 0;
                            *(uint64_u *)(v31 + 48) = v28;
                            v33 = a9;
                            *(uint64_u *)(v31 + 56) = a8;
                            *(uint64_u *)(v31 + 64) = v33;
                            *(uint32_u *)(v31 + 80) = v3;
                            *(uint32_u *)(v31 + 84) = v25;
                            if (v4) {
                                *(uint64_u *)(v31 + 72) = 0;
                                *(uint32_u *)(v31 + 96) = v3;
                                *(uint32_u *)(v31 + 100) = v25;
                                *(uint64_u *)(v31 + 88) = 0;
                                break;
                            }
                            v34 = *(uint64_u *)&local_88[56] << 2;
                            v35 = (void *)sub_144f97130(v34);
                            *(ptr_u *)(v31 + 72) = v35;
                            v36 = v3 == 2;
                            if (v36) {
                                *(uint64_u *)v35 = *(uint64_u *)*(uint64_u *)&local_88[16];
                            } else {
                                memcpy(v35, *(uint64_u *)&local_88[16], v3 << 2);
                            }
                            *(uint32_u *)(v31 + 96) = v3;
                            *(uint32_u *)(v31 + 100) = v25;
                            v37 = (void *)sub_144f97130(v34);
                            *(ptr_u *)(v31 + 88) = v37;
                            if (v36) {
                                *(uint64_u *)v37 = *(uint64_u *)*(uint64_u *)&local_88[8];
                                break;
                            }
                            memcpy(v37, *(uint64_u *)&local_88[8], v3 << 2);
                            break;
                        }
                        v18 = (void *)(v17 + (uint64_t)(((uint32_t)(((uint64_t)v18 - v17 + 104) >> 3) * 0xc4ec4ec5) & v16) * 104);
                        v38 = *(uint32_u *)v18;
                        if (v38 == v12) break;
                        v20 = v38;
                    }
                }
                v39 = a1->f0x5c_32;
                if (v39 != a1->f0x58_32) {
                    v40 = v39;
                    v41 = (void *)a1->f0x60_64;
                    v42 = *(uint64_u *)&local_88[24];
                } else {
                    v43 = (v39 > 1 ? v39 >> 1 : 1) + v39;
                    v41 = (void *)sub_144d9c140(8, (uint64_t)v43 << 4);
                    v44 = a1->f0x5c_32;
                    if (v44 != 0) {
                        memcpy(v41, a1->f0x60_64, (uint64_t)v44 << 4);
                    }
                    v45 = a1->f0x60_64;
                    v42 = *(uint64_u *)&local_88[24];
                    if (v45 != 0) {
                        sub_144d9c130(v45);
                    }
                    a1->f0x60_64 = (uint64_t)v41;
                    a1->f0x58_32 = v43;
                    v40 = a1->f0x5c_32;
                }
                v46 = *(ptr_u *)&local_88[40];
                a1->f0x5c_32 = v40 + 1;
                v47 = v41 + ((uint64_t)(uint32_t)v40 << 4);
                *(ptr_u *)v47 = v46;
                *(uint32_u *)(v47 + 8) = v12;
                v48 = a1->f0x5c_32;
                v49 = (void *)a1->f0x60_64;
                sub_1418bfcc0(v49, v49 + (v48 << 4), v48);
                v50 = *(uint64_u *)&local_88[48];
                *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
                memset(v46, 0, v50 * v42);
                sfence();
                v51 = a1->f0x108_32;
                for (;;) {
                    v52 = a1->f0x108_32;
                    v53 = v51 == v52;
                    a1->f0x108_32 = v53 ? v51 & 0xfeffffff : v52;
                    v54 = v53 ? (uint64_t)v51 : (uint64_t)v52;
                    if (v51 != v52) {
                        v51 = v54;
                    } else {
                        break;
                    }
                }
                if ((v54 & 0xff0000) == 0) {
                    if ((v54 & 0xff00) != 0) {
                        v55 = a1->f0x108_32;
                        for (;;) {
                            v56 = a1->f0x108_32;
                            v57 = v55 == v56;
                            a1->f0x108_32 = v57 ? v55 & 0xffff00ff : v56;
                            v58 = v57 ? (uint64_t)v55 : (uint64_t)v56;
                            if (v55 != v56) {
                                v55 = v58;
                            } else {
                                break;
                            }
                        }
                        v59 = (v58 >> 8) & 0xff;
                        if (v59 != 0) {
                            v60 = a1->f0x110_64;
                            *(uint64_u *)local_88 = v60;
                            for (;;) {
                                if (v60 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 272, v59, local_88) != 0) break;
                                    v60 = *(uint64_u *)local_88;
                                } else {
                                    v61 = a1->f0x110_64;
                                    v62 = v60 == v61;
                                    a1->f0x110_64 = v62 ? v60 + ((uint64_t)v59 << 32) : (uint64_t)v61;
                                    v60 = v62 ? v60 : v61;
                                    if (*(uint64_u *)local_88 == (uint64_t)v60) break;
                                    *(uint64_u *)local_88 = v60;
                                }
                            }
                        }
                    }
                } else {
                    v63 = v54 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v63 & 0xff0000) == 0) break;
                        v64 = a1->f0x108_32;
                        v65 = (uint32_t)v63 == v64;
                        a1->f0x108_32 = v65 ? (uint32_t)(v63 - 0x10000) : v64;
                        v66 = (uint32_t)v63 != v64;
                        if (v66) {
                            v63 = v65 ? (uint64_t)(uint32_t)v63 : (uint64_t)v64;
                        } else {
                            v67 = a1->f0x118_64;
                            for (;;) {
                                *(uint64_u *)local_88 = v67;
                                for (;;) {
                                    if (v67 > -1) {
                                        v68 = a1->f0x118_64;
                                        v69 = v67 == v68;
                                        a1->f0x118_64 = v69 ? v67 + 4294967296 : v68;
                                        v67 = v69 ? v67 : v68;
                                        if (*(uint64_u *)local_88 == (uint64_t)v67) goto break_b64;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 280, 1, local_88) != 0) goto break_b64;
                                    v67 = *(uint64_u *)local_88;
                                }
                            }
                        }
                    break_b64:
                        if (!v66) break;
                    }
                }
                v70 = *(uint64_u *)&local_88[8];
                if (v70 != 0) {
                    sub_144d9c130(v70);
                }
                v71 = *(uint64_u *)&local_88[16];
                if (v71 != 0) {
                    sub_144d9c130(v71);
                }
                sub_144fd9d80(local_48);
                return v12;
            continue_b28:
                sub_141d83dd0((void *)a1 + 72, v15 << 1);
            }
        } else {
            v72 = v9;
            v73 = a1->f0x108_32;
            v74 = v9 == v73;
            a1->f0x108_32 = v74 ? v9 + 0x10000 : v73;
            if (v9 != v73) {
                v9 = v74 ? v72 : (uint64_t)v73;
                continue;
            }
            v75 = ((uint32_t)a1->f0x118_64 >> 7) & 0xffffff;
            v76 = a1->f0x118_64;
            v77 = v75;
            while (v77 != 0) {
                if (v76 < 4294967296) {
                    pause();
                    v76 = a1->f0x118_64;
                } else {
                    v78 = a1->f0x118_64;
                    v79 = v76 == v78;
                    a1->f0x118_64 = v79 ? v76 + -4294967296 : v78;
                    v80 = v79 ? v76 : v78;
                    if (v76 == v80) goto L_b20;
                    v76 = v80;
                }
                v77 = v77 - 1;
            }
            v81 = a1->f0x118_64;
            do {
                *(uint64_u *)local_88 = v81;
                for (; v81 <= 4294967295; v81 = *(uint64_u *)local_88) {
                    if ((uint8_t)sub_140006180((void *)a1 + 280, 1, local_88) != 0) goto L_b20;
                }
                v82 = a1->f0x118_64;
                v83 = v81 == v82;
                a1->f0x118_64 = v83 ? v81 + -4294967296 : v82;
                v81 = v83 ? v81 : v82;
            } while (*(uint64_u *)local_88 != (uint64_t)v81);
        L_b20:
            v9 = v72;
        }
    }
}
