#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14559bed0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/14018d860.h"
#include "unsorted/140317110.h"
#include "unsorted/140324a60.h"
#include "unsorted/1404a6900.h"
#include "unsorted/140638fe0.h"
#include "unsorted/140835770.h"
#include "unsorted/1409517a0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dda430.h"
#include "unsorted/1451e3040.h"
#include "unsorted/1451e3290.h"
#include "unsorted/1451e3e90.h"
#include "unsorted/1452b3070.h"
#include "unsorted/145350910.h"

void sub_14559bed0(struct s_14559bed0_0 *a1)
{
    struct s_14559bed0_33 *v1;
    struct s_14559bed0_34 *v2;
    float v3, v7, v109, v110, v111, v113;
    uint128_t v4, v114;
    struct s_14559bed0_32 *v5, *v105;
    struct s_14559bed0_37 *v6, *v107;
    uint32_t v8, v12, v16, v20, v24, v35, v45, v50, v55, v60, v65, v70, v75, v80, v85, v90, v95, v100,
        v106, v112;
    struct s_144da31b0_0 *v9;
    uint64_t v10, v14, v18, v22, v26, v43, v47, v52, v57, v62, v67, v72, v77, v82, v87, v92, v97, v102;
    struct s_1409519a0_0 *v11;
    struct s_144da31b0_0 *v13;
    struct s_1409519a0_0 *v15;
    struct s_144da31b0_0 *v17;
    struct s_1409519a0_0 *v19;
    struct s_144da31b0_0 *v21;
    struct s_1409519a0_0 *v23;
    struct s_144da31b0_0 *v25;
    struct s_1409519a0_0 *v27;
    uint8_t v28, v29, v30, v31, v32, v33, v34, v38, v39, v40, v41, v42;
    bool v36, v37, v108;
    struct s_14559bed0_39 *v44;
    struct s_144da31b0_0 *v46, *v51, *v56, *v61, *v66, *v71, *v76, *v81, *v86, *v91, *v96, *v101;
    void *v48, *v49, *v53, *v54, *v58, *v59, *v63, *v64, *v68, *v69, *v73, *v74, *v78, *v79, *v83, *v84,
        *v88, *v89, *v93, *v94, *v98, *v99, *v103, *v104;
    uint8_t local_4c8[112];
    uint8_t local_458[772];
    uint8_t local_de[29];

    v1 = *(ptr_u *)(a1->f0x8_64 + 64);
    v2 = (struct s_14559bed0_34 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x1324c9da);
    v3 = f32_max_x86(a1->f0xaa4_f32, a1->f0xa78_f32);
    ((int8_t (*)(FD_ANYARGS))sub_145350910)((void *)a1 + 2408, a1->f0xa94_32, *(uint32_u *)&g_14abbef40,   &v4);
    v5 = (struct s_14559bed0_32 *)a1->f0x8_64;
    v6 = (struct s_14559bed0_37 *)a1->f0xa40_64;
    v7 = *(float_u *)(*(uint64_u *)(v5->f0x48_64 + 16) + 16) * a1->f0xabc_f32;
    if (v6 == NULL) {
        v8 = a1->f0x14_32;
        if (v8 != 0) {
            v9 = (struct s_144da31b0_0 *)a1->f0x18_64;
            v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
            for (;;) {
                v11 = (struct s_1409519a0_0 *)sub_144da31b0(v9);
                if (v11 != NULL) {
                    sub_1409519a0(v11, 1, 0x7585d45d);
                }
                if (v10 == 24) break;
                v9 = (void *)v9 + 24;
                v10 = v10 - 24;
            }
        }
        a1->f0x14_32 = 0;
        a1->f0x50_32 = 0;
        v12 = a1->f0x64_32;
        if (v12 != 0) {
            v13 = (struct s_144da31b0_0 *)a1->f0x68_64;
            v14 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
            for (;;) {
                v15 = (struct s_1409519a0_0 *)sub_144da31b0(v13);
                if (v15 != NULL) {
                    sub_1409519a0(v15, 1, 0x7585d45d);
                }
                if (v14 == 24) break;
                v13 = (void *)v13 + 24;
                v14 = v14 - 24;
            }
        }
        a1->f0x64_32 = 0;
        a1->f0xa0_32 = 0;
        v16 = a1->f0xb4_32;
        if (v16 != 0) {
            v17 = (struct s_144da31b0_0 *)a1->f0xb8_64;
            v18 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4);
            for (;;) {
                v19 = (struct s_1409519a0_0 *)sub_144da31b0(v17);
                if (v19 != NULL) {
                    sub_1409519a0(v19, 1, 0x7585d45d);
                }
                if (v18 == 24) break;
                v17 = (void *)v17 + 24;
                v18 = v18 - 24;
            }
        }
        a1->f0xb4_32 = 0;
        a1->f0xf0_32 = 0;
        v20 = a1->f0x104_32;
        if (v20 != 0) {
            v21 = (struct s_144da31b0_0 *)a1->f0x108_64;
            v22 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4);
            for (;;) {
                v23 = (struct s_1409519a0_0 *)sub_144da31b0(v21);
                if (v23 != NULL) {
                    sub_1409519a0(v23, 1, 0x7585d45d);
                }
                if (v22 == 24) break;
                v21 = (void *)v21 + 24;
                v22 = v22 - 24;
            }
        }
        a1->f0x104_32 = 0;
        a1->f0x140_32 = 0;
        v24 = a1->f0x154_32;
        if (v24 != 0) {
            v25 = (struct s_144da31b0_0 *)a1->f0x158_64;
            v26 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 4);
            for (;;) {
                v27 = (struct s_1409519a0_0 *)sub_144da31b0(v25);
                if (v27 != NULL) {
                    sub_1409519a0(v27, 1, 0x7585d45d);
                }
                if (v26 == 24) break;
                v25 = (void *)v25 + 24;
                v26 = v26 - 24;
            }
        }
        a1->f0x154_32 = 0;
        a1->f0x190_32 = 0;
    } else {
        v28 = a1->f0xaef_8;
        if (v28 != 1) {
            v29 = 0;
            v30 = 0;
        } else {
            v30 = 1;
            if (as_f32((uint32_t)v4) > 0.4f) {
                v29 = 1;
            } else if (v5->f0x3968_f32 > 0.01f) {
                v29 = 1;
            } else {
                v29 = v5->f0x3964_f32 > 0.05f;
                v30 = 0;
            }
        }
        v31 = a1->f0x5c_8;
        v32 = (as_f32((uint32_t)v4) > 0.4f) & v28;
        v33 = a1->f0xac_8;
        v34 = (v28 ^ 1) | !(a1->f0xa88_f32 > 0.0f);
        v35 = v34 ^ 1;
        v36 = v29 != 0;
        v37 = v30 != 0;
        a1->f0x5c_8 = v37 ? 0 : (v31 == 255 ? 255 : (uint32_t)(uint8_t)(v31 + 1));
        a1->f0x5d_8 = 1;
        a1->f0xac_8 = v36 ? 0 : (v33 == 255 ? 255 : (uint32_t)(uint8_t)(v33 + 1));
        a1->f0xad_8 = 1;
        if (v32 != 0) {
            v38 = 0;
            v39 = 0;
        } else {
            v40 = a1->f0xfc_8;
            v41 = a1->f0x14c_8;
            v38 = v40 == 255 ? 255 : (uint32_t)(uint8_t)(v40 + 1);
            v39 = v41 == 255 ? 255 : (uint32_t)(uint8_t)(v41 + 1);
        }
        a1->f0xfc_8 = v38;
        a1->f0xfd_8 = 1;
        a1->f0x14c_8 = v39;
        a1->f0x14d_8 = 1;
        v42 = a1->f0x19c_8;
        a1->f0x19c_8 = ((uint8_t)(v37 ? v35 : (v34 != 0 ? v35 : (v36 ? v35 : (uint32_t)v32))) & 1) == 0 ? (v42 == 255 ? 255 : (uint32_t)(uint8_t)(v42 + 1)) : 0;
        a1->f0x19d_8 = 1;
        sub_1451e3290(v5, 13, (void *)a1 + 16, v6->f0x24_64, a1, 300, 0xffffffff, 300, v7);
        sub_1451e3290(a1->f0x8_64, 13, (void *)a1 + 96, *(uint64_u *)(a1->f0xa40_64 + 44), a1, 300, 0xffffffff, 300, v7);
        sub_1451e3290(a1->f0x8_64, 13, (void *)a1 + 176, *(uint64_u *)(a1->f0xa40_64 + 108), a1, 100, 0xffffffff, 100, v7);
        sub_1451e3290(a1->f0x8_64, 13, (void *)a1 + 336, *(uint64_u *)(a1->f0xa40_64 + 156), a1, 100, 0xffffffff, 100, v7);
        if (a1->f0xaea_8 == 1) {
            sub_1451e3290(a1->f0x8_64, 13, (void *)a1 + 256, *(uint64_u *)(a1->f0xa40_64 + 100), a1, 100, 0xffffffff, 100, v7);
        }
    }
    *(v256_u *)&local_4c8[72] = v_add64x4(v_shuffle64x4(zext256_64((uint64_t)a1), zext256_64((uint64_t)a1), 0, 0, 0, 0), *(v256_u *)&g_14617db00);
    *(ptr_u *)&local_4c8[104] = (void *)a1 + 336;
    v43 = 0;
    do {
        v44 = *(ptr_u *)(local_4c8 + v43 + 72);
        v45 = v44->f0x4_32;
        if (v45 == 0) goto continue_b13;
        v46 = (struct s_144da31b0_0 *)v44->f0x8_64;
        v47 = ((uint64_t)v45 << 3) + ((uint64_t)v45 << 4);
        do {
            v48 = (void *)sub_144da31b0(v46);
            if (v48 != NULL) {
                v49 = *(ptr_u *)v48;
                VTCALL(v49, 3)(v48, 0xea0151dc, v49);
            }
            v46 = (void *)v46 + 24;
            v47 = v47 - 24;
        } while (v47 != 0);
        v50 = v44->f0x4_32;
        if (v50 == 0) goto continue_b13;
        v51 = (struct s_144da31b0_0 *)v44->f0x8_64;
        v52 = ((uint64_t)v50 << 3) + ((uint64_t)v50 << 4);
        do {
            v53 = (void *)sub_144da31b0(v51);
            if (v53 != NULL) {
                v54 = *(ptr_u *)v53;
                VTCALL(v54, 3)(v53, 0x1c827266, v54);
            }
            v51 = (void *)v51 + 24;
            v52 = v52 - 24;
        } while (v52 != 0);
        v55 = v44->f0x4_32;
        if (v55 == 0) goto continue_b13;
        v56 = (struct s_144da31b0_0 *)v44->f0x8_64;
        v57 = ((uint64_t)v55 << 3) + ((uint64_t)v55 << 4);
        do {
            v58 = (void *)sub_144da31b0(v56);
            if (v58 != NULL) {
                v59 = *(ptr_u *)v58;
                VTCALL(v59, 3)(v58, 0xeee29d5c, v59);
            }
            v56 = (void *)v56 + 24;
            v57 = v57 - 24;
        } while (v57 != 0);
        v60 = v44->f0x4_32;
        if (v60 == 0) goto continue_b13;
        v61 = (struct s_144da31b0_0 *)v44->f0x8_64;
        v62 = ((uint64_t)v60 << 3) + ((uint64_t)v60 << 4);
        do {
            v63 = (void *)sub_144da31b0(v61);
            if (v63 != NULL) {
                v64 = *(ptr_u *)v63;
                VTCALL(v64, 3)(v63, 0x2c91ef87, v64);
            }
            v61 = (void *)v61 + 24;
            v62 = v62 - 24;
        } while (v62 != 0);
        v65 = v44->f0x4_32;
        if (v65 == 0) goto continue_b13;
        v66 = (struct s_144da31b0_0 *)v44->f0x8_64;
        v67 = ((uint64_t)v65 << 3) + ((uint64_t)v65 << 4);
        do {
            v68 = (void *)sub_144da31b0(v66);
            if (v68 != NULL) {
                v69 = *(ptr_u *)v68;
                VTCALL(v69, 3)(v68, 0x692941b5, v69);
            }
            v66 = (void *)v66 + 24;
            v67 = v67 - 24;
        } while (v67 != 0);
        v70 = v44->f0x4_32;
        if (v70 == 0) goto continue_b13;
        v71 = (struct s_144da31b0_0 *)v44->f0x8_64;
        v72 = ((uint64_t)v70 << 3) + ((uint64_t)v70 << 4);
        do {
            v73 = (void *)sub_144da31b0(v71);
            if (v73 != NULL) {
                v74 = *(ptr_u *)v73;
                VTCALL(v74, 3)(v73, 0x6d6d8bc6, v74);
            }
            v71 = (void *)v71 + 24;
            v72 = v72 - 24;
        } while (v72 != 0);
        v75 = v44->f0x4_32;
        if (v75 == 0) goto continue_b13;
        v76 = (struct s_144da31b0_0 *)v44->f0x8_64;
        v77 = ((uint64_t)v75 << 3) + ((uint64_t)v75 << 4);
        do {
            v78 = (void *)sub_144da31b0(v76);
            if (v78 != NULL) {
                v79 = *(ptr_u *)v78;
                VTCALL(v79, 3)(v78, 0xc90eacc2, v79);
            }
            v76 = (void *)v76 + 24;
            v77 = v77 - 24;
        } while (v77 != 0);
        v80 = v44->f0x4_32;
        if (v80 == 0) goto continue_b13;
        v81 = (struct s_144da31b0_0 *)v44->f0x8_64;
        v82 = ((uint64_t)v80 << 3) + ((uint64_t)v80 << 4);
        do {
            v83 = (void *)sub_144da31b0(v81);
            if (v83 != NULL) {
                v84 = *(ptr_u *)v83;
                VTCALL(v84, 3)(v83, 0xafa61eb9, v84);
            }
            v81 = (void *)v81 + 24;
            v82 = v82 - 24;
        } while (v82 != 0);
        v85 = v44->f0x4_32;
        if (v85 == 0) goto continue_b13;
        v86 = (struct s_144da31b0_0 *)v44->f0x8_64;
        v87 = ((uint64_t)v85 << 3) + ((uint64_t)v85 << 4);
        do {
            v88 = (void *)sub_144da31b0(v86);
            if (v88 != NULL) {
                v89 = *(ptr_u *)v88;
                VTCALL(v89, 3)(v88, 0x7c8c44fc, v89);
            }
            v86 = (void *)v86 + 24;
            v87 = v87 - 24;
        } while (v87 != 0);
        v90 = v44->f0x4_32;
        if (v90 == 0) goto continue_b13;
        v91 = (struct s_144da31b0_0 *)v44->f0x8_64;
        v92 = ((uint64_t)v90 << 3) + ((uint64_t)v90 << 4);
        do {
            v93 = (void *)sub_144da31b0(v91);
            if (v93 != NULL) {
                v94 = *(ptr_u *)v93;
                VTCALL(v94, 3)(v93, 0xdf1f30b4, v94);
            }
            v91 = (void *)v91 + 24;
            v92 = v92 - 24;
        } while (v92 != 0);
        v95 = v44->f0x4_32;
        if (v95 == 0) goto continue_b13;
        v96 = (struct s_144da31b0_0 *)v44->f0x8_64;
        v97 = ((uint64_t)v95 << 3) + ((uint64_t)v95 << 4);
        do {
            v98 = (void *)sub_144da31b0(v96);
            if (v98 != NULL) {
                v99 = *(ptr_u *)v98;
                VTCALL(v99, 3)(v98, 0x8f70737e, v99);
            }
            v96 = (void *)v96 + 24;
            v97 = v97 - 24;
        } while (v97 != 0);
        v100 = v44->f0x4_32;
        if (v100 == 0) goto continue_b13;
        v101 = (struct s_144da31b0_0 *)v44->f0x8_64;
        v102 = ((uint64_t)v100 << 3) + ((uint64_t)v100 << 4);
        for (;;) {
            v103 = (void *)sub_144da31b0(v101);
            if (v103 != NULL) {
                v104 = *(ptr_u *)v103;
                VTCALL(v104, 3)(v103, 0x5ac521ed, v104);
            }
            if (v102 == 24) break;
            v101 = (void *)v101 + 24;
            v102 = v102 - 24;
        }
    continue_b13:
        sub_1451e3040(a1, v44);
        v43 = v43 + 8;
    } while (v43 != 40);
    v105 = (struct s_14559bed0_32 *)a1->f0x8_64;
    if ((*(uint32_u *)(*(uint64_u *)(v105->f0x48_64 + 16) + 4) & 3) != 1) {
        return;
    }
    if ((*(uint8_t *)(v105->f0x40_64 + 1664) & 8) == 0) {
        return;
    }
    v106 = *(uint32_u *)&g_14abbef40;
    if (v106 - a1->f0xa60_32 < 100) {
        return;
    }
    v107 = (struct s_14559bed0_37 *)a1->f0xa40_64;
    v108 = v107 == NULL;
    if (v108) {
        v109 = 0.0f;
    } else {
        v109 = v107->f0x78_f32;
    }
    v110 = a1->f0xaa0_f32;
    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v110) ^ u128(0x8000000080000000, 0x8000000080000000))), v110) * v109 > 32.0f)) {
        return;
    }
    v111 = f32_min_x86(1.0f, v3 * (v7 + v7));
    if (v111 > 0.05f) {
        if (v108) {
            v112 = v106;
        } else {
            sub_1452b3070(local_458);
            *(uint8_t *)&local_de[22] = 0;
            *(uint32_u *)&local_458[768] = (uint32_t)sub_140638fe0((uint8_t)a1->f0xa28_32, 22, 1);
            *(uint8_t *)&local_de[28] = *(uint8_t *)&local_de[28] | 2;
            v113 = as_f32((as_u32(v111) & 0x7fffff) | 0x3f800000);
            *(uint32_u *)&local_458[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v111 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v113, f32_fma(v113, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v111) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x9f20b1b1, (*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 64) + 1664) & 0x10) >> 4,   &v114);
            *(uint32_u *)&local_de[18] = v114;
            sub_1404a72c0(a1->f0x8_64, *(uint64_u *)(a1->f0xa40_64 + 76), 0, local_458, 1);
            sub_144de1380(local_de);
            v112 = *(uint32_u *)&g_14abbef40;
        }
        a1->f0xa60_32 = v112;
    }
    return;
}
