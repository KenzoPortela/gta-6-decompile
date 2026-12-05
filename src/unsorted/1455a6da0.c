#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a6da0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/141f8bb40.h"
#include "unsorted/142ba9ca0.h"
#include "unsorted/144d9a260.h"

void sub_1455a6da0(struct s_1455a6da0_0 *a1, struct s_1455a6da0_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v6, *v8, *v12, *v16, *v19, *v20, *v25, *v27, *v30, *v32, *v33, *v35, *v37, *v38, *v43,
        *v45, *v46, *v56, *v58, *v61, *v62, *v67, *v69, *v73, *v74, *v79, *v80, *v81, *v83, *v84, *v88,
        *v89;
    uint32_t v2, v13, v14, v15, v24, v26, v41, v42, v49, v50, v54, v55, v57, v66, v68, v71, v72, v75,
        v76, v77, v78, v86, v87;
    uint64_t v4, v5, v9, v17, v18, v21, v28, v29, v31, v36, v44, v59, v60, v63, v82, v85, v90;
    uint16_t v7, v51;
    bool v10, v34;
    struct s_1455a6da0_32 *v11, *v53, *v70;
    struct s_1455a6da0_40 *v22;
    struct s_1455a6da0_41 *v23;
    struct s_1455a6da0_36 *v39;
    struct s_1455a6da0_37 *v40;
    struct s_1455a6da0_33 *v47;
    struct s_1455a6da0_35 *v48;
    struct s_1455a6da0_34 *v52;
    struct s_1455a6da0_38 *v64;
    struct s_1455a6da0_39 *v65;
    uint16_t local_52;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x24_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = v2;
        v3 = v1;
        do {
            v5 = v4 >> 1;
            v6 = v3 + (v4 & 0xfffffffffffffffe);
            v7 = *(uint16_u *)v6;
            v4 = v7 >= (uint16_t)a3 ? v5 : ~v5 + v4;
            v3 = (void *)(v7 < (uint16_t)a3 ? (uint64_t)v6 + 2 : (uint64_t)v3);
        } while ((int64_t)v4 > 0);
    }
    v8 = v1 + ((uint64_t)v2 << 1);
    v9 = ((uint64_t)v3 - (uint64_t)v1) >> 1;
    if (v3 != v8) {
        while (*(uint16_u *)v3 == (uint16_t)a3) {
            if (*(uint64_u *)(a1->f0x8_64 + ((uint64_t)(uint32_t)v9 << 3)) == (uint64_t)a2) {
                return;
            }
            v3 = v3 + 2;
            v9 = (uint32_t)v9 + 1;
            if (v3 == v8) {
                v3 = v8;
                break;
            }
        }
    }
    v10 = a2 == NULL;
    if (!v10) {
        a2->f0x10_32 = a2->f0x10_32 + 1;
        v11 = (struct s_1455a6da0_32 *)a2->f0x18_64;
        if (v11 != NULL) {
            v11->f0x10_32 = v11->f0x10_32 + 1;
        }
    }
    v12 = (void *)a1->f0x8_64;
    v13 = a1->f0x4_32;
    if (v13 != (uint32_t)v9) {
        local_52 = a3;
        if (v13 == a1->f0x0_32) {
            v14 = (v13 > 1 ? v13 >> 1 : 1) + v13;
            if (v14 < 3) {
                v15 = v13;
                v16 = (void *)a1 + 16;
            } else {
                v16 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                v15 = a1->f0x4_32;
                v12 = (void *)a1->f0x8_64;
            }
            local_44 = v14;
            if (v15 != 0) {
                v17 = (uint64_t)v15 << 3;
                v18 = 0;
                do {
                    v19 = v16 + v18;
                    if (v19 != NULL) {
                        v20 = v12 + v18;
                        *(uint64_u *)v19 = *(uint64_u *)v20;
                        *(uint64_u *)v20 = 0;
                    }
                    v18 = v18 + 8;
                } while (v17 != v18);
                v21 = 0;
                do {
                    v22 = *(ptr_u *)(v12 + v21);
                    if (v22 == NULL) goto continue_b111;
                    v23 = (struct s_1455a6da0_41 *)v22->f0x18_64;
                    v24 = v22->f0x10_32;
                    v22->f0x10_32 = v24 - 1;
                    if (v24 == 1) {
                        v25 = (void *)v22->f0x0_64;
                        local_50 = (uint64_t)v12;
                        VTCALL(v25, 0)(v22, 1);
                    }
                    if (v23 == NULL) goto continue_b111;
                    v26 = v23->f0x10_32;
                    v23->f0x10_32 = v26 - 1;
                    if (v26 == 1) {
                        v27 = (void *)v23->f0x0_64;
                        local_50 = (uint64_t)v12;
                        VTCALL(v27, 0)(v23, 1);
                    }
                continue_b111:
                    v21 = v21 + 8;
                } while (v17 != v21);
                v12 = (void *)a1->f0x8_64;
            }
            if (((v12 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v12)) == 0) {
                sub_144d9c130(v12);
            }
            a1->f0x8_64 = (uint64_t)v16;
            a1->f0x0_32 = v14;
            v28 = a1->f0x4_32;
            v12 = v16;
        } else {
            v28 = v13;
        }
        v29 = (uint64_t)(uint32_t)v9 << 3;
        v30 = v12 + v29;
        v31 = (uint64_t)(uint32_t)v28 << 3;
        v32 = v12 + v31;
        v33 = v32 - 8;
        v34 = v12 == NULL;
        if (v34 || v33 == v30) {
            if (!v34) {
                v35 = v12 + ((uint64_t)(uint32_t)(v28 - 1) << 3);
                *(uint64_u *)v32 = *(uint64_u *)v35;
                *(uint64_u *)v35 = 0;
            }
            if (v33 != v30) {
                v36 = v31 - 8;
                do {
                    v37 = v12 + v36;
                    v38 = v37 - 8;
                    v39 = *(ptr_u *)v37;
                    *(uint64_u *)v37 = *(uint64_u *)v38;
                    *(uint64_u *)v38 = 0;
                    if (v39 == NULL) goto continue_b89;
                    v40 = (struct s_1455a6da0_37 *)v39->f0x18_64;
                    v41 = v39->f0x10_32;
                    v39->f0x10_32 = v41 - 1;
                    if (v41 == 1) {
                        VCALL(v39, 0)(v39, 1);
                    }
                    if (v40 == NULL) goto continue_b89;
                    v42 = v40->f0x10_32;
                    v40->f0x10_32 = v42 - 1;
                    if (v42 == 1) {
                        VCALL(v40, 0)(v40, 1);
                    }
                continue_b89:
                    v36 = v36 - 8;
                } while (v29 != v36);
                v28 = a1->f0x4_32;
            }
        } else {
            v43 = v12 + ((uint64_t)((uint32_t)v28 - 1) << 3);
            *(uint64_u *)v32 = *(uint64_u *)v43;
            *(uint64_u *)v43 = 0;
            v44 = v31 - 8;
            do {
                v45 = v12 + v44;
                v46 = v45 - 8;
                v47 = *(ptr_u *)v45;
                *(uint64_u *)v45 = *(uint64_u *)v46;
                *(uint64_u *)v46 = 0;
                if (v47 == NULL) goto continue_b26;
                v48 = (struct s_1455a6da0_35 *)v47->f0x18_64;
                v49 = v47->f0x10_32;
                v47->f0x10_32 = v49 - 1;
                if (v49 == 1) {
                    VCALL(v47, 0)(v47, 1);
                }
                if (v48 == NULL) goto continue_b26;
                v50 = v48->f0x10_32;
                v48->f0x10_32 = v50 - 1;
                if (v50 == 1) {
                    VCALL(v48, 0)(v48, 1);
                }
            continue_b26:
                v44 = v44 - 8;
            } while (v29 != v44);
            v28 = a1->f0x4_32;
        }
        v51 = a3;
        a1->f0x4_32 = (uint32_t)v28 + 1;
        v52 = *(ptr_u *)v30;
        *(ptr_u *)v30 = a2;
        if (v52 != NULL) {
            v53 = (struct s_1455a6da0_32 *)v52->f0x18_64;
            v54 = v52->f0x10_32;
            v52->f0x10_32 = v54 - 1;
            if (v54 == 1) {
                VCALL(v52, 0)(v52, 1);
            }
            if (v53 != NULL) {
                v55 = v53->f0x10_32;
                v53->f0x10_32 = v55 - 1;
                if (v55 == 1) {
                    v56 = (void *)v53->f0x0_64;
                    ((fn_t)*(uint64_u *)v56)(v53, 1);
                }
            }
        }
    } else {
        if ((uint32_t)v9 == a1->f0x0_32) {
            v57 = ((uint32_t)v9 > 1 ? (uint32_t)v9 >> 1 : 1) + (uint32_t)v9;
            if (v57 < 3) {
                v58 = (void *)a1 + 16;
            } else {
                v58 = (void *)sub_144d9c140(8, (uint64_t)v57 << 3);
                v9 = a1->f0x4_32;
                v12 = (void *)a1->f0x8_64;
            }
            local_52 = a3;
            if ((uint32_t)v9 != 0) {
                v59 = (uint64_t)(uint32_t)v9 << 3;
                v60 = 0;
                do {
                    v61 = v58 + v60;
                    if (v61 != NULL) {
                        v62 = v12 + v60;
                        *(uint64_u *)v61 = *(uint64_u *)v62;
                        *(uint64_u *)v62 = 0;
                    }
                    v60 = v60 + 8;
                } while (v59 != v60);
                v63 = 0;
                do {
                    v64 = *(ptr_u *)(v12 + v63);
                    if (v64 == NULL) goto continue_b100;
                    v65 = (struct s_1455a6da0_39 *)v64->f0x18_64;
                    v66 = v64->f0x10_32;
                    v64->f0x10_32 = v66 - 1;
                    if (v66 == 1) {
                        v67 = (void *)v64->f0x0_64;
                        local_50 = (uint64_t)v12;
                        VTCALL(v67, 0)(v64, 1);
                    }
                    if (v65 == NULL) goto continue_b100;
                    v68 = v65->f0x10_32;
                    v65->f0x10_32 = v68 - 1;
                    if (v68 == 1) {
                        v69 = (void *)v65->f0x0_64;
                        local_50 = (uint64_t)v12;
                        VTCALL(v69, 0)(v65, 1);
                    }
                continue_b100:
                    v63 = v63 + 8;
                } while (v59 != v63);
                v12 = (void *)a1->f0x8_64;
            }
            if (((v12 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v12)) == 0) {
                sub_144d9c130(v12);
            }
            a1->f0x8_64 = (uint64_t)v58;
            a1->f0x0_32 = v57;
            v9 = a1->f0x4_32;
            v12 = v58;
            v51 = a3;
        } else {
            v51 = a3;
        }
        a1->f0x4_32 = v9 + 1;
        if (v12 == NULL) {
            if (!v10) {
                v70 = (struct s_1455a6da0_32 *)a2->f0x18_64;
                v71 = a2->f0x10_32;
                a2->f0x10_32 = v71 - 1;
                if (v71 == 1) {
                    VCALL(a2, 0)(a2, 1);
                }
                if (v70 != NULL) {
                    v72 = v70->f0x10_32;
                    v70->f0x10_32 = v72 - 1;
                    if (v72 == 1) {
                        v73 = (void *)v70->f0x0_64;
                        ((fn_t)*(uint64_u *)v73)(v70, 1);
                    }
                }
            }
        } else {
            *(ptr_u *)(v12 + ((uint64_t)(uint32_t)v9 << 3)) = a2;
        }
    }
    v74 = (void *)a1->f0x28_64;
    v75 = a1->f0x24_32;
    v76 = a1->f0x20_32;
    if ((uint64_t)v74 + ((uint64_t)v75 << 1) != (uint64_t)v3) {
        if (v75 == v76) {
            v77 = (v75 > 1 ? v75 >> 1 : 1) + v75;
            if (v77 < 9) {
                v78 = v75;
                v79 = (void *)a1 + 48;
            } else {
                v79 = (void *)sub_144d9c140(2, (uint64_t)v77 << 1);
                v78 = a1->f0x24_32;
            }
            if (v78 != 0) {
                v80 = (void *)a1->f0x28_64;
                if (v78 == 8) {
                    *(uint128_u *)v79 = *(uint128_u *)v80;
                } else {
                    memcpy(v79, v80, (uint64_t)v78 << 1);
                }
            }
            v81 = (void *)a1->f0x28_64;
            if (((v81 == NULL) | ((uint64_t)a1 + 48 == (uint64_t)v81)) == 0) {
                sub_144d9c130(v81);
            }
            a1->f0x28_64 = (uint64_t)v79;
            a1->f0x20_32 = v77;
            v82 = a1->f0x24_32;
        } else {
            v79 = v74;
            v82 = v75;
        }
        v83 = v79 + (v82 << 1);
        v84 = v79 + (((uint64_t)v3 - (uint64_t)v74) & 0x1fffffffe);
        v85 = (uint64_t)v83 - (uint64_t)v84 - 2;
        *(uint16_u *)v83 = *(uint16_u *)(v79 + ((uint64_t)((uint32_t)v82 - 1) << 1));
        memmove(v83 - v85, v84, v85);
        a1->f0x24_32 = a1->f0x24_32 + 1;
    } else {
        if (v75 == v76) {
            v86 = (v75 > 1 ? v75 >> 1 : 1) + v75;
            if (v86 < 9) {
                v87 = v75;
                v74 = (void *)a1 + 48;
            } else {
                v74 = (void *)sub_144d9c140(2, (uint64_t)v86 << 1);
                v87 = a1->f0x24_32;
            }
            if (v87 != 0) {
                v88 = (void *)a1->f0x28_64;
                if (v87 == 8) {
                    *(uint128_u *)v74 = *(uint128_u *)v88;
                } else {
                    memcpy(v74, v88, (uint64_t)v87 << 1);
                }
            }
            v89 = (void *)a1->f0x28_64;
            if (((v89 == NULL) | ((uint64_t)a1 + 48 == (uint64_t)v89)) == 0) {
                sub_144d9c130(v89);
            }
            a1->f0x28_64 = (uint64_t)v74;
            a1->f0x20_32 = v86;
            v90 = a1->f0x24_32;
        } else {
            v90 = v75;
        }
        a1->f0x24_32 = (uint32_t)v90 + 1;
        v84 = v74 + (v90 << 1);
    }
    *(uint16_u *)v84 = v51;
    return;
}
