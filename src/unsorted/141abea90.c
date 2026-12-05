#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141abea90.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/140674c70.h"
#include "unsorted/14095c500.h"
#include "unsorted/140cda4f0.h"
#include "unsorted/141939860.h"
#include "unsorted/141f6c610.h"
#include "unsorted/141f6c840.h"
#include "unsorted/141f6c930.h"
#include "unsorted/142366140.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a8bb60.h"
#include "unsorted/145a8bc80.h"

void sub_141abea90(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v24, v43, v63, v67, v71, v74, v76, v78;
    bool v3, v75, v80, v84;
    struct s_141abea90_32 *v4;
    void *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v25, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41, *v42, *v44, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60, *v61, *v62, *v66, *v70;
    uint64_t v7, v26, v45, v64, v68, v72, v73;
    struct s_141939900_0 *v65;
    struct s_141939a80_0 *v69;
    int64_t v77, v79, v81, v82, v83;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    *(uint128_t *)local_48 = 0;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)local_68 = 0;
    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14751ad38;
            v3 = v1 == v2;
            *(uint32_u *)&g_14751ad38 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_141abea90_32 *)sub_142367fd0(a1);
            if (v4 != NULL) {
                sub_141f6c610((void *)v4 + 8, local_48);
                v5 = v4->f0x510_32;
                if (v5 != 0) {
                    v6 = (void *)v4->f0x518_64;
                    v7 = 0;
                    do {
                        v8 = v6 + v7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                            *(uint8_t *)v8 = 128;
                        }
                        v9 = v8 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                            *(uint8_t *)v9 = 128;
                        }
                        v10 = v8 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                            *(uint8_t *)v10 = 128;
                        }
                        v11 = v8 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                            *(uint8_t *)v11 = 128;
                        }
                        v12 = v8 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                            *(uint8_t *)v12 = 128;
                        }
                        v13 = v8 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                            *(uint8_t *)v13 = 128;
                        }
                        v14 = v8 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                            *(uint8_t *)v14 = 128;
                        }
                        v15 = v8 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = v8 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = v8 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = v8 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = v8 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = v8 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = v8 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = v8 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = v8 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v7 = v7 + 144;
                    } while (((uint64_t)v5 << 4) + ((uint64_t)v5 << 7) != v7);
                }
                v4->f0x514_32 = 0;
                sub_141f6c840((void *)v4 + 1312, local_58);
                v24 = v4->f0xa28_32;
                if (v24 != 0) {
                    v25 = (void *)v4->f0xa30_64;
                    v26 = 0;
                    do {
                        v27 = v25 + v26;
                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                            *(uint8_t *)v27 = 128;
                        }
                        v28 = v27 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                            *(uint8_t *)v28 = 128;
                        }
                        v29 = v27 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                            *(uint8_t *)v29 = 128;
                        }
                        v30 = v27 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                            *(uint8_t *)v30 = 128;
                        }
                        v31 = v27 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                            *(uint8_t *)v31 = 128;
                        }
                        v32 = v27 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                            *(uint8_t *)v32 = 128;
                        }
                        v33 = v27 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                            *(uint8_t *)v33 = 128;
                        }
                        v34 = v27 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                            *(uint8_t *)v34 = 128;
                        }
                        v35 = v27 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                            *(uint8_t *)v35 = 128;
                        }
                        v36 = v27 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                            *(uint8_t *)v36 = 128;
                        }
                        v37 = v27 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                            *(uint8_t *)v37 = 128;
                        }
                        v38 = v27 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                            *(uint8_t *)v38 = 128;
                        }
                        v39 = v27 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                            *(uint8_t *)v39 = 128;
                        }
                        v40 = v27 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                            *(uint8_t *)v40 = 128;
                        }
                        v41 = v27 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                            *(uint8_t *)v41 = 128;
                        }
                        v42 = v27 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                            *(uint8_t *)v42 = 128;
                        }
                        v26 = v26 + 144;
                    } while (((uint64_t)v24 << 4) + ((uint64_t)v24 << 7) != v26);
                }
                v4->f0xa2c_32 = 0;
                if ((uint8_t)a2 != 0) {
                    sub_141f6c930((void *)v4 + 2616, local_68);
                    v43 = v4->f0xf40_32;
                    if (v43 != 0) {
                        v44 = (void *)v4->f0xf48_64;
                        v45 = 0;
                        do {
                            v46 = v44 + v45;
                            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                                *(uint8_t *)v46 = 128;
                            }
                            v47 = v46 + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                                *(uint8_t *)v47 = 128;
                            }
                            v48 = v46 + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                                *(uint8_t *)v48 = 128;
                            }
                            v49 = v46 + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                                *(uint8_t *)v49 = 128;
                            }
                            v50 = v46 + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                                *(uint8_t *)v50 = 128;
                            }
                            v51 = v46 + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                                *(uint8_t *)v51 = 128;
                            }
                            v52 = v46 + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                                *(uint8_t *)v52 = 128;
                            }
                            v53 = v46 + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                                *(uint8_t *)v53 = 128;
                            }
                            v54 = v46 + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                                *(uint8_t *)v54 = 128;
                            }
                            v55 = v46 + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                                *(uint8_t *)v55 = 128;
                            }
                            v56 = v46 + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                                *(uint8_t *)v56 = 128;
                            }
                            v57 = v46 + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                                *(uint8_t *)v57 = 128;
                            }
                            v58 = v46 + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                                *(uint8_t *)v58 = 128;
                            }
                            v59 = v46 + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                                *(uint8_t *)v59 = 128;
                            }
                            v60 = v46 + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                                *(uint8_t *)v60 = 128;
                            }
                            v61 = v46 + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                                *(uint8_t *)v61 = 128;
                            }
                            v45 = v45 + 144;
                        } while (((uint64_t)v43 << 4) + ((uint64_t)v43 << 7) != v45);
                    }
                    v4->f0xf44_32 = 0;
                }
            }
            sub_140465670(&g_14751ad38);
            v62 = *(ptr_u *)&local_48[8];
            v63 = *(uint32_u *)&local_48[4];
            if (v63 != 0) {
                v64 = 0;
                do {
                    v65 = *(ptr_u *)(v62 + v64);
                    sub_141939900(v65, a1, 1);
                    sub_145a8bb60(v65);
                    v64 = v64 + 8;
                } while ((uint64_t)v63 << 3 != v64);
            }
            v66 = *(ptr_u *)&local_58[8];
            v67 = *(uint32_u *)&local_58[4];
            if (v67 != 0) {
                v68 = 0;
                do {
                    v69 = *(ptr_u *)(v66 + v68);
                    sub_141939a80(v69, a1, 1);
                    sub_145a8bb60(v69);
                    v68 = v68 + 8;
                } while ((uint64_t)v67 << 3 != v68);
            }
            v70 = *(ptr_u *)&local_68[8];
            if ((uint8_t)a2 != 0) {
                v71 = *(uint32_u *)&local_68[4];
                if (v71 != 0) {
                    v72 = 0;
                    do {
                        sub_145a8bce0(*(uint64_u *)(v70 + v72), a1);
                        v72 = v72 + 8;
                    } while ((uint64_t)v71 << 3 != v72);
                }
            }
            if (v70 != NULL) {
                sub_144d9c130(v70);
            }
            if (v66 != NULL) {
                sub_144d9c130(v66);
            }
            if (v62 == NULL) {
                return;
            }
            sub_144d9c130(v62); return;
        }
        v73 = v1;
        v74 = *(uint32_u *)&g_14751ad38;
        v75 = v1 == v74;
        *(uint32_u *)&g_14751ad38 = v75 ? v1 + 0x10000 : v74;
        if (v1 != v74) {
            v1 = v75 ? v73 : (uint64_t)v74;
            continue;
        }
        v76 = ((uint32_t)*(uint64_u *)&g_14751ad48 >> 7) & 0xffffff;
        v77 = *(uint64_u *)&g_14751ad48;
        v78 = v76;
        while (v78 != 0) {
            if (v77 < 4294967296) {
                pause();
                v77 = *(uint64_u *)&g_14751ad48;
            } else {
                v79 = *(uint64_u *)&g_14751ad48;
                v80 = v77 == v79;
                *(uint64_u *)&g_14751ad48 = v80 ? v77 + -4294967296 : v79;
                v81 = v80 ? v77 : v79;
                if (v77 == v81) goto L_b16;
                v77 = v81;
            }
            v78 = v78 - 1;
        }
        v82 = *(uint64_u *)&g_14751ad48;
        do {
            local_70 = v82;
            for (; v82 <= 4294967295; v82 = local_70) {
                if ((uint8_t)sub_140006180(&g_14751ad48, 1, &local_70) != 0) goto L_b16;
            }
            v83 = *(uint64_u *)&g_14751ad48;
            v84 = v82 == v83;
            *(uint64_u *)&g_14751ad48 = v84 ? v82 + -4294967296 : v83;
            v82 = v84 ? v82 : v83;
        } while (local_70 != (uint64_t)v82);
    L_b16:
        v1 = v73;
    }
}
