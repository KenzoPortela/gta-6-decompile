#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145365280.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400fa100.h"
#include "unsorted/1400faaa0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140293c10.h"
#include "unsorted/1402e7220.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/1415f4850.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db65a0.h"
#include "unsorted/144e3ee00.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f66800.h"
#include "unsorted/144f96310.h"
#include "unsorted/144f97130.h"

void sub_145365280(void)
{
    struct s_145365280_32 *v1;
    uint32_t v2, v3, v5, v6;
    void *v4;

    v1 = *(ptr_u *)&g_14999ed30;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0xffffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_1453652f0(v4 + v5 * v1->f0x8_32);
            v1 = *(ptr_u *)&g_14999ed30;
        }
        v6 = v3 + 1;
        v3 = v6;
    } while (v2 != v3);
    return;
}

void sub_1453652f0(struct s_1453652f0_0 *a1)
{
    uint16_t v1, v10, v11;
    struct s_1453652f0_32 *v2;
    uint64_t v3, v4, v5, v15, v16, v17, v18, v21, v24, v26, v27, v28, v30, v31, v32, v35, v36, v43, v48,
        v49, v50, v51, v54, v57, v60, v61, v62, v64, v65, v68, v69, v76, v80;
    void *v6, *v7, *v8, *v12, *v14, *v19, *v20, *v34, *v37, *v38, *v45, *v47, *v52, *v53, *v59, *v67,
        *v70, *v71, *v79, *v81;
    struct s_1453652f0_33 *v9;
    uint32_t v13, v23, v25, v33, v46, v56, v58, v66, v77;
    struct s_1453652f0_38 *v22;
    uint8_t v29, v41, v63, v74;
    struct class_1465f6d88 *v39;
    struct s_1453652f0_39 *v40;
    struct s_144f66840_3 *v42;
    struct s_1453652f0_34 *v44;
    struct s_1453652f0_35 *v55;
    struct class_1465f6d88 *v72;
    struct s_1453652f0_36 *v73;
    struct s_144f66840_3 *v75;
    int32_t v78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a1->f0x80_8 != 1) {
        return;
    }
    v1 = a1->f0x38_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1453652f0_32 *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = v3 << 5;
        v5 = a1->f0x58_64 + v4;
        if (*(uint32_u *)(v5 + 20) != 0) {
            if ((uint8_t)sub_144e3ee00(*(uint32_u *)(v5 + 16)) == 0) goto continue_b6;
            v6 = (void *)a1->f0x58_64;
            v7 = v6 + v4;
            v8 = v7 + 4;
            if (*(uint32_u *)v8 != 0) goto continue_b6;
            v9 = (struct s_1453652f0_33 *)sub_144e4c850(v2->f0x58_32, v2->f0x84_8);
            if (v9 != NULL) {
                v10 = v9->f0x30_16;
                local_68 = (uint64_t)v9;
                if (v10 == 0) {
                    v11 = v10;
                } else if (*(uint32_u *)v7 < v10) {
                    v12 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
                    v13 = *(uint32_u *)v8;
                    if (v13 != 0) {
                        memcpy(v12, *(uint64_u *)(v7 + 8), (uint64_t)v13 << 3);
                    }
                    v14 = v7 + 8;
                    v15 = *(uint64_u *)v14;
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                    *(ptr_u *)v14 = v12;
                    *(uint32_u *)v7 = v10;
                    v11 = v9->f0x30_16;
                    v6 = (void *)a1->f0x58_64;
                } else {
                    v11 = v10;
                }
                *(uint32_u *)v8 = v10;
                memset(*(uint64_u *)(v6 + v4 + 8), 0, (uint32_t)v11 << 3);
                v16 = v3 * 24;
                v17 = a1->f0x30_64 + v16;
                if (*(uint16_u *)(v17 + 8) == 0) goto continue_b6;
                local_58 = v3 * 3;
                v18 = 0;
                do {
                    v19 = *(ptr_u *)v17;
                    local_50 = v18;
                    v20 = v19 + (v18 << 4);
                    if (*(uint64_u *)v20 == 0) goto continue_b61;
                    v21 = *(uint64_u *)(v20 + 8);
                    if (v21 == 0) goto continue_b61;
                    v22 = (struct s_1453652f0_38 *)sub_1402e7220(*(uint32_u *)(a1->f0x58_64 + v4 + 16), v21);
                    v23 = a1->f0x70_32;
                    if (v23 == 0) goto continue_b61;
                    v24 = *(uint64_u *)v20;
                    if (v24 == 0) goto continue_b61;
                    v25 = v23 - 1;
                    v26 = a1->f0x78_64;
                    v27 = v25 & (uint32_t)v24;
                    v28 = *(uint64_u *)(v26 + (v27 << 4));
                    v29 = v28 != 0;
                    if (v28 != 0 && v28 != v24) {
                        for (;;) {
                            v27 = (uint32_t)(((v27 << 4) + (v26 + 16) - v26) >> 4) & v25;
                            v30 = v27 << 4;
                            v31 = *(uint64_u *)(v26 + v30);
                            v29 = v31 != 0;
                            if (v31 == 0 || v31 == v24) break;
                        }
                    }
                    if (v29 == 0) goto continue_b61;
                    v32 = a1->f0x68_64 + ((uint32_t)*(uint16_u *)(v26 + (v27 << 4) + 8) << 4);
                    v33 = *(uint32_u *)(v32 + 4);
                    if (v33 == 0) goto continue_b61;
                    v34 = *(ptr_u *)(v32 + 8);
                    local_48 = (uint64_t)v22;
                    v35 = ((uint64_t)v33 << 2) + ((uint64_t)v33 << 3);
                    local_60 = v35;
                    v36 = 0;
                    for (;;) {
                        v37 = (void *)a1->f0x58_64;
                        v38 = v34 + v36;
                        v39 = *(ptr_u *)(*(uint64_u *)(v37 + v4 + 8) + ((uint64_t)*(uint32_u *)v38 << 3));
                        if (v39 == NULL) {
                            local_70 = (uint64_t)v34;
                            v39 = (struct class_1465f6d88 *)sub_144f97130(56);
                            if (v39 != NULL) {
                                class_1465f6d88__ctor(v39, *(uint64_u *)(v9->f0x18_64 + (uint64_t)*(uint16_u *)v38 * 272 + 16));
                                v37 = (void *)a1->f0x58_64;
                            }
                            *(ptr_u *)(*(uint64_u *)(v37 + v4 + 8) + ((uint64_t)*(uint32_u *)v38 << 3)) = v39;
                        }
                        v40 = *(ptr_u *)(v39->f0x10_64 + ((uint64_t)*(uint32_u *)(v38 + 4) << 3));
                        v41 = *(uint8_t *)(v38 + 8);
                        if (v22 == NULL) {
                            v42 = NULL;
                        } else {
                            v42 = (struct s_144f66840_3 *)v22->f0x28_64;
                        }
                        if (v41 != 0) {
                            v43 = *(uint64_u *)(*(uint64_u *)v40->f0x0_64 + 80) + ((uint32_t)v41 << 4);
                            sub_144f66840(v40, *(uint16_u *)(v43 - 8), *(uint8_t *)(v43 - 4), v42, 0);
                        }
                        v36 = v36 + 12;
                        if (v35 == v36) break;
                    }
                continue_b61:
                    v17 = a1->f0x30_64 + v16;
                    v18 = v18 + 1;
                } while (v18 < *(uint16_u *)(v17 + 8));
            } else {
                v44 = (struct s_1453652f0_34 *)sub_144e91330(v2);
                local_48 = (uint64_t)v44;
                if (v44 == NULL) goto continue_b6;
                if (*(uint32_u *)v7 == 0) {
                    v45 = (void *)sub_144d9c140(8, 8);
                    v46 = *(uint32_u *)v8;
                    if (v46 != 0) {
                        memcpy(v45, *(uint64_u *)(v7 + 8), (uint64_t)v46 << 3);
                    }
                    v47 = v7 + 8;
                    v48 = *(uint64_u *)v47;
                    if (v48 != 0) {
                        sub_144d9c130(v48);
                    }
                    *(ptr_u *)v47 = v45;
                    *(uint32_u *)v7 = 1;
                    v6 = (void *)a1->f0x58_64;
                }
                *(uint32_u *)v8 = 1;
                *(uint64_u *)*(uint64_u *)(v6 + v4 + 8) = 0;
                v49 = v3 * 24;
                v50 = a1->f0x30_64 + v49;
                if (*(uint16_u *)(v50 + 8) == 0) goto continue_b6;
                v51 = 0;
                for (;;) {
                    v52 = *(ptr_u *)v50;
                    local_50 = v51;
                    v53 = v52 + (v51 << 4);
                    if (*(uint64_u *)v53 != 0) {
                        v54 = *(uint64_u *)(v53 + 8);
                        if (v54 != 0) {
                            v55 = (struct s_1453652f0_35 *)sub_1402e7220(*(uint32_u *)(a1->f0x58_64 + v4 + 16), v54);
                            v56 = a1->f0x70_32;
                            local_58 = (uint64_t)v55;
                            if (v56 != 0) {
                                v57 = *(uint64_u *)v53;
                                if (v57 != 0) {
                                    v58 = v56 - 1;
                                    v59 = (void *)a1->f0x78_64;
                                    v60 = v58 & (uint32_t)v57;
                                    v61 = v60 << 4;
                                    v62 = *(uint64_u *)(v59 + v61);
                                    v63 = v62 != 0;
                                    if (v62 != 0 && v62 != v57) {
                                        for (;;) {
                                            v60 = (uint32_t)(((v60 << 4) + 16) >> 4) & v58;
                                            v64 = *(uint64_u *)(v59 + (v60 << 4));
                                            v63 = v64 != 0;
                                            if (v64 == 0) break;
                                            if (v64 == v57) break;
                                        }
                                    }
                                    if (v63 != 0) {
                                        v65 = a1->f0x68_64 + ((uint32_t)*(uint16_u *)(v59 + (v60 << 4) + 8) << 4);
                                        v66 = *(uint32_u *)(v65 + 4);
                                        if (v66 != 0) {
                                            v67 = *(ptr_u *)(v65 + 8);
                                            local_70 = v3 * 3;
                                            v68 = ((uint64_t)v66 << 2) + ((uint64_t)v66 << 3);
                                            local_68 = v68;
                                            local_60 = (uint64_t)v67;
                                            v69 = 0;
                                            do {
                                                v70 = (void *)a1->f0x58_64;
                                                v71 = v67 + v69;
                                                v72 = *(ptr_u *)(*(uint64_u *)(v70 + v4 + 8) + ((uint64_t)*(uint32_u *)v71 << 3));
                                                if (v72 == NULL) {
                                                    v72 = (struct class_1465f6d88 *)sub_144f97130(56);
                                                    if (v72 != NULL) {
                                                        class_1465f6d88__ctor(v72, v44->f0x10_64);
                                                        v70 = (void *)a1->f0x58_64;
                                                    }
                                                    *(ptr_u *)(*(uint64_u *)(v70 + v4 + 8) + ((uint64_t)*(uint32_u *)v71 << 3)) = v72;
                                                }
                                                v73 = *(ptr_u *)(v72->f0x10_64 + ((uint64_t)*(uint32_u *)(v71 + 4) << 3));
                                                v74 = *(uint8_t *)(v71 + 8);
                                                if (v55 == NULL) {
                                                    v75 = NULL;
                                                } else {
                                                    v75 = (struct s_144f66840_3 *)v55->f0x28_64;
                                                }
                                                if (v74 != 0) {
                                                    v76 = *(uint64_u *)(*(uint64_u *)v73->f0x0_64 + 80) + ((uint32_t)v74 << 4);
                                                    sub_144f66840(v73, *(uint16_u *)(v76 - 8), *(uint8_t *)(v76 - 4), v75, 0);
                                                }
                                                v69 = v69 + 12;
                                            } while (v68 != v69);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v50 = a1->f0x30_64 + v49;
                    v51 = v51 + 1;
                    if (v51 >= *(uint16_u *)(v50 + 8)) break;
                }
            }
        } else {
            v77 = *(uint32_u *)(v5 + 4);
            if (v77 == 0) goto continue_b6;
            v78 = *(uint32_u *)(v5 + 24);
            if (v78 > -1) {
                if ((uint32_t)(((int32_t)((v78 - (uint32_t)sub_144db65a0()) << 1) >> 1) - 4) >= 0xfffffffd) goto continue_b6;
            }
            v79 = *(ptr_u *)(v5 + 8);
            v80 = 0;
            do {
                v81 = *(ptr_u *)(v79 + v80);
                if (v81 != NULL) {
                    VCALL(v81, 0)(v81, 1);
                }
                v80 = v80 + 8;
            } while ((uint64_t)v77 << 3 != v80);
            *(uint32_u *)(a1->f0x58_64 + v4 + 4) = 0;
        }
    continue_b6:
        v3 = v3 + 1;
    } while (v3 != v1);
    return;
}
