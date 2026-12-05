#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14483f360.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_14483f360(uint64_t a1, struct s_14483f360_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v10, *v12, *v13, *v17, *v18, *v20, *v21, *v23, *v24, *v27, *v29, *v30, *v34,
        *v35, *v37, *v38, *v40, *v41, *v44, *v46, *v47, *v51, *v52, *v54, *v55, *v57, *v58, *v61, *v63,
        *v64, *v68, *v69, *v71, *v72;
    uint32_t v2, v8, v14, v25, v31, v42, v48, v59, v65;
    uint64_t v3, v5, v9, v11, v15, v16, v19, v22, v26, v28, v32, v33, v36, v39, v43, v45, v49, v50, v53,
        v56, v60, v62, v66, v67, v70;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        local_50 = (uint64_t)a2;
        v3 = (uint64_t)v2 * 576 + (uint64_t)v1;
        local_48 = v3;
        do {
            v4 = v1 + 576;
            local_58 = (uint64_t)v4;
            v5 = 0;
            for (;;) {
                v6 = v4 + v5;
                v7 = *(ptr_u *)(v6 - 8);
                v8 = *(uint32_u *)(v6 - 12);
                v9 = v5 - 16;
                if (v8 != 0) {
                    v10 = v7;
                    do {
                        v11 = 1304;
                        for (;;) {
                            v12 = v10 + v11;
                            v13 = *(ptr_u *)(v12 - 8);
                            v14 = *(uint32_u *)(v12 - 12);
                            v15 = v11 - 16;
                            if (v14 != 0) {
                                v16 = 0;
                                do {
                                    v17 = v13 + v16;
                                    *(uint32_u *)(v17 + 4) = 0;
                                    v18 = v17 + 8;
                                    v19 = *(uint64_u *)v18;
                                    if (v19 != 0) {
                                        sub_144d9c130(v19);
                                    }
                                    *(uint32_u *)v17 = 0;
                                    *(uint64_u *)v18 = 0;
                                    v16 = v16 + 16;
                                } while ((uint64_t)v14 << 4 != v16);
                                v13 = *(ptr_u *)(v10 + v15 + 8);
                            }
                            v20 = v10 + v15;
                            *(uint32_u *)(v20 + 4) = 0;
                            if (v13 != NULL) {
                                sub_144d9c130(v13);
                            }
                            *(uint32_u *)v20 = 0;
                            *(uint64_u *)(v20 + 8) = 0;
                            if (v11 != 24) {
                                v11 = v15;
                            } else {
                                break;
                            }
                        }
                        v10 = v10 + 1304;
                    } while ((uint64_t)v10 != (uint64_t)v8 * 1304 + (uint64_t)v7);
                    v7 = *(ptr_u *)(v4 + v9 + 8);
                }
                v21 = v4 + v9;
                *(uint32_u *)(v21 + 4) = 0;
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                *(uint32_u *)v21 = 0;
                *(uint64_u *)(v21 + 8) = 0;
                if (v5 != -128) {
                    v5 = v9;
                } else {
                    break;
                }
            }
            v22 = 0;
            for (;;) {
                v23 = v1 + v22;
                v24 = *(ptr_u *)(v23 + 424);
                v25 = *(uint32_u *)(v23 + 420);
                v26 = v22 - 16;
                if (v25 != 0) {
                    v27 = v24;
                    do {
                        v28 = 1304;
                        for (;;) {
                            v29 = v27 + v28;
                            v30 = *(ptr_u *)(v29 - 8);
                            v31 = *(uint32_u *)(v29 - 12);
                            v32 = v28 - 16;
                            if (v31 != 0) {
                                v33 = 0;
                                do {
                                    v34 = v30 + v33;
                                    *(uint32_u *)(v34 + 4) = 0;
                                    v35 = v34 + 8;
                                    v36 = *(uint64_u *)v35;
                                    if (v36 != 0) {
                                        sub_144d9c130(v36);
                                    }
                                    *(uint32_u *)v34 = 0;
                                    *(uint64_u *)v35 = 0;
                                    v33 = v33 + 16;
                                } while ((uint64_t)v31 << 4 != v33);
                                v30 = *(ptr_u *)(v27 + v32 + 8);
                            }
                            v37 = v27 + v32;
                            *(uint32_u *)(v37 + 4) = 0;
                            if (v30 != NULL) {
                                sub_144d9c130(v30);
                            }
                            *(uint32_u *)v37 = 0;
                            *(uint64_u *)(v37 + 8) = 0;
                            if (v28 != 24) {
                                v28 = v32;
                            } else {
                                break;
                            }
                        }
                        v27 = v27 + 1304;
                    } while ((uint64_t)v27 != (uint64_t)v25 * 1304 + (uint64_t)v24);
                    v24 = *(ptr_u *)(v1 + v26 + 440);
                }
                v38 = v1 + v26;
                *(uint32_u *)(v38 + 436) = 0;
                if (v24 != NULL) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)(v38 + 432) = 0;
                *(uint64_u *)(v38 + 440) = 0;
                if (v22 != -128) {
                    v22 = v26;
                } else {
                    break;
                }
            }
            v39 = 0;
            for (;;) {
                v40 = v1 + v39;
                v41 = *(ptr_u *)(v40 + 280);
                v42 = *(uint32_u *)(v40 + 276);
                v43 = v39 - 16;
                if (v42 != 0) {
                    v44 = v41;
                    do {
                        v45 = 1304;
                        for (;;) {
                            v46 = v44 + v45;
                            v47 = *(ptr_u *)(v46 - 8);
                            v48 = *(uint32_u *)(v46 - 12);
                            v49 = v45 - 16;
                            if (v48 != 0) {
                                v50 = 0;
                                do {
                                    v51 = v47 + v50;
                                    *(uint32_u *)(v51 + 4) = 0;
                                    v52 = v51 + 8;
                                    v53 = *(uint64_u *)v52;
                                    if (v53 != 0) {
                                        sub_144d9c130(v53);
                                    }
                                    *(uint32_u *)v51 = 0;
                                    *(uint64_u *)v52 = 0;
                                    v50 = v50 + 16;
                                } while ((uint64_t)v48 << 4 != v50);
                                v47 = *(ptr_u *)(v44 + v49 + 8);
                            }
                            v54 = v44 + v49;
                            *(uint32_u *)(v54 + 4) = 0;
                            if (v47 != NULL) {
                                sub_144d9c130(v47);
                            }
                            *(uint32_u *)v54 = 0;
                            *(uint64_u *)(v54 + 8) = 0;
                            if (v45 != 24) {
                                v45 = v49;
                            } else {
                                break;
                            }
                        }
                        v44 = v44 + 1304;
                    } while ((uint64_t)v44 != (uint64_t)v42 * 1304 + (uint64_t)v41);
                    v41 = *(ptr_u *)(v1 + v43 + 296);
                }
                v55 = v1 + v43;
                *(uint32_u *)(v55 + 292) = 0;
                if (v41 != NULL) {
                    sub_144d9c130(v41);
                }
                *(uint32_u *)(v55 + 288) = 0;
                *(uint64_u *)(v55 + 296) = 0;
                if (v39 != -128) {
                    v39 = v43;
                } else {
                    break;
                }
            }
            v56 = 0;
            for (;;) {
                v57 = v1 + v56;
                v58 = *(ptr_u *)(v57 + 136);
                v59 = *(uint32_u *)(v57 + 132);
                v60 = v56 - 16;
                if (v59 != 0) {
                    v61 = v58;
                    do {
                        v62 = 1304;
                        for (;;) {
                            v63 = v61 + v62;
                            v64 = *(ptr_u *)(v63 - 8);
                            v65 = *(uint32_u *)(v63 - 12);
                            v66 = v62 - 16;
                            if (v65 != 0) {
                                v67 = 0;
                                do {
                                    v68 = v64 + v67;
                                    *(uint32_u *)(v68 + 4) = 0;
                                    v69 = v68 + 8;
                                    v70 = *(uint64_u *)v69;
                                    if (v70 != 0) {
                                        sub_144d9c130(v70);
                                    }
                                    *(uint32_u *)v68 = 0;
                                    *(uint64_u *)v69 = 0;
                                    v67 = v67 + 16;
                                } while ((uint64_t)v65 << 4 != v67);
                                v64 = *(ptr_u *)(v61 + v66 + 8);
                            }
                            v71 = v61 + v66;
                            *(uint32_u *)(v71 + 4) = 0;
                            if (v64 != NULL) {
                                sub_144d9c130(v64);
                            }
                            *(uint32_u *)v71 = 0;
                            *(uint64_u *)(v71 + 8) = 0;
                            if (v62 != 24) {
                                v62 = v66;
                            } else {
                                break;
                            }
                        }
                        v61 = v61 + 1304;
                    } while ((uint64_t)v61 != (uint64_t)v59 * 1304 + (uint64_t)v58);
                    v58 = *(ptr_u *)(v1 + v60 + 152);
                }
                v72 = v1 + v60;
                *(uint32_u *)(v72 + 148) = 0;
                if (v58 != NULL) {
                    sub_144d9c130(v58);
                }
                *(uint32_u *)(v72 + 144) = 0;
                *(uint64_u *)(v72 + 152) = 0;
                if (v56 != -128) {
                    v56 = v60;
                } else {
                    break;
                }
            }
            v1 = v4;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
