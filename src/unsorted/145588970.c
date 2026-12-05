#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145588970.h"
#include "unsorted/140001000.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452e25d0.h"

void sub_145588970(struct s_145588970_0 *a1, struct s_145588970_1 *a2)
{
    void *v1, *v2, *v3, *v8, *v10, *v15, *v16, *v17, *v19, *v23, *v26, *v27, *v29, *v33, *v34, *v35, *v37,
        *v40, *v41, *v46, *v48, *v53, *v54, *v55, *v57, *v61, *v64, *v65, *v67, *v71, *v72, *v73, *v75,
        *v78, *v79;
    bool v4;
    int32_t v5, v11, v28, v43, v49, v66;
    uint64_t v6, v9, v22, v25, v44, v47, v60, v63;
    uint32_t v7, v13, v14, v18, v21, v24, v31, v32, v36, v39, v42, v45, v51, v52, v56, v59, v62, v69,
        v70, v74, v77;
    struct s_1450cb0e0_0 *v12;
    struct s_1450caf90_0 *v20;
    struct s_1452e2b10_0 *v30;
    struct s_1450caf90_0 *v38;
    struct s_1450cb0e0_0 *v50;
    struct s_1450caf90_0 *v58;
    struct s_1452e2b10_0 *v68;
    struct s_1450caf90_0 *v76;

    v1 = (void *)a2 + 976;
    a1->f0x0_32 = a2->f0x60_32;
    a1->f0x4_32 = a2->f0x64_32;
    v2 = (void *)a2 + 848;
    v3 = (void *)a1 + 8;
    v4 = v3 == v2;
    if (!v4 && (void *)v1 != &a1->f0x88_32) {
        v5 = a2->f0x3b8_32;
        a1->f0x70_32 = v5;
        if (v5 != 0) {
            v6 = 0;
            do {
                *(uint32_u *)(v3 + v6) = *(uint32_u *)(v2 + v6);
                v6 = v6 + 4;
            } while ((uint64_t)((int64_t)v5 << 2) != v6);
        }
        a1->f0x78_64 = a2->f0x3c0_64;
        a1->f0x80_32 = a2->f0x3c8_32;
        v7 = a1->f0x8c_32;
        if (v7 != 0) {
            v8 = (void *)a1 + 152;
            v9 = (uint64_t)v7 << 4;
            do {
                v10 = v8 - 4;
                v11 = *(uint32_u *)v10;
                if (v11 >= 0) goto continue_b8;
                v12 = *(ptr_u *)v8;
                if (v12 == NULL) {
                    v13 = v11;
                } else {
                    sub_1450cb0e0(v12, v8);
                    v13 = *(uint32_u *)v10;
                }
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v10 = v13 & 0x7fffffff;
            continue_b8:
                v8 = v8 + 16;
                v9 = v9 - 16;
            } while (v9 != 0);
        }
        a1->f0x8c_32 = 0;
        v14 = a2->f0x3d4_32;
        if (v14 != 0) {
            if (a1->f0x88_32 < v14) {
                a1->f0x88_32 = v14;
            }
            v15 = (void *)a2 + 992;
            v16 = (void *)a1 + 152;
            for (;;) {
                *(uint32_u *)(v16 - 8) = *(uint32_u *)(v15 - 8);
                v17 = v15 - 4;
                v18 = *(uint32_u *)v17 & 0x7fffffff;
                v19 = v16 - 4;
                *(uint32_u *)v19 = v18;
                if (*(int32_u *)v17 < 0) {
                    v20 = *(ptr_u *)v15;
                    *(ptr_u *)v16 = v20;
                    if (v20 == NULL) {
                        v21 = v18;
                    } else {
                        sub_1450caf90(v20, v16);
                        v21 = *(uint32_u *)v19;
                    }
                    *(uint32_u *)v19 = v21 | 0x80000000;
                } else {
                    v22 = *(uint64_u *)v15;
                    if (*(uint64_u *)v16 != v22) {
                        *(uint64_u *)v16 = v22;
                    }
                }
                if ((uint64_t)v15 + 8 != (uint64_t)v1 + ((uint64_t)v14 << 4) + 8) {
                    v15 = v15 + 16;
                    v16 = v16 + 16;
                } else {
                    break;
                }
            }
            a1->f0x8c_32 = v14;
        }
        v23 = (void *)a2 + 1208;
        if ((void *)v23 == &a1->f0x170_32) {
            return;
        }
        v24 = a1->f0x174_32;
        if (v24 != 0) {
            v25 = 0;
            do {
                v26 = (void *)a1 + v25;
                v27 = v26 + 380;
                v28 = *(uint32_u *)v27;
                if (v28 > -1) goto continue_b20;
                v29 = v26 + 392;
                v30 = *(ptr_u *)v29;
                if (v30 == NULL) {
                    v31 = v28;
                } else {
                    sub_1452e2b10(v30, *(uint16_u *)(v26 + 384));
                    v31 = *(uint32_u *)v27;
                }
                *(uint64_u *)v29 = 0;
                *(uint32_u *)v27 = v31 & 0x7fffffff;
            continue_b20:
                v25 = v25 + 24;
            } while (((uint64_t)v24 << 3) + ((uint64_t)v24 << 4) != v25);
        }
        a1->f0x174_32 = 0;
        v32 = a2->f0x4bc_32;
        if (v32 == 0) {
            return;
        }
        if (a1->f0x170_32 < v32) {
            a1->f0x170_32 = v32;
        }
        v33 = (void *)a2 + 1232;
        v34 = (void *)a1 + 392;
        for (;;) {
            *(uint32_u *)(v34 - 16) = *(uint32_u *)(v33 - 16);
            v35 = v33 - 12;
            v36 = *(uint32_u *)v35 & 0x7fffffff;
            v37 = v34 - 12;
            *(uint32_u *)v37 = v36;
            if (*(int32_u *)v35 < 0) {
                v38 = *(ptr_u *)v33;
                *(ptr_u *)v34 = v38;
                if (v38 == NULL) {
                    v39 = v36;
                } else {
                    *(uint16_u *)(v34 - 8) = (uint16_t)sub_1450caf90(v38, v34);
                    v39 = *(uint32_u *)v37;
                }
                *(uint32_u *)v37 = v39 | 0x80000000;
            } else {
                v40 = v34 - 8;
                v41 = v33 - 8;
                if (*(uint128_u *)v40 != *(uint128_u *)v41) {
                    *(uint128_u *)v40 = *(uint128_u *)v41;
                }
            }
            if ((uint64_t)v33 + 8 == (uint64_t)v23 + (uint64_t)v32 * 24 + 8) {
                v42 = v32;
                a1->f0x174_32 = v42;
                return;
            }
            v33 = v33 + 24;
            v34 = v34 + 24;
        }
    }
    if (!v4) {
        v43 = a2->f0x3b8_32;
        a1->f0x70_32 = v43;
        if (v43 != 0) {
            v44 = 0;
            do {
                *(uint32_u *)(v3 + v44) = *(uint32_u *)(v2 + v44);
                v44 = v44 + 4;
            } while ((uint64_t)((int64_t)v43 << 2) != v44);
        }
    }
    a1->f0x78_64 = a2->f0x3c0_64;
    a1->f0x80_32 = a2->f0x3c8_32;
    if ((void *)v1 != &a1->f0x88_32) {
        v45 = a1->f0x8c_32;
        if (v45 != 0) {
            v46 = (void *)a1 + 152;
            v47 = (uint64_t)v45 << 4;
            do {
                v48 = v46 - 4;
                v49 = *(uint32_u *)v48;
                if (v49 >= 0) goto continue_b43;
                v50 = *(ptr_u *)v46;
                if (v50 == NULL) {
                    v51 = v49;
                } else {
                    sub_1450cb0e0(v50, v46);
                    v51 = *(uint32_u *)v48;
                }
                *(uint64_u *)v46 = 0;
                *(uint32_u *)v48 = v51 & 0x7fffffff;
            continue_b43:
                v46 = v46 + 16;
                v47 = v47 - 16;
            } while (v47 != 0);
        }
        a1->f0x8c_32 = 0;
        v52 = a2->f0x3d4_32;
        if (v52 != 0) {
            if (a1->f0x88_32 < v52) {
                a1->f0x88_32 = v52;
            }
            v53 = (void *)a2 + 992;
            v54 = (void *)a1 + 152;
            for (;;) {
                *(uint32_u *)(v54 - 8) = *(uint32_u *)(v53 - 8);
                v55 = v53 - 4;
                v56 = *(uint32_u *)v55 & 0x7fffffff;
                v57 = v54 - 4;
                *(uint32_u *)v57 = v56;
                if (*(int32_u *)v55 < 0) {
                    v58 = *(ptr_u *)v53;
                    *(ptr_u *)v54 = v58;
                    if (v58 == NULL) {
                        v59 = v56;
                    } else {
                        sub_1450caf90(v58, v54);
                        v59 = *(uint32_u *)v57;
                    }
                    *(uint32_u *)v57 = v59 | 0x80000000;
                } else {
                    v60 = *(uint64_u *)v53;
                    if (*(uint64_u *)v54 != v60) {
                        *(uint64_u *)v54 = v60;
                    }
                }
                if ((uint64_t)v53 + 8 != (uint64_t)v1 + ((uint64_t)v52 << 4) + 8) {
                    v53 = v53 + 16;
                    v54 = v54 + 16;
                } else {
                    break;
                }
            }
            a1->f0x8c_32 = v52;
        }
    }
    v61 = (void *)a2 + 1208;
    if ((void *)v61 == &a1->f0x170_32) {
        return;
    }
    v62 = a1->f0x174_32;
    if (v62 != 0) {
        v63 = 0;
        do {
            v64 = (void *)a1 + v63;
            v65 = v64 + 380;
            v66 = *(uint32_u *)v65;
            if (v66 >= 0) goto continue_b55;
            v67 = v64 + 392;
            v68 = *(ptr_u *)v67;
            if (v68 == NULL) {
                v69 = v66;
            } else {
                sub_1452e2b10(v68, *(uint16_u *)(v64 + 384));
                v69 = *(uint32_u *)v65;
            }
            *(uint64_u *)v67 = 0;
            *(uint32_u *)v65 = v69 & 0x7fffffff;
        continue_b55:
            v63 = v63 + 24;
        } while (((uint64_t)v62 << 3) + ((uint64_t)v62 << 4) != v63);
    }
    a1->f0x174_32 = 0;
    v70 = a2->f0x4bc_32;
    if (v70 == 0) {
        return;
    }
    if (a1->f0x170_32 < v70) {
        a1->f0x170_32 = v70;
    }
    v71 = (void *)a2 + 1232;
    v72 = (void *)a1 + 392;
    for (;;) {
        *(uint32_u *)(v72 - 16) = *(uint32_u *)(v71 - 16);
        v73 = v71 - 12;
        v74 = *(uint32_u *)v73 & 0x7fffffff;
        v75 = v72 - 12;
        *(uint32_u *)v75 = v74;
        if (*(int32_u *)v73 < 0) {
            v76 = *(ptr_u *)v71;
            *(ptr_u *)v72 = v76;
            if (v76 == NULL) {
                v77 = v74;
            } else {
                *(uint16_u *)(v72 - 8) = (uint16_t)sub_1450caf90(v76, v72);
                v77 = *(uint32_u *)v75;
            }
            *(uint32_u *)v75 = v77 | 0x80000000;
        } else {
            v78 = v72 - 8;
            v79 = v71 - 8;
            if (*(uint128_u *)v78 != *(uint128_u *)v79) {
                *(uint128_u *)v78 = *(uint128_u *)v79;
            }
        }
        if ((uint64_t)v71 + 8 != (uint64_t)v61 + (uint64_t)v70 * 24 + 8) {
            v71 = v71 + 24;
            v72 = v72 + 24;
        } else {
            break;
        }
    }
    v42 = v70;
    a1->f0x174_32 = v42;
    return;
}
