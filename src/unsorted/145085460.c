#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145085460.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401c2850.h"
#include "unsorted/1401c3760.h"
#include "unsorted/1406e0920.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/145085f20.h"
#include "unsorted/145086050.h"

int8_t sub_145085460(struct s_145085460_0 *a1, struct s_145085460_1 *a2)
{
    struct s_145085460_33 *v1;
    uint64_t v2, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v27,
        v28, v29, v30, v32, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49, v50,
        v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64, v66, v68, v69, v70, v71, v72, v73,
        v74, v75, v78, v79;
    uint32_t v3, v4, v26, v31, v33, v34;
    void *v10, *v11, *v19, *v25, *v52, *v62, *v65, *v76;
    struct s_145085460_32 *v45;
    struct s_145085460_35 *v67;
    struct s_145085460_34 *v77, *v80;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    if (a1->f0x8_64 == 0) {
        return 1;
    }
    do {
        sub_145085f20(a1, local_50);
        v1 = *(ptr_u *)local_50;
        if (v1 == NULL) break;
        v2 = *(uint64_u *)&local_50[8];
        v3 = (uint32_t)v2 & 7;
        if (v3 != 3) {
            if (v3 != 5) {
                if (v3 != 2) {
                    if (v3 != 4) continue;
                    v4 = ((uint32_t)v2 >> 16) & 0x3ff;
                    v5 = (v2 >> 26) & 0x3ff;
                    v6 = sub_1406e0920(v2);
                    if (v4 > v5) continue;
                    v7 = v4 << 3;
                    local_88 = v6;
                    v8 = v5 + 1;
                    local_98 = v7;
                    local_78 = v8;
                    v9 = v4;
                    v10 = (void *)v1 + 8;
                    v11 = (void *)v1 + 8;
                    do {
                        if (!((*(uint64_u *)(v6 + (v9 >> 6 << 3)) >> (v9 & 0x3f)) & 1)) goto continue_b94;
                        v12 = (uint64_t)v10 + v7;
                        v13 = *(uint64_u *)v12;
                        if (v13 == 0 || a2->f0x50_64 <= v13 || a2->f0x48_64 > v13) goto continue_b94;
                        v14 = *(uint64_u *)v13;
                        if (((uint8_t)v14 & 1) != 0) {
                            *(uint64_u *)v12 = v14 & 0xfffffffffffffff8;
                        } else {
                            v15 = *(uint64_u *)&g_14abce178;
                            if (((uint8_t)v14 & 2) == 0) {
                                if (v15 > v13) goto continue_b94;
                                if (v15 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v13) goto continue_b94;
                                local_90 = v12;
                                v16 = sub_145086050(a2, v13, a1);
                                v12 = local_90;
                                v7 = local_98;
                                v6 = local_88;
                                v8 = local_78;
                                *(uint64_u *)v12 = v16;
                                if (v13 != v16) goto continue_b94;
                                v15 = *(uint64_u *)&g_14abce178;
                            }
                            if (((v15 <= v12) & (v15 + 0x1fffff >= v12)) != 0 || v15 > v12) goto continue_b94;
                            if (v15 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v12) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v7 + (uint64_t)v11 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                            }
                        }
                    continue_b94:
                        v9 = v9 + 1;
                        v10 = v10 + 8;
                        v11 = v11 + 8;
                    } while (v8 != v9);
                    continue;
                }
                v17 = (v2 >> 3) & 0xfffffffffffffff;
                if (v17 == 0) continue;
                v18 = (uint64_t)&v1->f0x8_32;
                v19 = (void *)v1 + 8;
                for (;;) {
                    v20 = *(uint64_u *)v18;
                    if (v20 != 0 && a2->f0x50_64 > v20 && a2->f0x48_64 <= v20) {
                        v21 = *(uint64_u *)v20;
                        if (((uint8_t)v21 & 1) != 0) {
                            *(uint64_u *)v18 = v21 & 0xfffffffffffffff8;
                        } else {
                            v22 = *(uint64_u *)&g_14abce178;
                            if (((uint8_t)v21 & 2) == 0) {
                                if (v22 > v20) goto L_b3;
                                if (v22 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v20) goto L_b3;
                                v23 = sub_145086050(a2, v20, a1);
                                *(uint64_u *)v18 = v23;
                                if (v20 != v23) goto L_b3;
                                v22 = *(uint64_u *)&g_14abce178;
                                if (((v22 <= v18) & (v22 + 0x1fffff >= v18)) != 0) goto L_b3;
                            } else if (v22 <= v18) {
                                if (v22 + 0x1fffff >= v18) goto L_b3;
                            }
                            if (v22 <= v18) {
                                if (v22 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v18) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v19 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                }
                            }
                        }
                    }
                L_b3:
                    if (v17 == 1) goto continue_b26;
                    v18 = v18 + 8;
                    v19 = v19 + 8;
                    v17 = v17 - 1;
                }
            }
            if (((uint32_t)v2 & 0xff8) == 0) {
                if ((v1->f0x14_8 & 1) != 0) {
                    if (v1->f0x8_32 == 0) continue;
                    v24 = (uint64_t)v1 + 40;
                    v25 = (void *)v24;
                    v26 = 0;
                    do {
                        v27 = *(uint64_u *)v24;
                        if (v27 == 0 || a2->f0x50_64 <= v27 || a2->f0x48_64 > v27) goto continue_b38;
                        v28 = *(uint64_u *)v27;
                        if (((uint8_t)v28 & 1) != 0) {
                            *(uint64_u *)v24 = v28 & 0xfffffffffffffff8;
                        } else {
                            v29 = *(uint64_u *)&g_14abce178;
                            if (((uint8_t)v28 & 2) == 0) {
                                if (v29 > v27) goto continue_b38;
                                if (v29 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v27) goto continue_b38;
                                local_90 = (uint64_t)v25;
                                v30 = sub_145086050(a2, v27, a1);
                                v25 = (void *)local_90;
                                *(uint64_u *)v24 = v30;
                                if (v27 != v30) goto continue_b38;
                                v29 = *(uint64_u *)&g_14abce178;
                            }
                            if (((v29 <= v24) & (v29 + 0x1fffff >= v24)) != 0 || v29 > v24) goto continue_b38;
                            if (v29 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v24) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v25 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                            }
                        }
                    continue_b38:
                        v31 = v26 + 1;
                        v24 = v24 + 8;
                        v25 = v25 + 8;
                        v26 = v31;
                    } while (v26 < v1->f0x8_32);
                    continue;
                }
                v32 = v1->f0x18_64;
                v33 = (uint32_t)v32 & 7;
                if (v33 == 3) {
                    v34 = ((uint32_t)v32 >> 3) & 0x1ff;
                    v35 = v1->f0x8_32 * (uint64_t)v34;
                    if (v35 == 0) continue;
                    v36 = (v32 >> 12) & 0x7ffffffffffff;
                    if (v36 == 0 || v34 == 0) continue;
                    v37 = (uint64_t)v1 + (v35 << 3) + 40;
                    v38 = (uint64_t)v1 + 40;
                    v39 = v34 << 3;
                    local_98 = v36;
                    local_68 = v34;
                    local_70 = v37;
                    local_80 = v39;
                    v40 = v38;
                    v41 = v34;
                    do {
                        local_78 = v40;
                        local_90 = v40;
                        v42 = v36;
                        v43 = v38;
                        v44 = 1;
                        for (;;) {
                            if (((uint8_t)v42 & 1) == 0) goto continue_b14;
                            v45 = *(ptr_u *)v43;
                            if (v45 == NULL || a2->f0x50_64 <= (uint64_t)v45 || a2->f0x48_64 > (uint64_t)v45) goto continue_b14;
                            v46 = v45->f0x0_64;
                            if (((uint8_t)v46 & 1) != 0) {
                                *(uint64_u *)v43 = v46 & 0xfffffffffffffff8;
                            } else {
                                v47 = *(uint64_u *)&g_14abce178;
                                if (((uint8_t)v46 & 2) == 0) {
                                    if (v47 > (uint64_t)v45 || v47 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v45) goto continue_b14;
                                    local_88 = (uint64_t)v45;
                                    v48 = sub_145086050(a2, v45, a1);
                                    v39 = local_80;
                                    v37 = local_70;
                                    v41 = local_68;
                                    v36 = local_98;
                                    *(uint64_u *)v43 = v48;
                                    if (local_88 != v48) goto continue_b14;
                                    v47 = *(uint64_u *)&g_14abce178;
                                }
                                if (((v47 <= v43) & (v47 + 0x1fffff >= v43)) == 0 && v47 <= v43 && v47 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v43) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((local_90 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                }
                            }
                        continue_b14:
                            local_90 = local_90 + 8;
                            if (((v42 > 1) & (v44 < v41)) != 0) {
                                v42 = v42 >> 1;
                                v43 = v43 + 8;
                                v44 = v44 + 1;
                            } else {
                                break;
                            }
                        }
                        v38 = v38 + v39;
                        v40 = local_78 + v39;
                    } while (v38 != v37);
                    continue;
                }
                if (v33 == 2) {
                    v49 = ((v32 >> 3) & 0xfffffffffffffff) * v1->f0x8_32;
                    if (v49 == 0) continue;
                    v50 = (uint64_t)v1 + 40;
                    v51 = v49 << 3;
                    v52 = (void *)v50;
                    do {
                        v53 = *(uint64_u *)v50;
                        if (v53 == 0 || a2->f0x50_64 <= v53 || a2->f0x48_64 > v53) goto continue_b87;
                        v54 = *(uint64_u *)v53;
                        if (((uint8_t)v54 & 1) != 0) {
                            *(uint64_u *)v50 = v54 & 0xfffffffffffffff8;
                        } else {
                            v55 = *(uint64_u *)&g_14abce178;
                            if (((uint8_t)v54 & 2) == 0) {
                                if (v55 > v53) goto continue_b87;
                                if (v55 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v53) goto continue_b87;
                                v56 = sub_145086050(a2, v53, a1);
                                *(uint64_u *)v50 = v56;
                                if (v53 != v56) goto continue_b87;
                                v55 = *(uint64_u *)&g_14abce178;
                            }
                            if (((v55 <= v50) & (v55 + 0x1fffff >= v50)) != 0 || v55 > v50) goto continue_b87;
                            if (v55 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v50) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v52 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                            }
                        }
                    continue_b87:
                        v50 = v50 + 8;
                        v51 = v51 - 8;
                        v52 = v52 + 8;
                    } while (v51 != 0);
                    continue;
                }
                if (v33 != 4) continue;
                v57 = ((uint32_t)v32 >> 3) & 0x1fff;
                v58 = ((uint32_t)v32 >> 16) & 0x3ff;
                v59 = (v32 >> 26) & 0x3ff;
                local_78 = sub_1406e0920(v32);
                v60 = v1->f0x8_32;
                local_80 = v57;
                local_60 = v58;
                local_90 = v59;
                v61 = v60 * v57;
                if (((v58 > v59) | (v61 == 0)) != 0) continue;
                local_90 = local_90 + 1;
                v62 = (void *)v1 + 40;
                local_58 = (uint64_t)v1 + (v61 << 3) + 40;
                v63 = local_60;
                local_70 = (uint64_t)v62;
                local_88 = (uint32_t)(v63 << 3);
                local_80 = (uint32_t)local_80 << 3;
                do {
                    v64 = local_60;
                    v65 = v62;
                    v66 = local_70;
                    do {
                        if (!((*(uint64_u *)(local_78 + (v64 >> 6 << 3)) >> (v64 & 0x3f)) & 1)) goto continue_b149;
                        v67 = *(ptr_u *)(v65 + local_88);
                        if (v67 == NULL || a2->f0x50_64 <= (uint64_t)v67 || a2->f0x48_64 > (uint64_t)v67) goto continue_b149;
                        v68 = v67->f0x0_64;
                        local_98 = local_88 + (uint64_t)v65;
                        if (((uint8_t)v68 & 1) != 0) {
                            *(uint64_u *)local_98 = v68 & 0xfffffffffffffff8;
                        } else {
                            v69 = *(uint64_u *)&g_14abce178;
                            if (((uint8_t)v68 & 2) == 0) {
                                if (v69 > (uint64_t)v67 || v69 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v67) goto continue_b149;
                                local_68 = (uint64_t)v67;
                                v70 = sub_145086050(a2, v67, a1);
                                *(uint64_u *)local_98 = v70;
                                if (local_68 != v70) goto continue_b149;
                                v69 = *(uint64_u *)&g_14abce178;
                            }
                            v71 = local_98;
                            if (((v69 <= v71) & (v69 + 0x1fffff >= v71)) == 0 && v69 <= local_98 && v69 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > local_98) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((local_88 + v66 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                            }
                        }
                    continue_b149:
                        v64 = v64 + 1;
                        v65 = v65 + 8;
                        v66 = v66 + 8;
                    } while (local_90 != v64);
                    v72 = local_80;
                    local_70 = local_70 + v72;
                    v62 = v62 + v72;
                } while ((uint64_t)v62 != local_58);
                continue;
            }
            v73 = 3;
        } else {
            v73 = 1;
        }
        v74 = (uint64_t)v1 + (v73 << 3);
        v75 = (v2 >> 12) & 0x7ffffffffffff;
        v76 = (void *)v74;
        for (;;) {
            if (((uint8_t)v75 & 1) == 0) goto continue_b53;
            v77 = *(ptr_u *)v74;
            if (v77 == NULL || a2->f0x50_64 <= (uint64_t)v77 || a2->f0x48_64 > (uint64_t)v77) goto continue_b53;
            v78 = v77->f0x0_64;
            if (((uint8_t)v78 & 1) != 0) {
                *(uint64_u *)v74 = v78 & 0xfffffffffffffff8;
            } else {
                v79 = *(uint64_u *)&g_14abce178;
                if (((uint8_t)v78 & 2) == 0) {
                    if (v79 > (uint64_t)v77 || v79 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v77) goto continue_b53;
                    v80 = (struct s_145085460_34 *)sub_145086050(a2, v77, a1);
                    *(ptr_u *)v74 = v80;
                    if (v77 != v80) goto continue_b53;
                    v79 = *(uint64_u *)&g_14abce178;
                    if (((v79 <= v74) & (v79 + 0x1fffff >= v74)) != 0) goto continue_b53;
                } else if (v79 <= v74) {
                    if (v79 + 0x1fffff >= v74) goto continue_b53;
                }
                if (v79 <= v74 && v79 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v74) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v76 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                }
            }
        continue_b53:
            if (v75 < 2) {
                break;
            } else {
                v75 = v75 >> 1;
                v74 = v74 + 8;
                v76 = v76 + 8;
            }
        }
    continue_b26:;
    } while (a1->f0x8_64 != 0);
    return 1;
}
