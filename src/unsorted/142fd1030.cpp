#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fd1030.h"
#include "unsorted/140113f50.h"
#include "unsorted/140c757a0.h"
#include "unsorted/141233b40.h"
#include "unsorted/141233b90.h"
#include "unsorted/141b296e0.h"
#include "unsorted/141fedbc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145965f40.h"

struct class_1463b09f0 *class_1463b09f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1463b09f0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x71d562c3) | (a2 == 0xe4beb293);
}

void *class_1463b09f0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe4beb293;
    return a2;
}

void *sub_142fd1090(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x71d562c3;
    return a2;
}

int8_t sub_142fd10a0(uint8_t a1, uint8_t a2)
{
    return a1 < a2;
}

void sub_142fd10b0(struct s_142fd10b0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    void *v1;

    if (a1->f0x2864_32 > a3) {
        v1 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a3 << 3) + 0x2868);
        if (v1 != NULL) {
            VCALL(v1, 5)(v1, a2, a1, a4); return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

struct s_142fd10f0_1 *sub_142fd10f0(struct s_142fd10f0_0 *a1, struct s_142fd10f0_1 *a2, void *a3)
{
    void *v1, *v8, *v16, *v17, *v18, *v23, *v29, *v31, *v32, *v36, *v42, *v43, *v44, *v46, *v50, *v76,
        *v79, *v87, *v90, *v91, *v94, *v97;
    uint64_t v2, v7, v11, v13, v14, v15, v22, v25, v27, v30, v35, v37, v39, v41, v49, v52, v54, v58, v60,
        v62, v73, v81, v83, v85, v89, v93, v96;
    struct s_142fd10f0_1 *v3, *v9, *v69, *v75, *v78, *v86;
    uint8_t v4, v5, v19, v20, v28, v33, v45, v47, v55, v56, v63, v64, v66, v67, v70, v71, v74, v77;
    uint32_t v6, v10, v12, v21, v24, v26, v34, v38, v40, v48, v51, v53, v57, v59, v61, v72, v80, v82,
        v84, v88, v92, v95;
    struct s_142fd10f0_32 *v65, *v68;
    uint64_t local_70;
    uint32_t local_68;

    v1 = ((char *)(a3)) - 12;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((struct s_141b29a60_0 *)(((char *)((void *)a2)) + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 2) * -6148914691236517205) >> 1) * 12));
    if ((int64_t)v2 < 481) {
        v4 = v3->f0x8_8;
        if ((uint8_t)sub_142fd10a0(v4, a2->f0x8_8) == 0) {
            v5 = v4;
        } else {
            v6 = v3->f0x8_32;
            local_68 = v6;
            v7 = v3->f0x0_64;
            local_70 = v7;
            v3->f0x8_32 = a2->f0x8_32;
            v3->f0x0_64 = a2->f0x0_64;
            a2->f0x8_32 = v6;
            a2->f0x0_64 = v7;
            v5 = v3->f0x8_8;
        }
        v8 = ((char *)(a3)) - 4;
        if ((uint8_t)sub_142fd10a0(*(uint8_t *)v8, v5) == 0) {
            v9 = v3;
        } else {
            v10 = *(uint32_u *)v8;
            local_68 = v10;
            v11 = *(uint64_u *)v1;
            local_70 = v11;
            *(uint32_u *)v8 = v3->f0x8_32;
            *(uint64_u *)v1 = v3->f0x0_64;
            v3->f0x8_32 = v10;
            v3->f0x0_64 = v11;
            if ((uint8_t)sub_142fd10a0(v3->f0x8_8, a2->f0x8_8) == 0) {
                v9 = v3;
            } else {
                v12 = v3->f0x8_32;
                local_68 = v12;
                v13 = v3->f0x0_64;
                local_70 = v13;
                v3->f0x8_32 = a2->f0x8_32;
                v3->f0x0_64 = a2->f0x0_64;
                a2->f0x8_32 = v12;
                a2->f0x0_64 = v13;
                v9 = v3;
            }
        }
    } else {
        v14 = ((v2 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v15 = v14 * 12;
        v16 = ((char *)((void *)a2)) + v15;
        v17 = ((char *)((void *)a2)) + v14 * 24;
        v18 = ((char *)(v16)) + 8;
        v19 = *(uint8_t *)v18;
        if ((uint8_t)sub_142fd10a0(v19, a2->f0x8_8) == 0) {
            v20 = v19;
        } else {
            v21 = *(uint32_u *)v18;
            local_68 = v21;
            v22 = *(uint64_u *)v16;
            local_70 = v22;
            *(uint32_u *)v18 = a2->f0x8_32;
            *(uint64_u *)v16 = a2->f0x0_64;
            a2->f0x8_32 = v21;
            a2->f0x0_64 = v22;
            v20 = *(uint8_t *)v18;
        }
        v23 = ((char *)(v17)) + 8;
        if ((uint8_t)sub_142fd10a0(*(uint8_t *)v23, v20) != 0) {
            v24 = *(uint32_u *)v23;
            local_68 = v24;
            v25 = *(uint64_u *)v17;
            local_70 = v25;
            *(uint32_u *)v23 = *(uint32_u *)v18;
            *(uint64_u *)v17 = *(uint64_u *)v16;
            *(uint32_u *)v18 = v24;
            *(uint64_u *)v16 = v25;
            if ((uint8_t)sub_142fd10a0(*(uint8_t *)v18, a2->f0x8_8) != 0) {
                v26 = *(uint32_u *)v18;
                local_68 = v26;
                v27 = *(uint64_u *)v16;
                local_70 = v27;
                *(uint32_u *)v18 = a2->f0x8_32;
                *(uint64_u *)v16 = a2->f0x0_64;
                a2->f0x8_32 = v26;
                a2->f0x0_64 = v27;
            }
        }
        v28 = v3->f0x8_8;
        v29 = ((char *)((void *)v3)) + v15;
        v30 = ((-v14 << 1) - v14) << 2;
        v31 = ((char *)((void *)v3)) + v30;
        v32 = ((char *)(v31)) + 8;
        if ((uint8_t)sub_142fd10a0(v28, *(uint8_t *)v32) == 0) {
            v33 = v28;
        } else {
            v34 = v3->f0x8_32;
            local_68 = v34;
            v35 = v3->f0x0_64;
            local_70 = v35;
            v3->f0x8_32 = *(uint32_u *)v32;
            v3->f0x0_64 = *(uint64_u *)v31;
            *(uint32_u *)v32 = v34;
            *(uint64_u *)v31 = v35;
            v33 = v3->f0x8_8;
        }
        v36 = ((char *)(v29)) + 8;
        v37 = v14 << 1;
        if ((uint8_t)sub_142fd10a0(*(uint8_t *)v36, v33) != 0) {
            v38 = *(uint32_u *)v36;
            local_68 = v38;
            v39 = *(uint64_u *)v29;
            local_70 = v39;
            *(uint32_u *)v36 = v3->f0x8_32;
            *(uint64_u *)v29 = v3->f0x0_64;
            v3->f0x8_32 = v38;
            v3->f0x0_64 = v39;
            if ((uint8_t)sub_142fd10a0(v3->f0x8_8, *(uint8_t *)v32) != 0) {
                v40 = v3->f0x8_32;
                local_68 = v40;
                v41 = v3->f0x0_64;
                local_70 = v41;
                v3->f0x8_32 = *(uint32_u *)v32;
                v3->f0x0_64 = *(uint64_u *)v31;
                *(uint32_u *)v32 = v40;
                *(uint64_u *)v31 = v41;
            }
        }
        v42 = ((char *)(v1)) + v30;
        v43 = ((char *)(v1)) + (((-v37 << 1) - v37) << 2);
        v44 = ((char *)(v42)) + 8;
        v45 = *(uint8_t *)v44;
        v46 = ((char *)(v43)) + 8;
        if ((uint8_t)sub_142fd10a0(v45, *(uint8_t *)v46) == 0) {
            v47 = v45;
        } else {
            v48 = *(uint32_u *)v44;
            local_68 = v48;
            v49 = *(uint64_u *)v42;
            local_70 = v49;
            *(uint32_u *)v44 = *(uint32_u *)v46;
            *(uint64_u *)v42 = *(uint64_u *)v43;
            *(uint32_u *)v46 = v48;
            *(uint64_u *)v43 = v49;
            v47 = *(uint8_t *)v44;
        }
        v50 = ((char *)(a3)) - 4;
        if ((uint8_t)sub_142fd10a0(*(uint8_t *)v50, v47) != 0) {
            v51 = *(uint32_u *)v50;
            local_68 = v51;
            v52 = *(uint64_u *)v1;
            local_70 = v52;
            *(uint32_u *)v50 = *(uint32_u *)v44;
            *(uint64_u *)v1 = *(uint64_u *)v42;
            *(uint32_u *)v44 = v51;
            *(uint64_u *)v42 = v52;
            if ((uint8_t)sub_142fd10a0(*(uint8_t *)v44, *(uint8_t *)v46) != 0) {
                v53 = *(uint32_u *)v44;
                local_68 = v53;
                v54 = *(uint64_u *)v42;
                local_70 = v54;
                *(uint32_u *)v44 = *(uint32_u *)v46;
                *(uint64_u *)v42 = *(uint64_u *)v43;
                *(uint32_u *)v46 = v53;
                *(uint64_u *)v43 = v54;
            }
        }
        v55 = v3->f0x8_8;
        if ((uint8_t)sub_142fd10a0(v55, *(uint8_t *)v18) == 0) {
            v56 = v55;
        } else {
            v57 = v3->f0x8_32;
            local_68 = v57;
            v58 = v3->f0x0_64;
            local_70 = v58;
            v3->f0x8_32 = *(uint32_u *)v18;
            v3->f0x0_64 = *(uint64_u *)v16;
            *(uint32_u *)v18 = v57;
            *(uint64_u *)v16 = v58;
            v56 = v3->f0x8_8;
        }
        if ((uint8_t)sub_142fd10a0(*(uint8_t *)v44, v56) == 0) {
            v9 = v3;
        } else {
            v59 = *(uint32_u *)v44;
            local_68 = v59;
            v60 = *(uint64_u *)v42;
            local_70 = v60;
            *(uint32_u *)v44 = v3->f0x8_32;
            *(uint64_u *)v42 = v3->f0x0_64;
            v3->f0x8_32 = v59;
            v3->f0x0_64 = v60;
            if ((uint8_t)sub_142fd10a0(v3->f0x8_8, *(uint8_t *)v18) == 0) {
                v9 = v3;
            } else {
                v61 = v3->f0x8_32;
                local_68 = v61;
                v62 = v3->f0x0_64;
                local_70 = v62;
                v3->f0x8_32 = *(uint32_u *)v18;
                v3->f0x0_64 = *(uint64_u *)v16;
                *(uint32_u *)v18 = v61;
                *(uint64_u *)v16 = v62;
                v9 = v3;
            }
        }
    }
    while ((uint64_t)v9 > (uint64_t)a2) {
        v63 = *(uint8_t *)(((char *)((void *)v9)) - 4);
        v64 = v9->f0x8_8;
        if ((uint8_t)sub_142fd10a0(v63, v64) != 0) break;
        if ((uint8_t)sub_142fd10a0(v64, v63) != 0) break;
        v9 = ((struct s_141b29a60_0 *)(((char *)((void *)v9)) - 12));
    }
    v65 = ((struct s_142fd10f0_32 *)(((char *)((void *)v3)) + 12));
    while ((uint64_t)v65 < (uint64_t)a3) {
        v66 = v65->f0x8_8;
        v67 = v9->f0x8_8;
        if ((uint8_t)sub_142fd10a0(v66, v67) != 0) break;
        if ((uint8_t)sub_142fd10a0(v67, v66) != 0) break;
        v65 = ((struct s_142fd10f0_32 *)(((char *)((void *)v65)) + 12));
    }
    v68 = v65;
    v69 = v9;
    for (;;) {
        if ((uint64_t)v65 < (uint64_t)a3) {
            v70 = v9->f0x8_8;
            v71 = v65->f0x8_8;
            if ((uint8_t)sub_142fd10a0(v70, v71) == 0) {
                if ((uint8_t)sub_142fd10a0(v71, v70) != 0) goto L_b41;
                if (v65 != v68) {
                    v72 = v68->f0x8_32;
                    local_68 = v72;
                    v73 = v68->f0x0_64;
                    local_70 = v73;
                    v68->f0x8_32 = v65->f0x8_32;
                    v68->f0x0_64 = v65->f0x0_64;
                    v65->f0x8_32 = v72;
                    v65->f0x0_64 = v73;
                }
                v68 = ((struct s_142fd10f0_32 *)(((char *)((void *)v68)) + 12));
            }
            v65 = ((struct s_142fd10f0_32 *)(((char *)((void *)v65)) + 12));
            continue;
        }
    L_b41:
        if ((uint64_t)v69 > (uint64_t)a2) {
            for (;;) {
                v74 = v9->f0x8_8;
                v75 = ((struct s_141b29a60_0 *)(((char *)((void *)v69)) - 12));
                v76 = ((char *)((void *)v69)) - 4;
                v77 = *(uint8_t *)v76;
                if ((uint8_t)sub_142fd10a0(v77, v74) == 0) {
                    if ((uint8_t)sub_142fd10a0(v74, v77) != 0) break;
                    v78 = ((struct s_141b29a60_0 *)(((char *)((void *)v9)) - 12));
                    if (v69 == v9) {
                        v9 = v78;
                    } else {
                        v79 = ((char *)((void *)v9)) - 4;
                        v80 = *(uint32_u *)v79;
                        local_68 = v80;
                        v81 = v78->f0x0_64;
                        local_70 = v81;
                        *(uint32_u *)v79 = *(uint32_u *)v76;
                        v78->f0x0_64 = v75->f0x0_64;
                        *(uint32_u *)v76 = v80;
                        v75->f0x0_64 = v81;
                        v9 = v78;
                    }
                }
                if ((uint64_t)v75 <= (uint64_t)a2) goto L_b51;
                v69 = v75;
            }
        }
        v75 = v69;
    L_b51:
        if (v65 == a3 && v75 == a2) {
            a1->f0x0_64 = (uint64_t)v9;
            a1->f0x8_64 = (uint64_t)v68;
            return v9;
        }
        if (v75 == a2) {
            if (v68 != v65) {
                v82 = v9->f0x8_32;
                v83 = v9->f0x0_64;
                v9->f0x8_32 = v68->f0x8_32;
                v9->f0x0_64 = v68->f0x0_64;
                v68->f0x8_32 = v82;
                v68->f0x0_64 = v83;
            }
            v84 = v9->f0x8_32;
            local_68 = v84;
            v85 = v9->f0x0_64;
            local_70 = v85;
            v9->f0x8_32 = v65->f0x8_32;
            v9->f0x0_64 = v65->f0x0_64;
            v65->f0x8_32 = v84;
            v65->f0x0_64 = v85;
            v65 = ((struct s_142fd10f0_32 *)(((char *)((void *)v65)) + 12));
            v9 = ((struct s_141b29a60_0 *)(((char *)((void *)v9)) + 12));
            v68 = ((struct s_142fd10f0_32 *)(((char *)((void *)v68)) + 12));
            v69 = a2;
        } else {
            v69 = ((struct s_141b29a60_0 *)(((char *)((void *)v75)) - 12));
            if (v65 == a3) {
                v86 = ((struct s_141b29a60_0 *)(((char *)((void *)v9)) - 12));
                if (v75 != v9) {
                    v87 = ((char *)((void *)v75)) - 4;
                    v88 = *(uint32_u *)v87;
                    v89 = v69->f0x0_64;
                    v90 = ((char *)((void *)v9)) - 4;
                    *(uint32_u *)v87 = *(uint32_u *)v90;
                    v69->f0x0_64 = v86->f0x0_64;
                    *(uint32_u *)v90 = v88;
                    v86->f0x0_64 = v89;
                }
                v91 = ((char *)((void *)v9)) - 4;
                v92 = *(uint32_u *)v91;
                local_68 = v92;
                v93 = v86->f0x0_64;
                local_70 = v93;
                v94 = ((char *)((void *)v68)) - 4;
                *(uint32_u *)v91 = *(uint32_u *)v94;
                v68 = ((struct s_142fd10f0_32 *)(((char *)((void *)v68)) - 12));
                v86->f0x0_64 = v68->f0x0_64;
                *(uint32_u *)v94 = v92;
                v68->f0x0_64 = v93;
                v9 = v86;
            } else {
                v95 = v65->f0x8_32;
                local_68 = v95;
                v96 = v65->f0x0_64;
                local_70 = v96;
                v97 = ((char *)((void *)v75)) - 4;
                v65->f0x8_32 = *(uint32_u *)v97;
                v65->f0x0_64 = v69->f0x0_64;
                *(uint32_u *)v97 = v95;
                v69->f0x0_64 = v96;
                v65 = ((struct s_142fd10f0_32 *)(((char *)((void *)v65)) + 12));
            }
        }
    }
}

void sub_142fd1860(struct s_142fd1860_0 *a1, struct s_141233b40_0 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    sub_141233b40(a2, a1->f0x0_32);
    v1 = a1->f0x20_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = 0;
        do {
            sub_142fd18b0(*(uint32_u *)(((char *)(v2)) + v3 + 4), a2);
            v3 = v3 + 12;
        } while ((uint64_t)((uint32_t)v1 << 2) * 3 != v3);
    }
    return;
}

void sub_142fd18b0(uint32_t a1, struct s_141233b40_0 *a2)
{
    if (a1 == 0) {
        return;
    }
    sub_141233b40(a2, a1); return;
}

void class_1463b09f0::dtor()
{
    int32_t v1, v3, v5, v7;
    int64_t v2, v6;
    void *v4, *v8;

    this->vt = ((struct class_1463b09f0_vtbl *)((void *)&g_1463b09f0));
    v1 = this->f0x78_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 96);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x78_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = this->f0x88_32;
    if (v5 < 1) {
        ((struct class_1463b0720 *)((struct class_1463b0720 *)this))->dtor(); return;
    }
    v6 = 0;
    v7 = v5;
    do {
        v8 = *(ptr_u *)(((char *)((void *)this)) + (v6 << 3) + 128);
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 1);
            v7 = this->f0x88_32;
        }
        v6 = v6 + 1;
    } while (v6 < v7);
    ((struct class_1463b0720 *)((struct class_1463b0720 *)this))->dtor(); return;
}
