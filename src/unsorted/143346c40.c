#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143346c40.h"
#include "unsorted/140054850.h"
#include "unsorted/1417f9670.h"
#include "unsorted/144d9a260.h"

void sub_143346c40(void)
{
    struct s_143346c40_32 *v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v23, *v25, *v27, *v28, *v29, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41,
        *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v53, *v54, *v55, *v56, *v57, *v58, *v59,
        *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68;
    uint32_t v3, v22, v30, v51;
    uint64_t v4, v24, v26, v31, v52;

    if (*(uint8_t *)&g_14856e348 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_14856e340;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        v3 = v1->f0x10_32;
        if (v3 != 0) {
            v4 = 0;
            do {
                v5 = v2 + v4;
                if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                    *(uint8_t *)v5 = 128;
                }
                v6 = v5 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                    *(uint8_t *)v6 = 128;
                }
                v7 = v5 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                    *(uint8_t *)v7 = 128;
                }
                v8 = v5 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = v5 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = v5 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = v5 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v5 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v5 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v5 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v5 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v5 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v5 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v5 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v5 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v5 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v4 = v4 + 144;
            } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 7) != v4);
            v2 = (void *)v1->f0x18_64;
        }
        v1->f0x14_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v21 = (void *)v1->f0x8_64;
        v22 = v1->f0x0_32;
        if (v22 != 0) {
            v23 = v21;
            do {
                v24 = 0;
                do {
                    v25 = v23 + v24;
                    if (sub_overflow_s8(0, *(uint8_t *)v25)) goto continue_b121;
                    *(uint8_t *)v25 = 128;
                    v26 = (uint64_t)v23 + 16 + v24 * 96;
                    v27 = (void *)(v26 + 88);
                    v28 = *(ptr_u *)v27;
                    v29 = (void *)(v26 + 80);
                    v30 = *(uint32_u *)v29;
                    if (v30 != 0) {
                        v31 = 0;
                        do {
                            v32 = v28 + v31;
                            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                                *(uint8_t *)v32 = 128;
                            }
                            v33 = v32 + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                                *(uint8_t *)v33 = 128;
                            }
                            v34 = v32 + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                                *(uint8_t *)v34 = 128;
                            }
                            v35 = v32 + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                                *(uint8_t *)v35 = 128;
                            }
                            v36 = v32 + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                                *(uint8_t *)v36 = 128;
                            }
                            v37 = v32 + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                                *(uint8_t *)v37 = 128;
                            }
                            v38 = v32 + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                                *(uint8_t *)v38 = 128;
                            }
                            v39 = v32 + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                                *(uint8_t *)v39 = 128;
                            }
                            v40 = v32 + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                                *(uint8_t *)v40 = 128;
                            }
                            v41 = v32 + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                                *(uint8_t *)v41 = 128;
                            }
                            v42 = v32 + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                                *(uint8_t *)v42 = 128;
                            }
                            v43 = v32 + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                                *(uint8_t *)v43 = 128;
                            }
                            v44 = v32 + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                                *(uint8_t *)v44 = 128;
                            }
                            v45 = v32 + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                                *(uint8_t *)v45 = 128;
                            }
                            v46 = v32 + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                                *(uint8_t *)v46 = 128;
                            }
                            v47 = v32 + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                                *(uint8_t *)v47 = 128;
                            }
                            v31 = v31 + 80;
                        } while (((uint64_t)v30 << 4) + ((uint64_t)v30 << 6) != v31);
                        v28 = *(ptr_u *)v27;
                    }
                    *(uint32_u *)(v26 + 84) = 0;
                    if (v28 != NULL) {
                        sub_144d9c130(v28);
                    }
                    *(uint32_u *)v29 = 0;
                    *(uint64_u *)v27 = 0;
                    v48 = (void *)(v26 + 72);
                    v49 = *(ptr_u *)v48;
                    v50 = (void *)(v26 + 64);
                    v51 = *(uint32_u *)v50;
                    if (v51 != 0) {
                        v52 = 0;
                        do {
                            v53 = v49 + v52;
                            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                                *(uint8_t *)v53 = 128;
                            }
                            v54 = v53 + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                                *(uint8_t *)v54 = 128;
                            }
                            v55 = v53 + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                                *(uint8_t *)v55 = 128;
                            }
                            v56 = v53 + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                                *(uint8_t *)v56 = 128;
                            }
                            v57 = v53 + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                                *(uint8_t *)v57 = 128;
                            }
                            v58 = v53 + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                                *(uint8_t *)v58 = 128;
                            }
                            v59 = v53 + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                                *(uint8_t *)v59 = 128;
                            }
                            v60 = v53 + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                                *(uint8_t *)v60 = 128;
                            }
                            v61 = v53 + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                                *(uint8_t *)v61 = 128;
                            }
                            v62 = v53 + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                                *(uint8_t *)v62 = 128;
                            }
                            v63 = v53 + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                                *(uint8_t *)v63 = 128;
                            }
                            v64 = v53 + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                                *(uint8_t *)v64 = 128;
                            }
                            v65 = v53 + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                                *(uint8_t *)v65 = 128;
                            }
                            v66 = v53 + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                                *(uint8_t *)v66 = 128;
                            }
                            v67 = v53 + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                                *(uint8_t *)v67 = 128;
                            }
                            v68 = v53 + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                                *(uint8_t *)v68 = 128;
                            }
                            v52 = v52 + 80;
                        } while (((uint64_t)v51 << 4) + ((uint64_t)v51 << 6) != v52);
                        v49 = *(ptr_u *)v48;
                    }
                    *(uint32_u *)(v26 + 68) = 0;
                    if (v49 != NULL) {
                        sub_144d9c130(v49);
                    }
                    *(uint32_u *)v50 = 0;
                    *(uint64_u *)v48 = 0;
                continue_b121:
                    v24 = v24 + 1;
                } while (v24 != 16);
                v23 = v23 + 1552;
            } while ((uint64_t)v23 != (uint64_t)v22 * 1552 + (uint64_t)v21);
            v21 = (void *)v1->f0x8_64;
        }
        v1->f0x4_32 = 0;
        if (v21 != NULL) {
            sub_144d9c130(v21);
        }
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14856e340 = 0;
    *(uint8_t *)&g_14856e348 = 0;
    return;
}
