#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a11750.h"
#include "unsorted/14001a900.h"
#include "unsorted/1405de930.h"
#include "unsorted/140669640.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/1412cc310.h"
#include "unsorted/144ea72a0.h"

int8_t sub_143a11750(struct s_143a11750_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v12, v17, v21, v22, v28, v33, v37, v39, v40, v41, v46, v55, v56, v61;
    void *v3, *v10, *v13, *v26, *v29, *v38, *v47, *v63;
    uint32_t v7, v8, v9, v11, v18, v19, v20, v23, v24, v25, v27, v34, v35, v36, v42, v43, v44, v45, v52,
        v53, v54, v57, v58, v59, v60, v68, v69, v70;
    uint128_t v14, v15, v16, v30, v31, v32, v48, v49, v50, v62, v64, v65, v66;
    uint8_t v51, v67;
    uint32_t local_178;
    uint32_t local_174;
    uint8_t local_170[8];
    uint64_t local_168;
    uint64_t local_160;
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

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((v1 & 0x1fffffffe0) == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab83ed8;
        v4 = (v1 >> 5) & 0xffffffff;
        if ((uint8_t)a2 == 0) {
            v5 = 0;
            v2 = 0;
            do {
                v6 = v5 << 2;
                v7 = *(uint32_u *)(v3 + v6);
                v8 = ctz32(v7);
                if (v8 > 31) goto continue_b26;
                v9 = v8;
                v10 = *(ptr_u *)&g_14ab83ed0;
                v11 = 0xffffffff;
                do {
                    if (((uint8_t)v2 & 1) != 0) goto continue_b25;
                    v12 = (uint64_t)(v9 | ((uint32_t)v5 << 5)) * 592 + (uint64_t)v10;
                    if ((*(uint8_t *)(v12 + 292) & 1) == 0) goto continue_b25;
                    local_158 = *(uint128_t *)(v12 + 32);
                    v13 = (void *)a1->f0x18_64;
                    if (v13 == NULL) goto continue_b25;
                    v14 = *(uint128_t *)((void *)a1 + 144);
                    v15 = *(uint128_t *)((void *)a1 + 160);
                    v16 = local_158;
                    local_168 = v2;
                    *(uint8_t *)local_170 = a2;
                    local_160 = (uint64_t)a1;
                    local_f8 = v15;
                    local_e8 = v14;
                    local_58 = v16;
                    local_68 = v16;
                    if ((uint8_t)sub_144ea88c0(&local_e8, &local_f8, &local_58, &local_68) == 0) {
                        v2 = local_168;
                        a1 = (struct s_143a11750_0 *)local_160;
                        a2 = ((uint64_t)&local_f8 & 0xffffffffffffff00) | *(uint8_t *)local_170;
                    } else {
                        v17 = VCALL(v13, 8)(v13, &local_158, &local_58, &local_68);
                        v2 = (uint8_t)v17 != 0 ? 1 : (uint32_t)(uint8_t)local_168;
                        v3 = *(ptr_u *)&g_14ab83ed8;
                        v10 = *(ptr_u *)&g_14ab83ed0;
                        a1 = (struct s_143a11750_0 *)local_160;
                        a2 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)local_170;
                    }
                continue_b25:
                    v18 = v11 & ~((uint32_t)1 << (v9 & 0x1f));
                    v19 = *(uint32_u *)(v3 + v6) & v18;
                    v20 = ctz32(v19);
                    v9 = v20;
                    v11 = v18;
                } while (v9 < 32);
            continue_b26:
                v5 = v5 + 1;
            } while (v5 != v4);
        } else {
            v21 = 0;
            v2 = 0;
            do {
                v22 = v21 << 2;
                v23 = *(uint32_u *)(v3 + v22);
                v24 = ctz32(v23);
                if (v24 > 31) goto continue_b13;
                v25 = v24;
                v26 = *(ptr_u *)&g_14ab83ed0;
                v27 = 0xffffffff;
                do {
                    if (((uint8_t)v2 & 1) != 0) goto continue_b12;
                    v28 = (uint64_t)(v25 | ((uint32_t)v21 << 5)) * 592 + (uint64_t)v26;
                    if ((*(uint32_u *)(v28 + 292) & 0x401) != 1) goto continue_b12;
                    local_158 = *(uint128_t *)(v28 + 32);
                    v29 = (void *)a1->f0x18_64;
                    if (v29 == NULL) goto continue_b12;
                    v30 = *(uint128_t *)((void *)a1 + 144);
                    v31 = *(uint128_t *)((void *)a1 + 160);
                    v32 = local_158;
                    local_168 = v2;
                    *(uint8_t *)local_170 = a2;
                    local_160 = (uint64_t)a1;
                    local_88 = v31;
                    local_78 = v30;
                    local_98 = v32;
                    local_a8 = v32;
                    if ((uint8_t)sub_144ea88c0(&local_78, &local_88, &local_98, &local_a8) == 0) {
                        v2 = local_168;
                        a1 = (struct s_143a11750_0 *)local_160;
                        a2 = ((uint64_t)&local_88 & 0xffffffffffffff00) | *(uint8_t *)local_170;
                    } else {
                        v33 = VCALL(v29, 8)(v29, &local_158, &local_98, &local_a8);
                        v2 = (uint8_t)v33 != 0 ? 1 : (uint32_t)(uint8_t)local_168;
                        v3 = *(ptr_u *)&g_14ab83ed8;
                        v26 = *(ptr_u *)&g_14ab83ed0;
                        a1 = (struct s_143a11750_0 *)local_160;
                        a2 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)local_170;
                    }
                continue_b12:
                    v34 = v27 & ~((uint32_t)1 << (v25 & 0x1f));
                    v35 = *(uint32_u *)(v3 + v22) & v34;
                    v36 = ctz32(v35);
                    v25 = v36;
                    v27 = v34;
                } while (v25 < 32);
            continue_b13:
                v21 = v21 + 1;
            } while (v21 != v4);
        }
        if (((uint8_t)v2 & 1) != 0) {
            return 1 & 1;
        }
    }
    v37 = *(uint64_u *)&g_14ab83f20 + 31;
    if ((v37 & 0x1fffffffe0) == 0) {
        return 0 & 1;
    }
    v38 = *(ptr_u *)&g_14ab83f08;
    v39 = (v37 >> 5) & 0xffffffff;
    if ((uint8_t)a2 == 0) {
        v40 = 0;
        do {
            v41 = v40 << 2;
            v42 = ctz32(*(uint32_u *)(v38 + v41));
            if (v42 >= 32) goto continue_b48;
            *(uint64_u *)local_170 = *(uint64_u *)&g_14ab83f00;
            v43 = 0xffffffff;
            v44 = v42;
            v45 = (uint32_t)v40 << 5;
            for (;;) {
                if (((uint8_t)v2 & 1) == 0) {
                    local_178 = v43;
                    v46 = (uint64_t)(v44 | v45) * 304 + *(uint64_u *)local_170;
                    if ((*(uint8_t *)(v46 + 292) & 1) != 0) {
                        local_158 = *(uint128_t *)(v46 + 32);
                        v47 = (void *)a1->f0x18_64;
                        if (v47 != NULL) {
                            v48 = *(uint128_t *)((void *)a1 + 144);
                            v49 = *(uint128_t *)((void *)a1 + 160);
                            v50 = local_158;
                            local_168 = v2;
                            local_160 = (uint64_t)a1;
                            local_174 = v45;
                            local_118 = v49;
                            local_108 = v48;
                            local_128 = v50;
                            local_b8 = v50;
                            if ((uint8_t)sub_144ea88c0(&local_108, &local_118, &local_128, &local_b8) == 0) {
                                v2 = local_168;
                                a1 = (struct s_143a11750_0 *)local_160;
                            } else {
                                v51 = (uint8_t)VCALL(v47, 8)(v47, &local_158, &local_128, &local_b8);
                                v38 = *(ptr_u *)&g_14ab83f08;
                                a1 = (struct s_143a11750_0 *)local_160;
                                v52 = (uint8_t)local_168;
                                *(uint64_u *)local_170 = *(uint64_u *)&g_14ab83f00;
                                v2 = v51 != 0 ? 1 : v52;
                            }
                            v45 = local_174;
                        }
                    }
                    v43 = local_178;
                }
                v53 = v43 & ~((uint32_t)1 << (v44 & 0x1f));
                v54 = ctz32(*(uint32_u *)(v38 + v41) & v53);
                if (v54 > 31) break;
                v43 = v53;
                v44 = v54;
            }
        continue_b48:
            v40 = v40 + 1;
        } while (v40 != v39);
    } else {
        v55 = 0;
        do {
            v56 = v55 << 2;
            v57 = ctz32(*(uint32_u *)(v38 + v56));
            if (v57 >= 32) goto continue_b32;
            *(uint64_u *)local_170 = *(uint64_u *)&g_14ab83f00;
            v58 = v57;
            v59 = 0xffffffff;
            v60 = (uint32_t)v55 << 5;
            for (;;) {
                if (((uint8_t)v2 & 1) == 0) {
                    local_178 = v59;
                    v61 = (uint64_t)(v58 | v60) * 304 + *(uint64_u *)local_170;
                    if ((*(uint32_u *)(v61 + 292) & 0x401) == 1) {
                        v62 = *(uint128_t *)(v61 + 32);
                        local_174 = v60;
                        local_158 = v62;
                        v63 = (void *)a1->f0x18_64;
                        if (v63 != NULL) {
                            v64 = *(uint128_t *)((void *)a1 + 144);
                            v65 = *(uint128_t *)((void *)a1 + 160);
                            v66 = local_158;
                            local_168 = v2;
                            local_160 = (uint64_t)a1;
                            local_148 = v65;
                            local_138 = v64;
                            local_c8 = v66;
                            local_d8 = v66;
                            if ((uint8_t)sub_144ea88c0(&local_138, &local_148, &local_c8, &local_d8) == 0) {
                                v2 = local_168;
                                a1 = (struct s_143a11750_0 *)local_160;
                            } else {
                                v67 = (uint8_t)VCALL(v63, 8)(v63, &local_158, &local_c8, &local_d8);
                                v38 = *(ptr_u *)&g_14ab83f08;
                                a1 = (struct s_143a11750_0 *)local_160;
                                v68 = (uint8_t)local_168;
                                *(uint64_u *)local_170 = *(uint64_u *)&g_14ab83f00;
                                v2 = v67 != 0 ? 1 : v68;
                            }
                        }
                        v60 = local_174;
                    }
                    v59 = local_178;
                }
                v69 = v59 & ~((uint32_t)1 << (v58 & 0x1f));
                v70 = ctz32(*(uint32_u *)(v38 + v56) & v69);
                if (v70 > 31) break;
                v58 = v70;
                v59 = v69;
            }
        continue_b32:
            v55 = v55 + 1;
        } while (v55 != v39);
    }
    return (uint8_t)v2 & 1;
}
