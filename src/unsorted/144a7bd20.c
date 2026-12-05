#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a7bd20.h"
#include "unsorted/140006000.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140da58e0.h"
#include "unsorted/1410e6580.h"
#include "unsorted/1440a4180.h"

void sub_144a7bd20(struct s_144a7bd20_0 *a1, struct s_144a7bd20_1 *a2, void *a3)
{
    struct s_144a7bd20_33 *v1;
    int32_t v2, v10, v26, v38, v58, v77, v92;
    void *v3, *v6, *v7, *v8, *v15, *v19, *v23, *v30, *v34, *v42, *v46, *v50, *v53, *v54, *v57, *v64, *v68,
        *v72, *v76, *v82, *v86, *v91, *v97, *v101;
    uint64_t v4, v12, v16, v17, v20, v21, v24, v25, v27, v31, v32, v35, v36, v39, v43, v44, v47, v48,
        v51, v56, v60, v65, v66, v69, v70, v73, v74, v75, v78, v83, v84, v87, v88, v90, v93, v98, v99,
        v102, v103;
    struct s_144a7bd20_32 *v5, *v52, *v61, *v79, *v94;
    uint32_t v9, v13, v28, v40, v55, v62, v80, v95;
    int64_t v11, v59;
    struct s_144a7bd20_34 *v14, *v18, *v22, *v29, *v33, *v37, *v41, *v45, *v49, *v63, *v67, *v71, *v81,
        *v85, *v89, *v96, *v100, *v104;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)(a1->f0x0_64 + 8);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_32;
    if (a3 == NULL) {
        if (v2 < 1) {
            return;
        }
        v3 = (void *)v1->f0x0_64;
        v4 = 0;
        do {
            v5 = (struct s_144a7bd20_32 *)a1->f0x0_64;
            v6 = (void *)v5->f0x0_64;
            if (*(uint32_u *)(v6 + ((uint64_t)*(uint16_u *)(*(uint64_u *)v5->f0x8_64 + v4 + 10) << 2)) == -1) goto continue_b73;
            v7 = v3 + v4;
            v8 = v7 + 4;
            v9 = *(uint32_u *)v8;
            if (v9 == 0x98e1750c) {
                if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)v7, &local_16c) == 0) goto continue_b73;
                v10 = local_16c;
                if ((*(uint8_t *)(a2->f0x28_64 + (int64_t)v10 * 80 + 64) & 7) == 0) goto continue_b73;
                v11 = v10 + a1->f0x10_32;
                v12 = *(uint16_u *)(v7 + 10);
                v13 = *(uint32_u *)v8;
                if (v13 == 0x7aaa9f60) {
                    v14 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v15 = (void *)v14->f0x0_64;
                    v16 = v14->f0x1d8_32;
                    local_118 = *(uint128_t *)(v6 + (v12 << 2));
                    v17 = (uint64_t)&local_118;
                    sub_1440a8f50(v15, v16, v11, v17);
                    goto continue_b73;
                }
                if (v13 == 0xf791a95f) {
                    v18 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v19 = (void *)v18->f0x0_64;
                    v20 = v18->f0x1d8_32;
                    local_128 = *(uint128_t *)(v6 + (v12 << 2));
                    v21 = (uint64_t)&local_128;
                    sub_1440a4180(v19, v20, v11, v21);
                    goto continue_b73;
                }
                if (v13 != 0x98e1750c) goto continue_b73;
                v22 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                v23 = (void *)v22->f0x0_64;
                v24 = v22->f0x1d8_32;
                local_138 = *(uint128_t *)(v6 + (v12 << 2));
                v25 = (uint64_t)&local_138;
            } else if (v9 == 0x7aaa9f60) {
                if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)v7, &local_16c) == 0) goto continue_b73;
                v26 = local_16c;
                if ((*(uint8_t *)(a2->f0x28_64 + (int64_t)v26 * 80 + 65) & 7) == 0) goto continue_b73;
                v11 = v26 + a1->f0x10_32;
                v27 = *(uint16_u *)(v7 + 10);
                v28 = *(uint32_u *)v8;
                if (v28 == 0x7aaa9f60) {
                    v29 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v30 = (void *)v29->f0x0_64;
                    v31 = v29->f0x1d8_32;
                    local_e8 = *(uint128_t *)(v6 + (v27 << 2));
                    v32 = (uint64_t)&local_e8;
                    sub_1440a8f50(v30, v31, v11, v32);
                    goto continue_b73;
                }
                if (v28 == 0xf791a95f) {
                    v33 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v34 = (void *)v33->f0x0_64;
                    v35 = v33->f0x1d8_32;
                    local_f8 = *(uint128_t *)(v6 + (v27 << 2));
                    v36 = (uint64_t)&local_f8;
                    sub_1440a4180(v34, v35, v11, v36);
                    goto continue_b73;
                }
                if (v28 != 0x98e1750c) goto continue_b73;
                v37 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                v23 = (void *)v37->f0x0_64;
                v24 = v37->f0x1d8_32;
                local_108 = *(uint128_t *)(v6 + (v27 << 2));
                v25 = (uint64_t)&local_108;
            } else {
                if (v9 != 0xf791a95f) goto continue_b73;
                if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)v7, &local_16c) == 0) goto continue_b73;
                v38 = local_16c;
                if ((*(uint8_t *)(a2->f0x28_64 + (int64_t)v38 * 80 + 64) & 0x70) == 0) goto continue_b73;
                v11 = v38 + a1->f0x10_32;
                v39 = *(uint16_u *)(v7 + 10);
                v40 = *(uint32_u *)v8;
                if (v40 == 0x7aaa9f60) {
                    v41 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v42 = (void *)v41->f0x0_64;
                    v43 = v41->f0x1d8_32;
                    local_148 = *(uint128_t *)(v6 + (v39 << 2));
                    v44 = (uint64_t)&local_148;
                    sub_1440a8f50(v42, v43, v11, v44);
                    goto continue_b73;
                }
                if (v40 == 0xf791a95f) {
                    v45 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v46 = (void *)v45->f0x0_64;
                    v47 = v45->f0x1d8_32;
                    local_158 = *(uint128_t *)(v6 + (v39 << 2));
                    v48 = (uint64_t)&local_158;
                    sub_1440a4180(v46, v47, v11, v48);
                    goto continue_b73;
                }
                if (v40 != 0x98e1750c) goto continue_b73;
                v49 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                v23 = (void *)v49->f0x0_64;
                v24 = v49->f0x1d8_32;
                local_168 = *(uint128_t *)(v6 + (v39 << 2));
                v25 = (uint64_t)&local_168;
            }
            sub_1410e6580(v23, v24, v11, v25);
        continue_b73:
            v4 = v4 + 12;
        } while (((uint64_t)(uint32_t)v2 << 2) + ((uint64_t)(uint32_t)v2 << 3) != v4);
    } else {
        if (v2 < 1) {
            return;
        }
        v50 = (void *)v1->f0x0_64;
        v51 = 0;
        do {
            local_16c = 0x3f800000;
            v52 = (struct s_144a7bd20_32 *)a1->f0x0_64;
            if (*(uint32_u *)(v52->f0x0_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)v52->f0x8_64 + v51 + 10) << 2)) == -1) goto continue_b38;
            v53 = v50 + v51;
            v54 = v53 + 4;
            v55 = *(uint32_u *)v54;
            if (v55 == 0x98e1750c) {
                v56 = *(uint32_u *)v53;
                v57 = *(ptr_u *)a3;
                local_178 = (uint64_t)&local_16c;
                if ((uint8_t)VTCALL(v57, 5)(a3, 0x98e1750c, v56)   == 0) goto continue_b38;
                if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)v53, &local_170) == 0) goto continue_b38;
                v58 = local_170;
                if ((*(uint8_t *)(a2->f0x28_64 + (int64_t)v58 * 80 + 64) & 7) == 0) goto continue_b38;
                v59 = v58 + a1->f0x10_32;
                v60 = *(uint16_u *)(v53 + 10);
                v61 = (struct s_144a7bd20_32 *)a1->f0x0_64;
                v62 = *(uint32_u *)v54;
                if (v62 == 0x7aaa9f60) {
                    v63 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v64 = (void *)v63->f0x0_64;
                    v65 = v63->f0x1d8_32;
                    local_88 = *(uint128_t *)(v61->f0x0_64 + (v60 << 2));
                    v66 = (uint64_t)&local_88;
                    sub_1440a8f50(v64, v65, v59, v66);
                    goto continue_b38;
                }
                if (v62 == 0xf791a95f) {
                    v67 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v68 = (void *)v67->f0x0_64;
                    v69 = v67->f0x1d8_32;
                    local_98 = *(uint128_t *)(v61->f0x0_64 + (v60 << 2));
                    v70 = (uint64_t)&local_98;
                    sub_1440a4180(v68, v69, v59, v70);
                    goto continue_b38;
                }
                if (v62 != 0x98e1750c) goto continue_b38;
                v71 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                v72 = (void *)v71->f0x0_64;
                v73 = v71->f0x1d8_32;
                local_a8 = *(uint128_t *)(v61->f0x0_64 + (v60 << 2));
                v74 = (uint64_t)&local_a8;
            } else if (v55 == 0x7aaa9f60) {
                v75 = *(uint32_u *)v53;
                v76 = *(ptr_u *)a3;
                local_178 = (uint64_t)&local_16c;
                if ((uint8_t)VTCALL(v76, 5)(a3, 0x7aaa9f60, v75)   == 0) goto continue_b38;
                if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)v53, &local_170) == 0) goto continue_b38;
                v77 = local_170;
                if ((*(uint8_t *)(a2->f0x28_64 + (int64_t)v77 * 80 + 65) & 7) == 0) goto continue_b38;
                v59 = v77 + a1->f0x10_32;
                v78 = *(uint16_u *)(v53 + 10);
                v79 = (struct s_144a7bd20_32 *)a1->f0x0_64;
                v80 = *(uint32_u *)v54;
                if (v80 == 0x7aaa9f60) {
                    v81 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v82 = (void *)v81->f0x0_64;
                    v83 = v81->f0x1d8_32;
                    local_58 = *(uint128_t *)(v79->f0x0_64 + (v78 << 2));
                    v84 = (uint64_t)&local_58;
                    sub_1440a8f50(v82, v83, v59, v84);
                    goto continue_b38;
                }
                if (v80 == 0xf791a95f) {
                    v85 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v86 = (void *)v85->f0x0_64;
                    v87 = v85->f0x1d8_32;
                    local_68 = *(uint128_t *)(v79->f0x0_64 + (v78 << 2));
                    v88 = (uint64_t)&local_68;
                    sub_1440a4180(v86, v87, v59, v88);
                    goto continue_b38;
                }
                if (v80 != 0x98e1750c) goto continue_b38;
                v89 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                v72 = (void *)v89->f0x0_64;
                v73 = v89->f0x1d8_32;
                local_78 = *(uint128_t *)(v79->f0x0_64 + (v78 << 2));
                v74 = (uint64_t)&local_78;
            } else {
                if (v55 != 0xf791a95f) goto continue_b38;
                v90 = *(uint32_u *)v53;
                v91 = *(ptr_u *)a3;
                local_178 = (uint64_t)&local_16c;
                if ((uint8_t)VTCALL(v91, 5)(a3, 0xf791a95f, v90)   == 0) goto continue_b38;
                if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)v53, &local_170) == 0) goto continue_b38;
                v92 = local_170;
                if ((*(uint8_t *)(a2->f0x28_64 + (int64_t)v92 * 80 + 64) & 0x70) == 0) goto continue_b38;
                v59 = v92 + a1->f0x10_32;
                v93 = *(uint16_u *)(v53 + 10);
                v94 = (struct s_144a7bd20_32 *)a1->f0x0_64;
                v95 = *(uint32_u *)v54;
                if (v95 == 0x7aaa9f60) {
                    v96 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v97 = (void *)v96->f0x0_64;
                    v98 = v96->f0x1d8_32;
                    local_b8 = *(uint128_t *)(v94->f0x0_64 + (v93 << 2));
                    v99 = (uint64_t)&local_b8;
                    sub_1440a8f50(v97, v98, v59, v99);
                    goto continue_b38;
                }
                if (v95 == 0xf791a95f) {
                    v100 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v101 = (void *)v100->f0x0_64;
                    v102 = v100->f0x1d8_32;
                    local_c8 = *(uint128_t *)(v94->f0x0_64 + (v93 << 2));
                    v103 = (uint64_t)&local_c8;
                    sub_1440a4180(v101, v102, v59, v103);
                    goto continue_b38;
                }
                if (v95 != 0x98e1750c) goto continue_b38;
                v104 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                v72 = (void *)v104->f0x0_64;
                v73 = v104->f0x1d8_32;
                local_d8 = *(uint128_t *)(v94->f0x0_64 + (v93 << 2));
                v74 = (uint64_t)&local_d8;
            }
            sub_1410e6580(v72, v73, v59, v74);
        continue_b38:
            v51 = v51 + 12;
        } while (((uint64_t)(uint32_t)v2 << 2) + ((uint64_t)(uint32_t)v2 << 3) != v51);
    }
    return;
}
