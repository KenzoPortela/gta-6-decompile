#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e1eb00.h"
#include "unsorted/140001000.h"
#include "unsorted/140301860.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/1430527d0.h"

void sub_141e1eb00(void *a1, void *a2, int64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v7, v13, v14, v15, v17, v20, v24, v27, v31, v35, v39, v41, v45, v49, v53, v55, v59,
        v64, v68, v71, v75, v86, v88, v93, v98, v101, v106;
    void *v2, *v6, *v8, *v9, *v11, *v16, *v18, *v25, *v33, *v46, *v60, *v62, *v76, *v79, *v82, *v89, *v90,
        *v91, *v94, *v99, *v107;
    int64_t v4, v5, v10;
    struct s_140dcf0a0_2 *v12;
    uint32_t v19, v22, v23, v26, v29, v30, v34, v37, v38, v40, v43, v44, v48, v51, v52, v54, v57, v58,
        v61, v63, v66, v67, v70, v73, v74, v77, v78, v80, v81, v83, v84, v85, v87, v92, v96, v97, v100,
        v102, v104, v105;
    struct s_141e1eb00_32 *v21;
    struct s_141e1eb00_33 *v28;
    struct s_140dcf0a0_2 *v32;
    struct s_141e1eb00_34 *v36;
    struct s_141e1eb00_35 *v42;
    struct s_140dcf0a0_2 *v47;
    struct s_141e1eb00_36 *v50;
    struct s_141e1eb00_37 *v56;
    struct s_141e1eb00_38 *v65;
    struct s_140dcf0a0_2 *v69;
    struct s_141e1eb00_39 *v72;
    struct s_141e1eb00_40 *v95;
    struct s_141e1eb00_41 *v103;
    uint8_t local_74[52];

    *(uint64_u *)&local_74[12] = a4;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            if (a3 < 1) {
                v3 = *(uint64_u *)&local_74[12];
                v4 = (v1 >> 3) - 1;
                for (;;) {
                    *(uint32_u *)local_74 = *(uint32_u *)(a1 + (v4 << 2));
                    sub_14305b3e0(a1, v4, v1 >> 2, local_74, v3);
                    if ((uint64_t)(v4 + 1) > 1) {
                        v4 = v4 - 1;
                    } else {
                        break;
                    }
                }
                v5 = (uint64_t)a2 - (uint64_t)a1;
                if (v5 < 5) {
                    return;
                }
                v6 = a2 - 4;
                for (;;) {
                    v7 = *(uint64_u *)&local_74[12];
                    v5 = v5 - 4;
                    *(uint32_u *)local_74 = *(uint32_u *)v6;
                    *(uint32_u *)v6 = *(uint32_u *)a1;
                    sub_14305b3e0(a1, 0, v5 >> 2, local_74, v7);
                    if (v5 <= 4) {
                        return;
                    }
                    v6 = v6 - 4;
                }
            }
            v8 = a2 - 4;
            *(uint64_u *)&local_74[20] = a3;
            *(ptr_u *)&local_74[44] = v2;
            v9 = a1 + (v1 >> 3 << 2);
            v10 = (int64_t)((uint64_t)v8 - (uint64_t)a1) >> 2;
            if (v10 < 41) {
                v11 = a1;
                v12 = *(ptr_u *)&local_74[12];
            } else {
                v12 = *(ptr_u *)&local_74[12];
                v13 = v10 + 1;
                *(ptr_u *)&local_74[36] = v8;
                v14 = v13 & 0xfffffffffffffff8;
                v15 = v13 >> 3 << 2;
                v16 = a1 + v15;
                *(ptr_u *)&local_74[4] = v16;
                *(uint64_u *)&local_74[28] = v15;
                sub_14305b5a0(a1, v16, a1 + v14, v12);
                v17 = *(uint64_u *)&local_74[28];
                sub_14305b5a0(v9 - v17, v9, v9 + v15, v12);
                v18 = *(ptr_u *)&local_74[36];
                v8 = v18 - v17;
                sub_14305b5a0(v18 - v14, v8, v18, v12);
                v11 = *(ptr_u *)&local_74[4];
            }
            sub_14305b5a0(v11, v9, v8, v12);
            v2 = v9;
            while ((uint64_t)v2 > (uint64_t)a1) {
                v19 = *(uint32_u *)v2;
                v20 = (uint64_t)v19 & 0x1ffff;
                if (v20 == 0x1ffff) break;
                v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
                if (v21 == NULL) break;
                v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                if (((v22 >> 17) & 0x3ff) != v19 >> 22) break;
                v23 = v21->f0x30_32;
                if ((v22 & v23) != v23) break;
                v24 = v21->f0x0_64;
                if (v24 == 0) break;
                sub_140dcf0a0(local_74, v24 + (uint32_t)v20 * v21->f0x8_32, *(uint64_u *)&local_74[12]);
                if (*(uint32_u *)local_74 != 0x6fb74c59) break;
                v25 = v2 - 4;
                v26 = *(uint32_u *)v25;
                v27 = (uint64_t)v26 & 0x1ffff;
                if (v27 == 0x1ffff) break;
                v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
                if (v28 == NULL) break;
                v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                if (((v29 >> 17) & 0x3ff) != v26 >> 22 || (v30 = v28->f0x30_32, (v29 & v30) != v30)) break;
                v31 = v28->f0x0_64;
                if (v31 == 0) break;
                sub_140dcf0a0(local_74, v31 + (uint32_t)v27 * v28->f0x8_32, *(uint64_u *)&local_74[12]);
                if (*(uint32_u *)local_74 != 0x6fb74c59) break;
                v2 = v25;
            }
            v32 = *(ptr_u *)&local_74[12];
            v33 = v9 + 4;
            while ((uint64_t)v33 < (uint64_t)a2) {
                v34 = *(uint32_u *)v2;
                v35 = (uint64_t)v34 & 0x1ffff;
                if (v35 == 0x1ffff) break;
                v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3));
                if (v36 == NULL) break;
                v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                if (((v37 >> 17) & 0x3ff) != v34 >> 22) break;
                v38 = v36->f0x30_32;
                if ((v37 & v38) != v38) break;
                v39 = v36->f0x0_64;
                if (v39 == 0) break;
                sub_140dcf0a0(local_74, v39 + (uint32_t)v35 * v36->f0x8_32, v32);
                if (*(uint32_u *)local_74 != 0x6fb74c59) break;
                v40 = *(uint32_u *)v33;
                v41 = (uint64_t)v40 & 0x1ffff;
                if (v41 == 0x1ffff) break;
                v42 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3));
                if (v42 == NULL) break;
                v43 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
                if (((v43 >> 17) & 0x3ff) != v40 >> 22 || (v44 = v42->f0x30_32, (v43 & v44) != v44)) break;
                v45 = v42->f0x0_64;
                if (v45 == 0) break;
                sub_140dcf0a0(local_74, v45 + (uint32_t)v41 * v42->f0x8_32, v32);
                if (*(uint32_u *)local_74 != 0x6fb74c59) break;
                v33 = v33 + 4;
            }
            *(ptr_u *)&local_74[4] = v33;
            v46 = v2;
            for (;;) {
                v47 = *(ptr_u *)&local_74[12];
                while ((uint64_t)v33 < (uint64_t)a2) {
                    v48 = *(uint32_u *)v33;
                    v49 = (uint64_t)v48 & 0x1ffff;
                    if (v49 == 0x1ffff) goto continue_b53;
                    v50 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3));
                    if (v50 == NULL) goto continue_b53;
                    v51 = *(uint32_u *)(v50->f0x28_64 + (v49 << 2));
                    if (((v51 >> 17) & 0x3ff) != v48 >> 22) goto continue_b53;
                    v52 = v50->f0x30_32;
                    if ((v51 & v52) != v52) goto continue_b53;
                    v53 = v50->f0x0_64;
                    if (v53 == 0) goto continue_b53;
                    sub_140dcf0a0(local_74, v53 + (uint32_t)v49 * v50->f0x8_32, v47);
                    if (*(uint32_u *)local_74 == 0x6fb74c59) {
                        v54 = *(uint32_u *)v2;
                        v55 = (uint64_t)v54 & 0x1ffff;
                        if (v55 == 0x1ffff) break;
                        v56 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v54 >> 17) & 0x1f) << 3));
                        if (v56 == NULL) break;
                        v57 = *(uint32_u *)(v56->f0x28_64 + (v55 << 2));
                        if (((v57 >> 17) & 0x3ff) != v54 >> 22 || (v58 = v56->f0x30_32, (v57 & v58) != v58)) break;
                        v59 = v56->f0x0_64;
                        if (v59 == 0) break;
                        sub_140dcf0a0(local_74, v59 + (uint32_t)v55 * v56->f0x8_32, v47);
                        if (*(uint32_u *)local_74 != 0x6fb74c59) break;
                        v60 = *(ptr_u *)&local_74[4];
                        if (v33 != v60) {
                            v61 = *(uint32_u *)v60;
                            *(uint32_u *)v60 = *(uint32_u *)v33;
                            *(uint32_u *)v33 = v61;
                        }
                        *(ptr_u *)&local_74[4] = v60 + 4;
                    }
                continue_b53:
                    v33 = v33 + 4;
                }
                if ((uint64_t)v46 <= (uint64_t)a1) {
                    v62 = v46;
                } else {
                    do {
                        v63 = *(uint32_u *)v2;
                        v62 = v46 - 4;
                        v64 = (uint64_t)v63 & 0x1ffff;
                        if (v64 != 0x1ffff) {
                            v65 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v63 >> 17) & 0x1f) << 3));
                            if (v65 != NULL) {
                                v66 = *(uint32_u *)(v65->f0x28_64 + (v64 << 2));
                                if (((v66 >> 17) & 0x3ff) == v63 >> 22) {
                                    v67 = v65->f0x30_32;
                                    if ((v66 & v67) == v67) {
                                        v68 = v65->f0x0_64;
                                        if (v68 != 0) {
                                            v69 = *(ptr_u *)&local_74[12];
                                            sub_140dcf0a0(local_74, v68 + (uint32_t)v64 * v65->f0x8_32, v69);
                                            if (*(uint32_u *)local_74 != 0x6fb74c59) goto continue_b70;
                                            v70 = *(uint32_u *)v62;
                                            v71 = (uint64_t)v70 & 0x1ffff;
                                            if (v71 != 0x1ffff) {
                                                v72 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v70 >> 17) & 0x1f) << 3));
                                                if (v72 != NULL) {
                                                    v73 = *(uint32_u *)(v72->f0x28_64 + (v71 << 2));
                                                    if (((v73 >> 17) & 0x3ff) == v70 >> 22 && (v74 = v72->f0x30_32, (v73 & v74) == v74)) {
                                                        v75 = v72->f0x0_64;
                                                        if (v75 != 0) {
                                                            sub_140dcf0a0(local_74, v75 + (uint32_t)v71 * v72->f0x8_32, v69);
                                                            if (*(uint32_u *)local_74 != 0x6fb74c59) {
                                                                v62 = v46;
                                                                goto L_b74;
                                                            }
                                                            v76 = v2 - 4;
                                                            if (v46 == v2) {
                                                                v2 = v76;
                                                                goto continue_b70;
                                                            }
                                                            v77 = *(uint32_u *)v76;
                                                            *(uint32_u *)v76 = *(uint32_u *)v62;
                                                            *(uint32_u *)v62 = v77;
                                                            v2 = v76;
                                                            goto continue_b70;
                                                        }
                                                    }
                                                }
                                            }
                                            v62 = v46;
                                            goto L_b74;
                                        }
                                    }
                                }
                            }
                        }
                    continue_b70:
                        v46 = v62;
                    } while ((uint64_t)v46 > (uint64_t)a1);
                }
            L_b74:
                if (v33 == a2 && v62 == a1) break;
                if (v62 == a1) {
                    v78 = *(uint32_u *)v2;
                    v79 = *(ptr_u *)&local_74[4];
                    if (v79 == v33) {
                        v80 = v78;
                    } else {
                        *(uint32_u *)v2 = *(uint32_u *)v79;
                        *(uint32_u *)v79 = v78;
                        v80 = *(uint32_u *)v2;
                    }
                    v81 = *(uint32_u *)v33;
                    *(ptr_u *)&local_74[4] = v79 + 4;
                    *(uint32_u *)v2 = v81;
                    *(uint32_u *)v33 = v80;
                    v33 = v33 + 4;
                    v2 = v2 + 4;
                    v46 = v62;
                } else {
                    v46 = v62 - 4;
                    if (v33 == a2) {
                        v82 = v2 - 4;
                        v83 = *(uint32_u *)v82;
                        if (v62 == v2) {
                            v84 = v83;
                        } else {
                            v85 = *(uint32_u *)v46;
                            *(uint32_u *)v46 = v83;
                            *(uint32_u *)v82 = v85;
                            v84 = v85;
                        }
                        v86 = *(uint64_u *)&local_74[4] - 4;
                        *(uint32_u *)v82 = *(uint32_u *)v86;
                        *(uint32_u *)v86 = v84;
                        *(uint64_u *)&local_74[4] = v86;
                        v2 = v82;
                    } else {
                        v87 = *(uint32_u *)v33;
                        *(uint32_u *)v33 = *(uint32_u *)v46;
                        *(uint32_u *)v46 = v87;
                        v33 = v33 + 4;
                    }
                }
            }
            v88 = *(uint64_u *)&local_74[20];
            v89 = *(ptr_u *)&local_74[4];
            a3 = (v88 >> 2) + (v88 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_74[44] - (uint64_t)v89)) {
                sub_141e1eb00(v89, a2, a3, *(uint64_u *)&local_74[12]);
                a2 = v2;
                v89 = a1;
            } else {
                sub_141e1eb00(a1, v2, a3, *(uint64_u *)&local_74[12]);
                v2 = a2;
                a1 = v89;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v89;
    }
    *(ptr_u *)&local_74[4] = a1;
    if (a1 == a2) {
        return;
    }
    v90 = (void *)(*(uint64_u *)&local_74[4] + 4);
    if (v90 == a2) {
        return;
    }
    v91 = *(ptr_u *)&local_74[4];
    do {
        *(uint32_u *)&local_74[20] = *(uint32_u *)(v91 + 4);
        v92 = *(uint32_u *)*(uint64_u *)&local_74[4];
        v93 = (uint64_t)v92 & 0x1ffff;
        if (v93 == 0x1ffff) {
            v94 = *(ptr_u *)&local_74[4];
            sub_140301860(v94, v90, v91 + 8);
        } else {
            v95 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v92 >> 17) & 0x1f) << 3));
            if (v95 == NULL) {
                v94 = *(ptr_u *)&local_74[4];
                sub_140301860(v94, v90, v91 + 8);
            } else {
                v96 = *(uint32_u *)(v95->f0x28_64 + (v93 << 2));
                if (((v96 >> 17) & 0x3ff) != v92 >> 22) {
                    v94 = *(ptr_u *)&local_74[4];
                    sub_140301860(v94, v90, v91 + 8);
                } else {
                    v97 = v95->f0x30_32;
                    if ((v96 & v97) != v97) {
                        v94 = *(ptr_u *)&local_74[4];
                        sub_140301860(v94, v90, v91 + 8);
                    } else {
                        v98 = v95->f0x0_64;
                        if (v98 == 0) {
                            v94 = *(ptr_u *)&local_74[4];
                            sub_140301860(v94, v90, v91 + 8);
                        } else {
                            sub_140dcf0a0(local_74, v98 + (uint32_t)v93 * v95->f0x8_32, *(uint64_u *)&local_74[12]);
                            if (*(uint32_u *)local_74 != 0x6fb74c59) {
                                v94 = *(ptr_u *)&local_74[4];
                                sub_140301860(v94, v90, v91 + 8);
                            } else {
                                v94 = v90;
                                for (;;) {
                                    v99 = v94 - 4;
                                    v100 = *(uint32_u *)v99;
                                    v101 = (uint64_t)v100 & 0x1ffff;
                                    if (v101 == 0x1ffff) {
                                        v102 = v100;
                                        goto continue_b108;
                                    }
                                    v103 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v100 >> 17) & 0x1f) << 3));
                                    if (v103 == NULL) {
                                        v102 = v100;
                                        goto continue_b108;
                                    }
                                    v104 = *(uint32_u *)(v103->f0x28_64 + (v101 << 2));
                                    if (((v104 >> 17) & 0x3ff) != v100 >> 22 || (v105 = v103->f0x30_32, (v104 & v105) != v105)) {
                                        v102 = v100;
                                        goto continue_b108;
                                    }
                                    v106 = v103->f0x0_64;
                                    if (v106 == 0) {
                                        v102 = v100;
                                        goto continue_b108;
                                    }
                                    sub_140dcf0a0(local_74, v106 + (uint32_t)v101 * v103->f0x8_32, *(uint64_u *)&local_74[12]);
                                    if (*(uint32_u *)local_74 == 0x6fb74c59) break;
                                    v102 = *(uint32_u *)v99;
                                continue_b108:
                                    *(uint32_u *)v94 = v102;
                                    v94 = v99;
                                }
                            }
                        }
                    }
                }
            }
        }
        *(uint32_u *)v94 = *(uint32_u *)&local_74[20];
        v107 = v90 + 4;
        v91 = v90;
        v90 = v107;
    } while (v90 != a2);
    return;
}
