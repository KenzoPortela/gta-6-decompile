#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f957d0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400f9e50.h"
#include "unsorted/1402a8610.h"
#include "unsorted/140391380.h"
#include "unsorted/144d9a260.h"

void sub_144f957d0(struct s_144f957d0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v8, v9, v10, v12, v15, v16, v17, v19, v22, v23, v24, v25, v27;
    void *v4, *v11, *v18, *v26, *v31, *v32, *v34, *v36, *v37, *v39, *v41, *v42, *v44, *v46, *v47, *v49,
        *v57, *v59, *v67, *v69, *v77, *v79;
    uint64_t v6, v7, v13, v14, v20, v21, v28, v29, v30, v33, v35, v38, v40, v43, v45, v50, v54, v55, v60,
        v64, v65, v70, v74, v75, v80, v84, v85;
    struct s_144f957d0_32 *v48;
    struct s_144f957d0_34 *v51;
    uint8_t v52, v53, v62, v63, v72, v73, v82, v83;
    int64_t v56, v66, v76, v86;
    struct s_144f957d0_36 *v58;
    struct s_144f957d0_38 *v61;
    struct s_144f957d0_40 *v68;
    struct s_144f957d0_42 *v71;
    struct s_144f957d0_44 *v78;
    struct s_144f957d0_46 *v81;
    uint8_t local_72;
    uint8_t local_71[1];
    uint8_t local_70[9];
    uint8_t local_60[32];

    v1 = a1->f0x1c_32;
    v2 = a1->f0x26c_32;
    *(ptr_u *)&local_60[16] = a2;
    if (v2 < v1) {
        if (a1->f0x268_32 >= v1) {
            v3 = v2;
            v4 = (void *)a1->f0x270_64;
        } else {
            v4 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
            v5 = a1->f0x26c_32;
            if (v5 != 0) {
                memcpy(v4, a1->f0x270_64, (uint64_t)v5 << 3);
            }
            v6 = a1->f0x270_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            a1->f0x270_64 = (uint64_t)v4;
            a1->f0x268_32 = v1;
            v3 = a1->f0x26c_32;
        }
        if (v3 != v1) {
            v7 = (uint64_t)v3 << 3;
            memset(v4 + v7, 0, ((uint64_t)v1 << 3) - v7);
        }
    }
    a1->f0x26c_32 = v1;
    v8 = a1->f0x1c_32;
    v9 = a1->f0x27c_32;
    if (v9 < v8) {
        if (a1->f0x278_32 >= v8) {
            v10 = v9;
            v11 = (void *)a1->f0x280_64;
        } else {
            v11 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
            v12 = a1->f0x27c_32;
            if (v12 != 0) {
                memcpy(v11, a1->f0x280_64, (uint64_t)v12 << 3);
            }
            v13 = a1->f0x280_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a1->f0x280_64 = (uint64_t)v11;
            a1->f0x278_32 = v8;
            v10 = a1->f0x27c_32;
        }
        if (v10 != v8) {
            v14 = (uint64_t)v10 << 3;
            memset(v11 + v14, 0, ((uint64_t)v8 << 3) - v14);
        }
    }
    a1->f0x27c_32 = v8;
    v15 = a1->f0x1c_32;
    v16 = a1->f0x28c_32;
    if (v16 < v15) {
        if (a1->f0x288_32 >= v15) {
            v17 = v16;
            v18 = (void *)a1->f0x290_64;
        } else {
            v18 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
            v19 = a1->f0x28c_32;
            if (v19 != 0) {
                memcpy(v18, a1->f0x290_64, (uint64_t)v19 << 3);
            }
            v20 = a1->f0x290_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            a1->f0x290_64 = (uint64_t)v18;
            a1->f0x288_32 = v15;
            v17 = a1->f0x28c_32;
        }
        if (v17 != v15) {
            v21 = (uint64_t)v17 << 3;
            memset(v18 + v21, 0, ((uint64_t)v15 << 3) - v21);
        }
    }
    a1->f0x28c_32 = v15;
    v22 = a1->f0x1c_32;
    v23 = a1->f0x29c_32;
    if (v23 >= v22) {
        v24 = v22;
    } else {
        if (a1->f0x298_32 >= v22) {
            v25 = v23;
            v26 = (void *)a1->f0x2a0_64;
        } else {
            v26 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
            v27 = a1->f0x29c_32;
            if (v27 != 0) {
                memcpy(v26, a1->f0x2a0_64, (uint64_t)v27 << 3);
            }
            v28 = a1->f0x2a0_64;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            a1->f0x2a0_64 = (uint64_t)v26;
            a1->f0x298_32 = v22;
            v25 = a1->f0x29c_32;
        }
        if (v25 != v22) {
            v29 = (uint64_t)v25 << 3;
            memset(v26 + v29, 0, ((uint64_t)v22 << 3) - v29);
        }
        v24 = a1->f0x1c_32;
    }
    a1->f0x29c_32 = v22;
    if (v24 == 0) {
        return;
    }
    *(uint64_u *)&local_60[24] = *(uint64_u *)&local_60[16] + 752;
    v30 = 0;
    do {
        if ((*(uint32_u *)((void *)a1 + (v30 >> 5 << 2) + 908) >> ((uint32_t)v30 & 0x1f)) & 1) goto continue_b76;
        v31 = (void *)(a1->f0x30_64 + v30 * 80);
        v32 = v31 + 8;
        v33 = *(uint64_u *)v32;
        if (v33 != 0 && *(uint8_t *)(v31 + 16) == 1) {
            *(uint64_u *)local_60 = v33;
            *(uint8_t *)&local_60[8] = 2;
            sub_1400f9e50(local_60);
        }
        *(uint64_u *)v32 = 0;
        v34 = v31 + 16;
        *(uint8_t *)v34 = 0;
        v35 = *(uint64_u *)v31;
        if (v35 != 0) {
            v36 = *(ptr_u *)&local_60[16];
            VCALL(v36, 50)(v36, local_70, v35, *(uint64_u *)&local_60[24], (uint32_t)v30);
            *(uint64_u *)v32 = *(uint64_u *)local_70;
            *(uint8_t *)v34 = *(uint8_t *)&local_70[8];
        }
        v37 = v31 + 32;
        v38 = *(uint64_u *)v37;
        if (v38 != 0 && *(uint8_t *)(v31 + 40) == 1) {
            *(uint64_u *)local_60 = v38;
            *(uint8_t *)&local_60[8] = 2;
            sub_1400f9e50(local_60);
        }
        *(uint64_u *)v37 = 0;
        v39 = v31 + 40;
        *(uint8_t *)v39 = 0;
        v40 = *(uint64_u *)(v31 + 24);
        if (v40 != 0) {
            v41 = *(ptr_u *)&local_60[16];
            VCALL(v41, 50)(v41, local_70, v40, *(uint64_u *)&local_60[24], (uint32_t)v30);
            *(uint64_u *)v37 = *(uint64_u *)local_70;
            *(uint8_t *)v39 = *(uint8_t *)&local_70[8];
        }
        v42 = v31 + 56;
        v43 = *(uint64_u *)v42;
        if (v43 != 0 && *(uint8_t *)(v31 + 64) == 1) {
            *(uint64_u *)local_60 = v43;
            *(uint8_t *)&local_60[8] = 2;
            sub_1400f9e50(local_60);
        }
        *(uint64_u *)v42 = 0;
        v44 = v31 + 64;
        *(uint8_t *)v44 = 0;
        v45 = *(uint64_u *)(v31 + 48);
        if (v45 != 0) {
            v46 = *(ptr_u *)&local_60[16];
            VCALL(v46, 50)(v46, local_70, v45, *(uint64_u *)&local_60[24], (uint32_t)v30);
            *(uint64_u *)v42 = *(uint64_u *)local_70;
            *(uint8_t *)v44 = *(uint8_t *)&local_70[8];
        }
        sub_1402a8970(v31, 0, local_60, local_70, &local_72, local_71);
        v47 = *(ptr_u *)local_60;
        if (v47 != NULL) {
            v48 = *(ptr_u *)local_70;
            if (v48 == NULL) {
                v48 = *(ptr_u *)(v47 + 16);
                *(ptr_u *)local_70 = v48;
            }
            v49 = (void *)a1->f0x270_64;
            v50 = (uint64_t)*(uint16_u *)*(uint64_u *)(*(uint64_u *)*(uint64_u *)*(uint64_u *)(v47 + ((uint64_t)local_72 << 3) + 80) + 32) << 3;
            v51 = *(ptr_u *)(v48->f0x10_64 + v50);
            *(uint64_u *)(v49 + (v30 << 3)) = v51->f0x0_64;
            v52 = *(uint8_t *)(*(uint64_u *)v51->f0x0_64 + 4);
            if (v52 != 0) {
                v53 = 255;
                v54 = 0;
                do {
                    if (v53 == 0) goto continue_144f95b90;
                    v55 = *(uint64_u *)(*(uint64_u *)v51->f0x0_64 + 80) + v54;
                    if (*(uint8_t *)(v55 + 12) == 0 && (v56 = *(uint64_u *)(v51->f0x10_64 + ((uint64_t)*(uint16_u *)(v55 + 8) << 3)), ((((uint64_t)v56 & 0x7fffffffffffffff) == 0) | (v56 > -1)) == 0)) {
                        *(uint8_t *)(v31 + 41) = 1;
                    }
                continue_144f95b90:
                    v54 = v54 + 16;
                    v53 = v53 - 1;
                } while ((uint32_t)v52 << 4 != (uint32_t)v54);
            }
        }
        sub_1402a8970(v31, 1, local_60, local_70, &local_72, local_71);
        v57 = *(ptr_u *)local_60;
        if (v57 != NULL) {
            v58 = *(ptr_u *)local_70;
            if (v58 == NULL) {
                v58 = *(ptr_u *)(v57 + 16);
                *(ptr_u *)local_70 = v58;
            }
            v59 = (void *)a1->f0x280_64;
            v60 = (uint64_t)*(uint16_u *)*(uint64_u *)(*(uint64_u *)*(uint64_u *)*(uint64_u *)(v57 + ((uint64_t)local_72 << 3) + 80) + 32) << 3;
            v61 = *(ptr_u *)(v58->f0x10_64 + v60);
            *(uint64_u *)(v59 + (v30 << 3)) = v61->f0x0_64;
            v62 = *(uint8_t *)(*(uint64_u *)v61->f0x0_64 + 4);
            if (v62 != 0) {
                v63 = 255;
                v64 = 0;
                do {
                    if (v63 == 0) goto continue_144f95c60;
                    v65 = *(uint64_u *)(*(uint64_u *)v61->f0x0_64 + 80) + v64;
                    if (*(uint8_t *)(v65 + 12) == 0 && (v66 = *(uint64_u *)(v61->f0x10_64 + ((uint64_t)*(uint16_u *)(v65 + 8) << 3)), ((((uint64_t)v66 & 0x7fffffffffffffff) == 0) | (v66 > -1)) == 0)) {
                        *(uint8_t *)(v31 + 41) = 1;
                    }
                continue_144f95c60:
                    v64 = v64 + 16;
                    v63 = v63 - 1;
                } while ((uint32_t)v62 << 4 != (uint32_t)v64);
            }
        }
        sub_1402a8970(v31, 2, local_60, local_70, &local_72, local_71);
        v67 = *(ptr_u *)local_60;
        if (v67 != NULL) {
            v68 = *(ptr_u *)local_70;
            if (v68 == NULL) {
                v68 = *(ptr_u *)(v67 + 16);
                *(ptr_u *)local_70 = v68;
            }
            v69 = (void *)a1->f0x290_64;
            v70 = (uint64_t)*(uint16_u *)*(uint64_u *)(*(uint64_u *)*(uint64_u *)*(uint64_u *)(v67 + ((uint64_t)local_72 << 3) + 80) + 32) << 3;
            v71 = *(ptr_u *)(v68->f0x10_64 + v70);
            *(uint64_u *)(v69 + (v30 << 3)) = v71->f0x0_64;
            v72 = *(uint8_t *)(*(uint64_u *)v71->f0x0_64 + 4);
            if (v72 != 0) {
                v73 = 255;
                v74 = 0;
                do {
                    if (v73 == 0) goto continue_144f95d30;
                    v75 = *(uint64_u *)(*(uint64_u *)v71->f0x0_64 + 80) + v74;
                    if (*(uint8_t *)(v75 + 12) == 0 && (v76 = *(uint64_u *)(v71->f0x10_64 + ((uint64_t)*(uint16_u *)(v75 + 8) << 3)), ((((uint64_t)v76 & 0x7fffffffffffffff) == 0) | (v76 > -1)) == 0)) {
                        *(uint8_t *)(v31 + 41) = 1;
                    }
                continue_144f95d30:
                    v74 = v74 + 16;
                    v73 = v73 - 1;
                } while ((uint32_t)v72 << 4 != (uint32_t)v74);
            }
        }
        sub_1402a8970(v31, 3, local_60, local_70, &local_72, local_71);
        v77 = *(ptr_u *)local_60;
        if (v77 != NULL) {
            v78 = *(ptr_u *)local_70;
            if (v78 == NULL) {
                v78 = *(ptr_u *)(v77 + 16);
                *(ptr_u *)local_70 = v78;
            }
            v79 = (void *)a1->f0x2a0_64;
            v80 = (uint64_t)*(uint16_u *)*(uint64_u *)(*(uint64_u *)*(uint64_u *)*(uint64_u *)(v77 + ((uint64_t)local_72 << 3) + 80) + 32) << 3;
            v81 = *(ptr_u *)(v78->f0x10_64 + v80);
            *(uint64_u *)(v79 + (v30 << 3)) = v81->f0x0_64;
            v82 = *(uint8_t *)(*(uint64_u *)v81->f0x0_64 + 4);
            if (v82 != 0) {
                v83 = 255;
                v84 = 0;
                do {
                    if (v83 == 0) goto continue_b70;
                    v85 = *(uint64_u *)(*(uint64_u *)v81->f0x0_64 + 80) + v84;
                    if (*(uint8_t *)(v85 + 12) != 0) goto continue_b70;
                    v86 = *(uint64_u *)(v81->f0x10_64 + ((uint64_t)*(uint16_u *)(v85 + 8) << 3));
                    if (((((uint64_t)v86 & 0x7fffffffffffffff) == 0) | (v86 > -1)) == 0) {
                        *(uint8_t *)(v31 + 41) = 1;
                    }
                continue_b70:
                    v84 = v84 + 16;
                    v83 = v83 - 1;
                } while ((uint32_t)v82 << 4 != (uint32_t)v84);
            }
        }
        v24 = a1->f0x1c_32;
    continue_b76:
        v30 = v30 + 1;
    } while (v30 < v24);
    return;
}
