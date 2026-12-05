#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aaead0.h"
#include "unsorted/1412db420.h"
#include "unsorted/141d29ab0.h"
#include "unsorted/142cbc530.h"
#include "unsorted/142fce030.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459e60c0.h"
#include "unsorted/145a19750.h"
#include "unsorted/145a539a0.h"

struct class_1463b4750 *class_1463b4750::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_145aaeb00(struct s_145aaeb00_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v5;
    struct s_145aaeb00_32 *v3;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = ((struct s_1412db420_34 *)(*(ptr_u *)(a1->f0x8_64 + v2 + 8)));
            if (v3 != NULL) {
                sub_1459e60c0(((void *)(v3->f0x8_64)), v3->f0x12_16);
                sub_144d9c130(((uint64_t)(v3)));
            }
            v2 = v2 + 16;
            if ((uint32_t)v1 << 4 == v2) break;
        }
    }
    v4 = a1->f0x2a_16;
    if (v4 != 0) {
        sub_141d29ab0(((void *)(a1->f0x20_64)), v4);
    }
    if (a1->f0x12_16 != 0) {
        v5 = a1->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}

void sub_145aaeb90(struct s_145aaeb90_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v5, v7, v8, v9;
    struct s_145a539a0_0 *v3;
    struct s_145aaeb90_32 *v6;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = ((struct s_145a539a0_0 *)(*(ptr_u *)(a1->f0x8_64 + v2 + 8)));
            if (v3 != NULL) {
                sub_145a539a0(v3);
                sub_144d9c130(((uint64_t)(v3)));
            }
            v2 = v2 + 16;
            if ((uint32_t)v1 << 4 == v2) break;
        }
    }
    v4 = a1->f0x40_16;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            v6 = ((struct s_1412db420_34 *)(*(ptr_u *)(a1->f0x38_64 + v5 + 8)));
            if (v6 != NULL) {
                sub_142cbc530(((void *)(v6->f0x8_64)), v6->f0x12_16);
                sub_144d9c130(((uint64_t)(v6)));
            }
            v5 = v5 + 16;
            if ((uint32_t)v4 << 4 == v5) break;
        }
    }
    if (a1->f0x42_16 != 0) {
        v7 = a1->f0x38_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v8 = a1->f0x20_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x12_16 != 0) {
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9); return;
        }
    }
    return;
}

void class_1463b4750::dtor()
{
    uint16_t v1, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55,
        v58, v61, v64, v67, v70, v73, v76, v79, v82, v85, v88, v91, v94, v97, v100;
    uint64_t v2, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56,
        v59, v62, v65, v68, v71, v74, v77, v80, v83, v86, v89, v92, v95, v98, v101, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136;
    void *v3, *v6, *v9, *v12, *v15, *v18, *v21, *v24, *v27, *v30, *v33, *v36, *v39, *v42, *v45, *v48,
        *v51, *v54, *v57, *v60, *v63, *v66, *v69, *v72, *v75, *v78, *v81, *v84, *v87, *v102;
    struct s_145aaec80_32 *v90;
    struct s_145aaec80_33 *v93;
    struct s_145aaec80_34 *v96;
    struct s_145aaec80_35 *v99;

    this->vt = ((struct class_1463b4750_vtbl *)((void *)&g_1463b4750));
    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(this->f0x10_64 + v2 + 8);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 16;
            if ((uint32_t)v1 << 4 == v2) break;
        }
    }
    v4 = this->f0x30_16;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(this->f0x28_64 + v5 + 8);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            v5 = v5 + 16;
            if ((uint32_t)v4 << 4 == v5) break;
        }
    }
    v7 = this->f0x48_16;
    if (v7 != 0) {
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)(this->f0x40_64 + v8 + 8);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            v8 = v8 + 16;
            if ((uint32_t)v7 << 4 == v8) break;
        }
    }
    v10 = this->f0x60_16;
    if (v10 != 0) {
        v11 = 0;
        for (;;) {
            v12 = *(ptr_u *)(this->f0x58_64 + v11 + 8);
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
            }
            v11 = v11 + 16;
            if ((uint32_t)v10 << 4 == v11) break;
        }
    }
    v13 = this->f0x78_16;
    if (v13 != 0) {
        v14 = 0;
        for (;;) {
            v15 = *(ptr_u *)(this->f0x70_64 + v14 + 8);
            if (v15 != NULL) {
                VCALL(v15, 0)(v15, 1);
            }
            v14 = v14 + 16;
            if ((uint32_t)v13 << 4 == v14) break;
        }
    }
    v16 = this->f0x90_16;
    if (v16 != 0) {
        v17 = 0;
        for (;;) {
            v18 = *(ptr_u *)(this->f0x88_64 + v17 + 8);
            if (v18 != NULL) {
                VCALL(v18, 0)(v18, 1);
            }
            v17 = v17 + 16;
            if ((uint32_t)v16 << 4 == v17) break;
        }
    }
    v19 = this->f0xa8_16;
    if (v19 != 0) {
        v20 = 0;
        for (;;) {
            v21 = *(ptr_u *)(this->f0xa0_64 + v20 + 8);
            if (v21 != NULL) {
                VCALL(v21, 0)(v21, 1);
            }
            v20 = v20 + 16;
            if ((uint32_t)v19 << 4 == v20) break;
        }
    }
    v22 = this->f0xc0_16;
    if (v22 != 0) {
        v23 = 0;
        for (;;) {
            v24 = *(ptr_u *)(this->f0xb8_64 + v23 + 8);
            if (v24 != NULL) {
                VCALL(v24, 0)(v24, 1);
            }
            v23 = v23 + 16;
            if ((uint32_t)v22 << 4 == v23) break;
        }
    }
    v25 = this->f0xd8_16;
    if (v25 != 0) {
        v26 = 0;
        for (;;) {
            v27 = *(ptr_u *)(this->f0xd0_64 + v26 + 8);
            if (v27 != NULL) {
                VCALL(v27, 0)(v27, 1);
            }
            v26 = v26 + 16;
            if ((uint32_t)v25 << 4 == v26) break;
        }
    }
    v28 = this->f0xf0_16;
    if (v28 != 0) {
        v29 = 0;
        for (;;) {
            v30 = *(ptr_u *)(this->f0xe8_64 + v29 + 8);
            if (v30 != NULL) {
                VCALL(v30, 0)(v30, 1);
            }
            v29 = v29 + 16;
            if ((uint32_t)v28 << 4 == v29) break;
        }
    }
    v31 = this->f0x108_16;
    if (v31 != 0) {
        v32 = 0;
        for (;;) {
            v33 = *(ptr_u *)(this->f0x100_64 + v32 + 8);
            if (v33 != NULL) {
                VCALL(v33, 0)(v33, 1);
            }
            v32 = v32 + 16;
            if ((uint32_t)v31 << 4 == v32) break;
        }
    }
    v34 = this->f0x120_16;
    if (v34 != 0) {
        v35 = 0;
        for (;;) {
            v36 = *(ptr_u *)(this->f0x118_64 + v35 + 8);
            if (v36 != NULL) {
                VCALL(v36, 0)(v36, 1);
            }
            v35 = v35 + 16;
            if ((uint32_t)v34 << 4 == v35) break;
        }
    }
    v37 = this->f0x138_16;
    if (v37 != 0) {
        v38 = 0;
        for (;;) {
            v39 = *(ptr_u *)(this->f0x130_64 + v38 + 8);
            if (v39 != NULL) {
                VCALL(v39, 0)(v39, 1);
            }
            v38 = v38 + 16;
            if ((uint32_t)v37 << 4 == v38) break;
        }
    }
    v40 = this->f0x150_16;
    if (v40 != 0) {
        v41 = 0;
        for (;;) {
            v42 = *(ptr_u *)(this->f0x148_64 + v41 + 8);
            if (v42 != NULL) {
                VCALL(v42, 0)(v42, 1);
            }
            v41 = v41 + 16;
            if ((uint32_t)v40 << 4 == v41) break;
        }
    }
    v43 = this->f0x168_16;
    if (v43 != 0) {
        v44 = 0;
        for (;;) {
            v45 = *(ptr_u *)(this->f0x160_64 + v44 + 8);
            if (v45 != NULL) {
                VCALL(v45, 0)(v45, 1);
            }
            v44 = v44 + 16;
            if ((uint32_t)v43 << 4 == v44) break;
        }
    }
    v46 = this->f0x180_16;
    if (v46 != 0) {
        v47 = 0;
        for (;;) {
            v48 = *(ptr_u *)(this->f0x178_64 + v47 + 8);
            if (v48 != NULL) {
                VCALL(v48, 0)(v48, 1);
            }
            v47 = v47 + 16;
            if ((uint32_t)v46 << 4 == v47) break;
        }
    }
    v49 = this->f0x198_16;
    if (v49 != 0) {
        v50 = 0;
        for (;;) {
            v51 = *(ptr_u *)(this->f0x190_64 + v50 + 8);
            if (v51 != NULL) {
                VCALL(v51, 0)(v51, 1);
            }
            v50 = v50 + 16;
            if ((uint32_t)v49 << 4 == v50) break;
        }
    }
    v52 = this->f0x1b0_16;
    if (v52 != 0) {
        v53 = 0;
        for (;;) {
            v54 = *(ptr_u *)(this->f0x1a8_64 + v53 + 8);
            if (v54 != NULL) {
                VCALL(v54, 0)(v54, 1);
            }
            v53 = v53 + 16;
            if ((uint32_t)v52 << 4 == v53) break;
        }
    }
    v55 = this->f0x1c8_16;
    if (v55 != 0) {
        v56 = 0;
        for (;;) {
            v57 = *(ptr_u *)(this->f0x1c0_64 + v56 + 8);
            if (v57 != NULL) {
                VCALL(v57, 0)(v57, 1);
            }
            v56 = v56 + 16;
            if ((uint32_t)v55 << 4 == v56) break;
        }
    }
    v58 = this->f0x1e0_16;
    if (v58 != 0) {
        v59 = 0;
        for (;;) {
            v60 = *(ptr_u *)(this->f0x1d8_64 + v59 + 8);
            if (v60 != NULL) {
                VCALL(v60, 0)(v60, 1);
            }
            v59 = v59 + 16;
            if ((uint32_t)v58 << 4 == v59) break;
        }
    }
    v61 = this->f0x1f8_16;
    if (v61 != 0) {
        v62 = 0;
        for (;;) {
            v63 = *(ptr_u *)(this->f0x1f0_64 + v62 + 8);
            if (v63 != NULL) {
                VCALL(v63, 0)(v63, 1);
            }
            v62 = v62 + 16;
            if ((uint32_t)v61 << 4 == v62) break;
        }
    }
    v64 = this->f0x210_16;
    if (v64 != 0) {
        v65 = 0;
        for (;;) {
            v66 = *(ptr_u *)(this->f0x208_64 + v65 + 8);
            if (v66 != NULL) {
                VCALL(v66, 0)(v66, 1);
            }
            v65 = v65 + 16;
            if ((uint32_t)v64 << 4 == v65) break;
        }
    }
    v67 = this->f0x228_16;
    if (v67 != 0) {
        v68 = 0;
        for (;;) {
            v69 = *(ptr_u *)(this->f0x220_64 + v68 + 8);
            if (v69 != NULL) {
                VCALL(v69, 0)(v69, 1);
            }
            v68 = v68 + 16;
            if ((uint32_t)v67 << 4 == v68) break;
        }
    }
    v70 = this->f0x240_16;
    if (v70 != 0) {
        v71 = 0;
        for (;;) {
            v72 = *(ptr_u *)(this->f0x238_64 + v71 + 8);
            if (v72 != NULL) {
                VCALL(v72, 0)(v72, 1);
            }
            v71 = v71 + 16;
            if ((uint32_t)v70 << 4 == v71) break;
        }
    }
    v73 = this->f0x258_16;
    if (v73 != 0) {
        v74 = 0;
        for (;;) {
            v75 = *(ptr_u *)(this->f0x250_64 + v74 + 8);
            if (v75 != NULL) {
                VCALL(v75, 0)(v75, 1);
            }
            v74 = v74 + 16;
            if ((uint32_t)v73 << 4 == v74) break;
        }
    }
    v76 = this->f0x270_16;
    if (v76 != 0) {
        v77 = 0;
        for (;;) {
            v78 = *(ptr_u *)(this->f0x268_64 + v77 + 8);
            if (v78 != NULL) {
                VCALL(v78, 0)(v78, 1);
            }
            v77 = v77 + 16;
            if ((uint32_t)v76 << 4 == v77) break;
        }
    }
    v79 = this->f0x288_16;
    if (v79 != 0) {
        v80 = 0;
        for (;;) {
            v81 = *(ptr_u *)(this->f0x280_64 + v80 + 8);
            if (v81 != NULL) {
                VCALL(v81, 0)(v81, 1);
            }
            v80 = v80 + 16;
            if ((uint32_t)v79 << 4 == v80) break;
        }
    }
    v82 = this->f0x2a0_16;
    if (v82 != 0) {
        v83 = 0;
        for (;;) {
            v84 = *(ptr_u *)(this->f0x298_64 + v83 + 8);
            if (v84 != NULL) {
                VCALL(v84, 0)(v84, 1);
            }
            v83 = v83 + 16;
            if ((uint32_t)v82 << 4 == v83) break;
        }
    }
    v85 = this->f0x2b8_16;
    if (v85 != 0) {
        v86 = 0;
        for (;;) {
            v87 = *(ptr_u *)(this->f0x2b0_64 + v86 + 8);
            if (v87 != NULL) {
                VCALL(v87, 0)(v87, 1);
            }
            v86 = v86 + 16;
            if ((uint32_t)v85 << 4 == v86) break;
        }
    }
    v88 = this->f0x2d0_16;
    if (v88 != 0) {
        v89 = 0;
        for (;;) {
            v90 = ((struct s_1412db420_34 *)(*(ptr_u *)(this->f0x2c8_64 + v89 + 8)));
            if (v90 != NULL) {
                sub_1459e60c0(((void *)(v90->f0x8_64)), v90->f0x12_16);
                sub_144d9c130(((uint64_t)(v90)));
            }
            v89 = v89 + 16;
            if ((uint32_t)v88 << 4 == v89) break;
        }
    }
    v91 = this->f0x2e8_16;
    if (v91 != 0) {
        v92 = 0;
        for (;;) {
            v93 = ((struct s_1412db420_34 *)(*(ptr_u *)(this->f0x2e0_64 + v92 + 8)));
            if (v93 != NULL) {
                sub_142cbc530(((void *)(v93->f0x8_64)), v93->f0x12_16);
                sub_144d9c130(((uint64_t)(v93)));
            }
            v92 = v92 + 16;
            if ((uint32_t)v91 << 4 == v92) break;
        }
    }
    v94 = this->f0x300_16;
    if (v94 != 0) {
        v95 = 0;
        for (;;) {
            v96 = ((struct s_1412db420_34 *)(*(ptr_u *)(this->f0x2f8_64 + v95 + 8)));
            if (v96 != NULL) {
                sub_142cbc530(((void *)(v96->f0x8_64)), v96->f0x12_16);
                sub_144d9c130(((uint64_t)(v96)));
            }
            v95 = v95 + 16;
            if ((uint32_t)v94 << 4 == v95) break;
        }
    }
    v97 = this->f0x318_16;
    if (v97 != 0) {
        v98 = 0;
        for (;;) {
            v99 = ((struct s_1412db420_34 *)(*(ptr_u *)(this->f0x310_64 + v98 + 8)));
            if (v99 != NULL) {
                sub_1459e60c0(((void *)(v99->f0x8_64)), v99->f0x12_16);
                sub_144d9c130(((uint64_t)(v99)));
            }
            v98 = v98 + 16;
            if ((uint32_t)v97 << 4 == v98) break;
        }
    }
    v100 = this->f0x330_16;
    if (v100 != 0) {
        v101 = 0;
        for (;;) {
            v102 = *(ptr_u *)(this->f0x328_64 + v101 + 8);
            if (v102 != NULL) {
                VCALL(v102, 0)(v102, 1);
            }
            v101 = v101 + 16;
            if ((uint32_t)v100 << 4 == v101) break;
        }
    }
    if (this->f0x332_16 != 0) {
        v103 = this->f0x328_64;
        if (v103 != 0) {
            sub_144d9c130(v103);
        }
    }
    if (this->f0x31a_16 != 0) {
        v104 = this->f0x310_64;
        if (v104 != 0) {
            sub_144d9c130(v104);
        }
    }
    if (this->f0x302_16 != 0) {
        v105 = this->f0x2f8_64;
        if (v105 != 0) {
            sub_144d9c130(v105);
        }
    }
    if (this->f0x2ea_16 != 0) {
        v106 = this->f0x2e0_64;
        if (v106 != 0) {
            sub_144d9c130(v106);
        }
    }
    if (this->f0x2d2_16 != 0) {
        v107 = this->f0x2c8_64;
        if (v107 != 0) {
            sub_144d9c130(v107);
        }
    }
    if (this->f0x2ba_16 != 0) {
        v108 = this->f0x2b0_64;
        if (v108 != 0) {
            sub_144d9c130(v108);
        }
    }
    if (this->f0x2a2_16 != 0) {
        v109 = this->f0x298_64;
        if (v109 != 0) {
            sub_144d9c130(v109);
        }
    }
    if (this->f0x28a_16 != 0) {
        v110 = this->f0x280_64;
        if (v110 != 0) {
            sub_144d9c130(v110);
        }
    }
    if (this->f0x272_16 != 0) {
        v111 = this->f0x268_64;
        if (v111 != 0) {
            sub_144d9c130(v111);
        }
    }
    if (this->f0x25a_16 != 0) {
        v112 = this->f0x250_64;
        if (v112 != 0) {
            sub_144d9c130(v112);
        }
    }
    if (this->f0x242_16 != 0) {
        v113 = this->f0x238_64;
        if (v113 != 0) {
            sub_144d9c130(v113);
        }
    }
    if (this->f0x22a_16 != 0) {
        v114 = this->f0x220_64;
        if (v114 != 0) {
            sub_144d9c130(v114);
        }
    }
    if (this->f0x212_16 != 0) {
        v115 = this->f0x208_64;
        if (v115 != 0) {
            sub_144d9c130(v115);
        }
    }
    if (this->f0x1fa_16 != 0) {
        v116 = this->f0x1f0_64;
        if (v116 != 0) {
            sub_144d9c130(v116);
        }
    }
    if (this->f0x1e2_16 != 0) {
        v117 = this->f0x1d8_64;
        if (v117 != 0) {
            sub_144d9c130(v117);
        }
    }
    if (this->f0x1ca_16 != 0) {
        v118 = this->f0x1c0_64;
        if (v118 != 0) {
            sub_144d9c130(v118);
        }
    }
    if (this->f0x1b2_16 != 0) {
        v119 = this->f0x1a8_64;
        if (v119 != 0) {
            sub_144d9c130(v119);
        }
    }
    if (this->f0x19a_16 != 0) {
        v120 = this->f0x190_64;
        if (v120 != 0) {
            sub_144d9c130(v120);
        }
    }
    if (this->f0x182_16 != 0) {
        v121 = this->f0x178_64;
        if (v121 != 0) {
            sub_144d9c130(v121);
        }
    }
    if (this->f0x16a_16 != 0) {
        v122 = this->f0x160_64;
        if (v122 != 0) {
            sub_144d9c130(v122);
        }
    }
    if (this->f0x152_16 != 0) {
        v123 = this->f0x148_64;
        if (v123 != 0) {
            sub_144d9c130(v123);
        }
    }
    if (this->f0x13a_16 != 0) {
        v124 = this->f0x130_64;
        if (v124 != 0) {
            sub_144d9c130(v124);
        }
    }
    if (this->f0x122_16 != 0) {
        v125 = this->f0x118_64;
        if (v125 != 0) {
            sub_144d9c130(v125);
        }
    }
    if (this->f0x10a_16 != 0) {
        v126 = this->f0x100_64;
        if (v126 != 0) {
            sub_144d9c130(v126);
        }
    }
    if (this->f0xf2_16 != 0) {
        v127 = this->f0xe8_64;
        if (v127 != 0) {
            sub_144d9c130(v127);
        }
    }
    if (this->f0xda_16 != 0) {
        v128 = this->f0xd0_64;
        if (v128 != 0) {
            sub_144d9c130(v128);
        }
    }
    if (this->f0xc2_16 != 0) {
        v129 = this->f0xb8_64;
        if (v129 != 0) {
            sub_144d9c130(v129);
        }
    }
    if (this->f0xaa_16 != 0) {
        v130 = this->f0xa0_64;
        if (v130 != 0) {
            sub_144d9c130(v130);
        }
    }
    if (this->f0x92_16 != 0) {
        v131 = this->f0x88_64;
        if (v131 != 0) {
            sub_144d9c130(v131);
        }
    }
    if (this->f0x7a_16 != 0) {
        v132 = this->f0x70_64;
        if (v132 != 0) {
            sub_144d9c130(v132);
        }
    }
    if (this->f0x62_16 != 0) {
        v133 = this->f0x58_64;
        if (v133 != 0) {
            sub_144d9c130(v133);
        }
    }
    if (this->f0x4a_16 != 0) {
        v134 = this->f0x40_64;
        if (v134 != 0) {
            sub_144d9c130(v134);
        }
    }
    if (this->f0x32_16 != 0) {
        v135 = this->f0x28_64;
        if (v135 != 0) {
            sub_144d9c130(v135);
        }
    }
    if (this->f0x1a_16 != 0) {
        v136 = this->f0x10_64;
        if (v136 != 0) {
            sub_144d9c130(v136); return;
        }
    }
    return;
}
