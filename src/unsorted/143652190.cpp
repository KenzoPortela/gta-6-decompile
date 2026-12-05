#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143652190.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14020c490.h"
#include "unsorted/141f652b0.h"
#include "unsorted/1421c22b0.h"
#include "unsorted/144d9a260.h"

void sub_143652190(void)
{
    struct s_1436521d0_0 *v1;

    v1 = ((struct s_1436521d0_0 *)(*(ptr_u *)&g_149feefc8));
    if (v1 != NULL) {
        sub_1436521d0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_149feefc8 = 0;
    return;
}

void sub_1436521d0(struct s_1436521d0_0 *a1)
{
    struct s_1436521d0_32 *v1, *v3;
    uint32_t v2, v5, v12, v16, v23, v27, v34, v38, v41, v48, v52, v55, v62, v66, v69, v76, v80, v83, v90,
        v95, v100;
    void *v4, *v7, *v8, *v11, *v15, *v18, *v19, *v22, *v26, *v29, *v30, *v33, *v40, *v43, *v44, *v47,
        *v54, *v57, *v58, *v61, *v68, *v71, *v72, *v75, *v82, *v85, *v86, *v89, *v94, *v99;
    uint64_t v6, v9, v10, v13, v14, v17, v20, v21, v24, v25, v28, v31, v32, v35, v36, v42, v45, v46, v49,
        v50, v56, v59, v60, v63, v64, v70, v73, v74, v77, v78, v84, v87, v88, v91, v92, v93, v96, v97,
        v98, v101, v102;
    struct s_1436521d0_33 *v37, *v39;
    struct s_1436521d0_34 *v51, *v53;
    struct s_1436521d0_35 *v65, *v67;
    struct s_1436521d0_36 *v79, *v81;

    sub_143652c20(((struct s_143652c20_0 *)(a1)));
    v1 = (struct s_1436521d0_32 *)a1->f0x1b0_64;
    v2 = a1->f0x1ac_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (void *)v3->f0x8_64;
            v5 = v3->f0x4_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    v7 = ((char *)(v4)) + v6;
                    *(uint32_u *)(((char *)(v7)) + 4) = 0;
                    v8 = ((char *)(v7)) + 8;
                    v9 = *(uint64_u *)v8;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                    *(uint32_u *)v7 = 0;
                    *(uint64_u *)v8 = 0;
                    v6 = v6 + 24;
                } while (((uint64_t)v5 << 3) + ((uint64_t)v5 << 4) != v6);
                v4 = (void *)v3->f0x8_64;
            }
            v3->f0x4_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v3->f0x0_32 = 0;
            v3->f0x8_64 = 0;
            v3 = ((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 16));
        } while ((uint64_t)v3 != ((uint64_t)v2 << 4) + (uint64_t)v1);
        v1 = (struct s_1436521d0_32 *)a1->f0x1b0_64;
    }
    a1->f0x1ac_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x1a8_32 = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x19c_32 = 0;
    v10 = a1->f0x1a0_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x198_32 = 0;
    a1->f0x1a0_64 = 0;
    v11 = (void *)a1->f0x190_64;
    v12 = a1->f0x18c_32;
    if (v12 != 0) {
        v13 = 0;
        do {
            v14 = *(uint64_u *)(((char *)(v11)) + v13 + 96);
            if (v14 != 0) {
                ((fn_t)v14)(((uint64_t)v11 + 15 + v13) & 0xfffffffffffffff0);
            }
            v13 = v13 + 104;
        } while ((uint64_t)v12 * 104 != v13);
        v11 = (void *)a1->f0x190_64;
    }
    a1->f0x18c_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    a1->f0x188_32 = 0;
    a1->f0x190_64 = 0;
    v15 = (void *)a1->f0x180_64;
    v16 = a1->f0x17c_32;
    if (v16 != 0) {
        v17 = 0;
        do {
            v18 = ((char *)(v15)) + v17;
            *(uint32_u *)(((char *)(v18)) + 4) = 0;
            v19 = ((char *)(v18)) + 8;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            *(uint32_u *)v18 = 0;
            *(uint64_u *)v19 = 0;
            v17 = v17 + 24;
        } while (((uint64_t)v16 << 3) + ((uint64_t)v16 << 4) != v17);
        v15 = (void *)a1->f0x180_64;
    }
    a1->f0x17c_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    a1->f0x178_32 = 0;
    a1->f0x180_64 = 0;
    a1->f0x16c_32 = 0;
    v21 = a1->f0x170_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x168_32 = 0;
    a1->f0x170_64 = 0;
    v22 = (void *)a1->f0x160_64;
    v23 = a1->f0x15c_32;
    if (v23 != 0) {
        v24 = 0;
        do {
            v25 = *(uint64_u *)(((char *)(v22)) + v24 + 96);
            if (v25 != 0) {
                ((fn_t)v25)(((uint64_t)v22 + 15 + v24) & 0xfffffffffffffff0);
            }
            v24 = v24 + 104;
        } while ((uint64_t)v23 * 104 != v24);
        v22 = (void *)a1->f0x160_64;
    }
    a1->f0x15c_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    a1->f0x158_32 = 0;
    a1->f0x160_64 = 0;
    v26 = (void *)a1->f0x148_64;
    v27 = a1->f0x144_32;
    if (v27 != 0) {
        v28 = 0;
        do {
            v29 = ((char *)(v26)) + v28;
            *(uint32_u *)(((char *)(v29)) + 4) = 0;
            v30 = ((char *)(v29)) + 8;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint32_u *)v29 = 0;
            *(uint64_u *)v30 = 0;
            v28 = v28 + 24;
        } while (((uint64_t)v27 << 3) + ((uint64_t)v27 << 4) != v28);
        v26 = (void *)a1->f0x148_64;
    }
    a1->f0x144_32 = 0;
    if (v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    a1->f0x140_32 = 0;
    a1->f0x148_64 = 0;
    a1->f0x134_32 = 0;
    v32 = a1->f0x138_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    a1->f0x130_32 = 0;
    a1->f0x138_64 = 0;
    v33 = (void *)a1->f0x128_64;
    v34 = a1->f0x124_32;
    if (v34 != 0) {
        v35 = 0;
        do {
            v36 = *(uint64_u *)(((char *)(v33)) + v35 + 96);
            if (v36 != 0) {
                ((fn_t)v36)(((uint64_t)v33 + 15 + v35) & 0xfffffffffffffff0);
            }
            v35 = v35 + 104;
        } while ((uint64_t)v34 * 104 != v35);
        v33 = (void *)a1->f0x128_64;
    }
    a1->f0x124_32 = 0;
    if (v33 != NULL) {
        sub_144d9c130(((uint64_t)(v33)));
    }
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    v37 = (struct s_1436521d0_33 *)a1->f0x118_64;
    v38 = a1->f0x114_32;
    if (v38 != 0) {
        v39 = v37;
        do {
            v40 = (void *)v39->f0x8_64;
            v41 = v39->f0x4_32;
            if (v41 != 0) {
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    *(uint32_u *)(((char *)(v43)) + 4) = 0;
                    v44 = ((char *)(v43)) + 8;
                    v45 = *(uint64_u *)v44;
                    if (v45 != 0) {
                        sub_144d9c130(v45);
                    }
                    *(uint32_u *)v43 = 0;
                    *(uint64_u *)v44 = 0;
                    v42 = v42 + 24;
                } while (((uint64_t)v41 << 3) + ((uint64_t)v41 << 4) != v42);
                v40 = (void *)v39->f0x8_64;
            }
            v39->f0x4_32 = 0;
            if (v40 != NULL) {
                sub_144d9c130(((uint64_t)(v40)));
            }
            v39->f0x0_32 = 0;
            v39->f0x8_64 = 0;
            v39 = ((struct s_140003fc0_0 *)(((char *)((void *)v39)) + 16));
        } while ((uint64_t)v39 != ((uint64_t)v38 << 4) + (uint64_t)v37);
        v37 = (struct s_1436521d0_33 *)a1->f0x118_64;
    }
    a1->f0x114_32 = 0;
    if (v37 != NULL) {
        sub_144d9c130(((uint64_t)(v37)));
    }
    a1->f0x110_32 = 0;
    a1->f0x118_64 = 0;
    a1->f0x104_32 = 0;
    v46 = a1->f0x108_64;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    a1->f0x100_32 = 0;
    a1->f0x108_64 = 0;
    v47 = (void *)a1->f0xf8_64;
    v48 = a1->f0xf4_32;
    if (v48 != 0) {
        v49 = 0;
        do {
            v50 = *(uint64_u *)(((char *)(v47)) + v49 + 96);
            if (v50 != 0) {
                ((fn_t)v50)(((uint64_t)v47 + 15 + v49) & 0xfffffffffffffff0);
            }
            v49 = v49 + 104;
        } while ((uint64_t)v48 * 104 != v49);
        v47 = (void *)a1->f0xf8_64;
    }
    a1->f0xf4_32 = 0;
    if (v47 != NULL) {
        sub_144d9c130(((uint64_t)(v47)));
    }
    a1->f0xf0_32 = 0;
    a1->f0xf8_64 = 0;
    v51 = (struct s_1436521d0_34 *)a1->f0xe8_64;
    v52 = a1->f0xe4_32;
    if (v52 != 0) {
        v53 = v51;
        do {
            v54 = (void *)v53->f0x8_64;
            v55 = v53->f0x4_32;
            if (v55 != 0) {
                v56 = 0;
                do {
                    v57 = ((char *)(v54)) + v56;
                    *(uint32_u *)(((char *)(v57)) + 4) = 0;
                    v58 = ((char *)(v57)) + 8;
                    v59 = *(uint64_u *)v58;
                    if (v59 != 0) {
                        sub_144d9c130(v59);
                    }
                    *(uint32_u *)v57 = 0;
                    *(uint64_u *)v58 = 0;
                    v56 = v56 + 24;
                } while (((uint64_t)v55 << 3) + ((uint64_t)v55 << 4) != v56);
                v54 = (void *)v53->f0x8_64;
            }
            v53->f0x4_32 = 0;
            if (v54 != NULL) {
                sub_144d9c130(((uint64_t)(v54)));
            }
            v53->f0x0_32 = 0;
            v53->f0x8_64 = 0;
            v53 = ((struct s_140003fc0_0 *)(((char *)((void *)v53)) + 16));
        } while ((uint64_t)v53 != ((uint64_t)v52 << 4) + (uint64_t)v51);
        v51 = (struct s_1436521d0_34 *)a1->f0xe8_64;
    }
    a1->f0xe4_32 = 0;
    if (v51 != NULL) {
        sub_144d9c130(((uint64_t)(v51)));
    }
    a1->f0xe0_32 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xd4_32 = 0;
    v60 = a1->f0xd8_64;
    if (v60 != 0) {
        sub_144d9c130(v60);
    }
    a1->f0xd0_32 = 0;
    a1->f0xd8_64 = 0;
    v61 = (void *)a1->f0xc8_64;
    v62 = a1->f0xc4_32;
    if (v62 != 0) {
        v63 = 0;
        do {
            v64 = *(uint64_u *)(((char *)(v61)) + v63 + 96);
            if (v64 != 0) {
                ((fn_t)v64)(((uint64_t)v61 + 15 + v63) & 0xfffffffffffffff0);
            }
            v63 = v63 + 104;
        } while ((uint64_t)v62 * 104 != v63);
        v61 = (void *)a1->f0xc8_64;
    }
    a1->f0xc4_32 = 0;
    if (v61 != NULL) {
        sub_144d9c130(((uint64_t)(v61)));
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    v65 = (struct s_1436521d0_35 *)a1->f0xb8_64;
    v66 = a1->f0xb4_32;
    if (v66 != 0) {
        v67 = v65;
        do {
            v68 = (void *)v67->f0x8_64;
            v69 = v67->f0x4_32;
            if (v69 != 0) {
                v70 = 0;
                do {
                    v71 = ((char *)(v68)) + v70;
                    *(uint32_u *)(((char *)(v71)) + 4) = 0;
                    v72 = ((char *)(v71)) + 8;
                    v73 = *(uint64_u *)v72;
                    if (v73 != 0) {
                        sub_144d9c130(v73);
                    }
                    *(uint32_u *)v71 = 0;
                    *(uint64_u *)v72 = 0;
                    v70 = v70 + 24;
                } while (((uint64_t)v69 << 3) + ((uint64_t)v69 << 4) != v70);
                v68 = (void *)v67->f0x8_64;
            }
            v67->f0x4_32 = 0;
            if (v68 != NULL) {
                sub_144d9c130(((uint64_t)(v68)));
            }
            v67->f0x0_32 = 0;
            v67->f0x8_64 = 0;
            v67 = ((struct s_140003fc0_0 *)(((char *)((void *)v67)) + 16));
        } while ((uint64_t)v67 != ((uint64_t)v66 << 4) + (uint64_t)v65);
        v65 = (struct s_1436521d0_35 *)a1->f0xb8_64;
    }
    a1->f0xb4_32 = 0;
    if (v65 != NULL) {
        sub_144d9c130(((uint64_t)(v65)));
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xa4_32 = 0;
    v74 = a1->f0xa8_64;
    if (v74 != 0) {
        sub_144d9c130(v74);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    v75 = (void *)a1->f0x98_64;
    v76 = a1->f0x94_32;
    if (v76 != 0) {
        v77 = 0;
        do {
            v78 = *(uint64_u *)(((char *)(v75)) + v77 + 96);
            if (v78 != 0) {
                ((fn_t)v78)(((uint64_t)v75 + 15 + v77) & 0xfffffffffffffff0);
            }
            v77 = v77 + 104;
        } while ((uint64_t)v76 * 104 != v77);
        v75 = (void *)a1->f0x98_64;
    }
    a1->f0x94_32 = 0;
    if (v75 != NULL) {
        sub_144d9c130(((uint64_t)(v75)));
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    v79 = (struct s_1436521d0_36 *)a1->f0x88_64;
    v80 = a1->f0x84_32;
    if (v80 != 0) {
        v81 = v79;
        do {
            v82 = (void *)v81->f0x8_64;
            v83 = v81->f0x4_32;
            if (v83 != 0) {
                v84 = 0;
                do {
                    v85 = ((char *)(v82)) + v84;
                    *(uint32_u *)(((char *)(v85)) + 4) = 0;
                    v86 = ((char *)(v85)) + 8;
                    v87 = *(uint64_u *)v86;
                    if (v87 != 0) {
                        sub_144d9c130(v87);
                    }
                    *(uint32_u *)v85 = 0;
                    *(uint64_u *)v86 = 0;
                    v84 = v84 + 24;
                } while (((uint64_t)v83 << 3) + ((uint64_t)v83 << 4) != v84);
                v82 = (void *)v81->f0x8_64;
            }
            v81->f0x4_32 = 0;
            if (v82 != NULL) {
                sub_144d9c130(((uint64_t)(v82)));
            }
            v81->f0x0_32 = 0;
            v81->f0x8_64 = 0;
            v81 = ((struct s_140003fc0_0 *)(((char *)((void *)v81)) + 16));
        } while ((uint64_t)v81 != ((uint64_t)v80 << 4) + (uint64_t)v79);
        v79 = (struct s_1436521d0_36 *)a1->f0x88_64;
    }
    a1->f0x84_32 = 0;
    if (v79 != NULL) {
        sub_144d9c130(((uint64_t)(v79)));
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x74_32 = 0;
    v88 = a1->f0x78_64;
    if (v88 != 0) {
        sub_144d9c130(v88);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    v89 = (void *)a1->f0x68_64;
    v90 = a1->f0x64_32;
    if (v90 != 0) {
        v91 = 0;
        do {
            v92 = *(uint64_u *)(((char *)(v89)) + v91 + 96);
            if (v92 != 0) {
                ((fn_t)v92)(((uint64_t)v89 + 15 + v91) & 0xfffffffffffffff0);
            }
            v91 = v91 + 104;
        } while ((uint64_t)v90 * 104 != v91);
        v89 = (void *)a1->f0x68_64;
    }
    a1->f0x64_32 = 0;
    if (v89 != NULL) {
        sub_144d9c130(((uint64_t)(v89)));
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v93 = a1->f0x58_64;
    if (v93 != 0) {
        sub_144d9c130(v93);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    v94 = (void *)a1->f0x48_64;
    v95 = a1->f0x44_32;
    if (v95 != 0) {
        v96 = 0;
        do {
            v97 = *(uint64_u *)(((char *)(v94)) + v96 + 96);
            if (v97 != 0) {
                ((fn_t)v97)(((uint64_t)v94 + 15 + v96) & 0xfffffffffffffff0);
            }
            v96 = v96 + 104;
        } while ((uint64_t)v95 * 104 != v96);
        v94 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v94 != NULL) {
        sub_144d9c130(((uint64_t)(v94)));
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v98 = a1->f0x38_64;
    if (v98 != 0) {
        sub_144d9c130(v98);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v99 = (void *)a1->f0x28_64;
    v100 = a1->f0x24_32;
    if (v100 != 0) {
        v101 = 0;
        do {
            v102 = *(uint64_u *)(((char *)(v99)) + v101 + 96);
            if (v102 != 0) {
                ((fn_t)v102)(((uint64_t)v99 + 15 + v101) & 0xfffffffffffffff0);
            }
            v101 = v101 + 104;
        } while ((uint64_t)v100 * 104 != v101);
        v99 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v99 != NULL) {
        sub_144d9c130(((uint64_t)(v99)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return;
}

void sub_143652c20(struct s_143652c20_0 *a1)
{
    struct s_143652c20_32 *v1;
    uint64_t v2;

    v1 = (struct s_143652c20_32 *)a1->f0x150_64;
    if (v1 != NULL) {
        v2 = v1->f0x600_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)v1 + 1455) & 0xfffffffffffffff0);
        }
        sub_141f652b0(((void *)(v1->f0x588_64)), v1->f0x592_16);
        ((struct class_146186550 *)((struct class_146186550 *)v1))->dtor();
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x150_64 = 0;
    return;
}
