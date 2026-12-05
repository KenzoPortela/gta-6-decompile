#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad3690.h"
#include "unsorted/142abf290.h"
#include "unsorted/144d9a260.h"

void sub_142ad3690(void)
{
    uint32_t v1, v10, v18, v39, v60;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v11, *v13, *v15, *v16, *v17, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v41, *v42, *v43,
        *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59,
        *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77,
        *v78;
    uint64_t v4, v6, v12, v14, v19, v40, v61, v79;

    v1 = *(uint32_u *)&g_1498f8110;
    if (v1 == 0) {
        *(uint32_u *)&g_1498f8114 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1498f8118;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b131;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + v4 * 88;
            v7 = (void *)(v6 + 80);
            v8 = *(ptr_u *)v7;
            v9 = (void *)(v6 + 72);
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = v8;
                do {
                    v12 = 0;
                    do {
                        v13 = v11 + v12;
                        if (sub_overflow_s8(0, *(uint8_t *)v13)) goto continue_b47;
                        *(uint8_t *)v13 = 128;
                        v14 = (uint64_t)v11 + 16 + v12 * 48;
                        v15 = (void *)(v14 + 24);
                        v16 = *(ptr_u *)v15;
                        v17 = (void *)(v14 + 16);
                        v18 = *(uint32_u *)v17;
                        if (v18 != 0) {
                            v19 = 0;
                            do {
                                v20 = v16 + v19;
                                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                                    *(uint8_t *)v20 = 128;
                                }
                                v21 = v20 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                                    *(uint8_t *)v21 = 128;
                                }
                                v22 = v20 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                                    *(uint8_t *)v22 = 128;
                                }
                                v23 = v20 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                                    *(uint8_t *)v23 = 128;
                                }
                                v24 = v20 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                                    *(uint8_t *)v24 = 128;
                                }
                                v25 = v20 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                                    *(uint8_t *)v25 = 128;
                                }
                                v26 = v20 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                                    *(uint8_t *)v26 = 128;
                                }
                                v27 = v20 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                                    *(uint8_t *)v27 = 128;
                                }
                                v28 = v20 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                                    *(uint8_t *)v28 = 128;
                                }
                                v29 = v20 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                                    *(uint8_t *)v29 = 128;
                                }
                                v30 = v20 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                                    *(uint8_t *)v30 = 128;
                                }
                                v31 = v20 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                                    *(uint8_t *)v31 = 128;
                                }
                                v32 = v20 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                                    *(uint8_t *)v32 = 128;
                                }
                                v33 = v20 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                                    *(uint8_t *)v33 = 128;
                                }
                                v34 = v20 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                                    *(uint8_t *)v34 = 128;
                                }
                                v35 = v20 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                                    *(uint8_t *)v35 = 128;
                                }
                                v19 = v19 + 144;
                            } while (((uint64_t)v18 << 4) + ((uint64_t)v18 << 7) != v19);
                            v16 = *(ptr_u *)v15;
                        }
                        *(uint32_u *)(v14 + 20) = 0;
                        if (v16 != NULL) {
                            sub_144d9c130(v16);
                        }
                        *(uint32_u *)v17 = 0;
                        *(uint64_u *)v15 = 0;
                    continue_b47:
                        v12 = v12 + 1;
                    } while (v12 != 16);
                    v11 = v11 + 784;
                } while ((uint64_t)v11 != (uint64_t)v10 * 784 + (uint64_t)v8);
                v8 = *(ptr_u *)v7;
            }
            *(uint32_u *)(v6 + 76) = 0;
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v7 = 0;
            v36 = (void *)(v6 + 64);
            v37 = *(ptr_u *)v36;
            v38 = (void *)(v6 + 56);
            v39 = *(uint32_u *)v38;
            if (v39 != 0) {
                v40 = 0;
                do {
                    v41 = v37 + v40;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = v41 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = v41 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = v41 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v45 = v41 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v46 = v41 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        *(uint8_t *)v46 = 128;
                    }
                    v47 = v41 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                        *(uint8_t *)v47 = 128;
                    }
                    v48 = v41 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                    }
                    v49 = v41 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v50 = v41 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = v41 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    v52 = v41 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                    }
                    v53 = v41 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                        *(uint8_t *)v53 = 128;
                    }
                    v54 = v41 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                        *(uint8_t *)v54 = 128;
                    }
                    v55 = v41 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                        *(uint8_t *)v55 = 128;
                    }
                    v56 = v41 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                        *(uint8_t *)v56 = 128;
                    }
                    v40 = v40 + 528;
                } while ((uint64_t)v39 * 528 != v40);
                v37 = *(ptr_u *)v36;
            }
            *(uint32_u *)(v6 + 60) = 0;
            if (v37 != NULL) {
                sub_144d9c130(v37);
            }
            *(uint32_u *)v38 = 0;
            *(uint64_u *)v36 = 0;
            v57 = (void *)(v6 + 48);
            v58 = *(ptr_u *)v57;
            v59 = (void *)(v6 + 40);
            v60 = *(uint32_u *)v59;
            if (v60 != 0) {
                v61 = 0;
                do {
                    v62 = v58 + v61;
                    if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                        *(uint8_t *)v62 = 128;
                    }
                    v63 = v62 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                        *(uint8_t *)v63 = 128;
                    }
                    v64 = v62 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                        *(uint8_t *)v64 = 128;
                    }
                    v65 = v62 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                        *(uint8_t *)v65 = 128;
                    }
                    v66 = v62 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                        *(uint8_t *)v66 = 128;
                    }
                    v67 = v62 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                        *(uint8_t *)v67 = 128;
                    }
                    v68 = v62 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                        *(uint8_t *)v68 = 128;
                    }
                    v69 = v62 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                        *(uint8_t *)v69 = 128;
                    }
                    v70 = v62 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                        *(uint8_t *)v70 = 128;
                    }
                    v71 = v62 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                        *(uint8_t *)v71 = 128;
                    }
                    v72 = v62 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                        *(uint8_t *)v72 = 128;
                    }
                    v73 = v62 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                        *(uint8_t *)v73 = 128;
                    }
                    v74 = v62 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                        *(uint8_t *)v74 = 128;
                    }
                    v75 = v62 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                        *(uint8_t *)v75 = 128;
                    }
                    v76 = v62 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                        *(uint8_t *)v76 = 128;
                    }
                    v77 = v62 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                        *(uint8_t *)v77 = 128;
                    }
                    v61 = v61 + 528;
                } while ((uint64_t)v60 * 528 != v61);
                v58 = *(ptr_u *)v57;
            }
            *(uint32_u *)(v6 + 44) = 0;
            if (v58 != NULL) {
                sub_144d9c130(v58);
            }
            *(uint32_u *)v59 = 0;
            *(uint64_u *)v57 = 0;
            *(uint32_u *)(v6 + 28) = 0;
            v78 = (void *)(v6 + 32);
            v79 = *(uint64_u *)v78;
            if (v79 != 0) {
                sub_144d9c130(v79);
            }
            *(uint32_u *)(v6 + 24) = 0;
            *(uint64_u *)v78 = 0;
        continue_b131:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = v3 + 1424;
    } while ((uint64_t)v3 != (uint64_t)v1 * 1424 + (uint64_t)v2);
    *(uint32_u *)&g_1498f8114 = 0;
    return;
}
