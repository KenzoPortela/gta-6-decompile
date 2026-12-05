#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432ecb40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/140253860.h"
#include "unsorted/14036b6c0.h"
#include "unsorted/1403731f0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1409662a0.h"
#include "unsorted/144d9a260.h"

void sub_1432ecb40(struct s_1432ecb40_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint32_t v1, v7, v12, v17, v22, v27, v28, v32, v39, v40, v41, v45, v52, v54, v59, v64, v69, v70, v74,
        v81, v82, v83, v87, v94, v97, v104, v110, v111;
    uint64_t v2, v3, v5, v9, v10, v15, v19, v20, v31, v37, v38, v46, v47, v50, v57, v61, v62, v73, v79,
        v80, v88, v89, v92, v105, v106, v108;
    struct s_1432ecb40_33 *v4;
    struct s_1432ecb40_34 *v6;
    void *v8, *v13, *v14, *v18, *v24, *v25, *v29, *v30, *v35, *v36, *v44, *v48, *v51, *v55, *v56, *v60,
        *v66, *v67, *v71, *v72, *v77, *v78, *v86, *v90, *v93, *v98, *v99, *v103, *v109;
    struct s_1432ecb40_40 *v11;
    struct s_1432ecb40_42 *v16;
    struct s_1432ecb40_48 *v21;
    struct s_1432ecb40_49 *v23, *v26;
    struct s_1432ecb40_50 *v33;
    int32_t v34, v76;
    struct s_1432ecb40_51 *v42;
    struct s_1432ecb40_52 *v43;
    struct s_1432ecb40_53 *v49;
    struct s_1432ecb40_54 *v53;
    struct s_1432ecb40_59 *v58;
    struct s_1432ecb40_65 *v63;
    struct s_1432ecb40_66 *v65, *v68;
    struct s_1432ecb40_67 *v75;
    struct s_1432ecb40_68 *v84;
    struct s_1432ecb40_69 *v85;
    struct s_1432ecb40_70 *v91;
    struct s_1432ecb40_71 *v95;
    struct s_1432ecb40_73 *v96;
    struct s_1432ecb40_74 *v100;
    struct s_1432ecb40_75 *v101;
    struct s_1432ecb40_76 *v102;
    struct s_1432ecb40_82 *v107;
    struct s_1432ecb40_83 *v112;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_6c[20];
    uint32_t local_58;
    uint8_t local_54[20];

    v1 = a1->f0x4c_32;
    local_98 = a4;
    local_90 = (uint64_t)a3;
    *(ptr_u *)&local_6c[4] = a1;
    if (v1 != 0) {
        v2 = local_90;
        v3 = *(uint64_u *)(*(uint64_u *)&local_6c[4] + 80);
        *(uint64_u *)&local_6c[12] = v3 + ((uint64_t)v1 << 3);
        *(uint64_u *)&local_54[4] = v2 + 16;
        do {
            v4 = *(ptr_u *)v3;
            local_88 = v3;
            v5 = v4->f0x10_64;
            v6 = (struct s_1432ecb40_34 *)sub_14073b020(v5);
            v7 = v6->f0x4_32;
            if (v7 == 0) goto continue_b75;
            v8 = (void *)v6->f0x8_64;
            v9 = 0;
            for (;;) {
                if (*(uint32_u *)(v8 + v9) == a2) break;
                v9 = v9 + 4;
                if ((uint64_t)v7 << 2 == v9) goto continue_b75;
            }
            v10 = sub_1401ec990(v5);
            if ((*(uint8_t *)v10 & *(uint8_t *)local_98) == 0 && (*(uint8_t *)(v10 + 1) & *(uint8_t *)(local_98 + 1)) == 0 && (*(uint8_t *)(v10 + 2) & *(uint8_t *)(local_98 + 2)) == 0 && (*(uint8_t *)(v10 + 3) & *(uint8_t *)(local_98 + 3)) == 0 && (*(uint8_t *)(v10 + 4) & *(uint8_t *)(local_98 + 4)) == 0 && (*(uint8_t *)(v10 + 5) & *(uint8_t *)(local_98 + 5)) == 0) goto continue_b75;
            v11 = (struct s_1432ecb40_40 *)sub_1409672d0(v4);
            v12 = v11->f0x4_32;
            if (v12 == 0) goto continue_b75;
            v13 = (void *)v11->f0x8_64;
            v14 = v13 + ((uint64_t)v12 << 3);
            local_80 = (uint64_t)v14;
            do {
                v15 = *(uint64_u *)(*(uint64_u *)v13 + 16);
                v16 = (struct s_1432ecb40_42 *)sub_14073b020(v15);
                v17 = v16->f0x4_32;
                if (v17 == 0) goto continue_b27;
                v18 = (void *)v16->f0x8_64;
                v19 = 0;
                while (*(uint32_u *)(v18 + v19) != a2) {
                    v19 = v19 + 4;
                    if ((uint64_t)v17 << 2 == v19) goto continue_b27;
                }
                v20 = sub_14036b6c0(v15);
                if ((*(uint8_t *)v20 & *(uint8_t *)local_98) == 0 && (*(uint8_t *)(v20 + 1) & *(uint8_t *)(local_98 + 1)) == 0 && (*(uint8_t *)(v20 + 2) & *(uint8_t *)(local_98 + 2)) == 0 && (*(uint8_t *)(v20 + 3) & *(uint8_t *)(local_98 + 3)) == 0 && (*(uint8_t *)(v20 + 4) & *(uint8_t *)(local_98 + 4)) == 0 && (*(uint8_t *)(v20 + 5) & *(uint8_t *)(local_98 + 5)) == 0) goto continue_b27;
                v21 = (struct s_1432ecb40_48 *)sub_1403744e0(v15);
                v22 = v21->f0x4_32;
                v23 = *(ptr_u *)&g_14ab83eb8;
                if (((v23 == NULL) | (v22 == 0)) != 0) goto continue_b27;
                v24 = (void *)v21->f0x8_64;
                v25 = v24;
                v26 = v23;
                do {
                    if (v23 != NULL) {
                        v27 = *(uint32_u *)v25;
                        if (v27 == 0) goto continue_b40;
                        if (v23->f0x20_8 != 1 || v23->f0x21_8 == 1) {
                            v28 = v23->f0x14_32;
                            if (v28 == 0) goto continue_b40;
                            v29 = (void *)v23->f0x18_64;
                            v30 = *(ptr_u *)&g_14ab83ec0;
                            v31 = 0;
                            for (;;) {
                                v32 = *(uint32_u *)(v29 + v31);
                                v33 = v30 + v32;
                                if (*(uint32_u *)((v32 != 0 ? (uint64_t)v33 : (uint64_t)v32) + 32) == v27) break;
                                v31 = v31 + 4;
                                if ((uint64_t)v28 << 2 == v31) goto continue_b40;
                            }
                        } else {
                            v34 = v23->f0x14_32 - 1;
                            if (v34 < 0) goto continue_b40;
                            v35 = (void *)v23->f0x18_64;
                            v36 = *(ptr_u *)&g_14ab83ec0;
                            v37 = 0;
                            v38 = (uint32_t)v34;
                            for (;;) {
                                v39 = (uint32_t)(v37 + v38) >> 1;
                                v40 = *(uint32_u *)(v35 + ((uint64_t)v39 << 2));
                                v33 = v36 + v40;
                                v41 = *(uint32_u *)((v40 != 0 ? (uint64_t)v33 : (uint64_t)v40) + 32);
                                if (v41 == v27) break;
                                if (v41 > v27) {
                                    v38 = v39 - 1;
                                } else {
                                    v37 = v39 + 1;
                                }
                                if ((int32_t)v37 > (int32_t)v38) goto continue_b40;
                            }
                        }
                        if (v33 == NULL || v33->f0x19_8 != 1) goto continue_b40;
                        v42 = (struct s_1432ecb40_51 *)v33->f0x10_64;
                        sub_140019da0(v42->f0xc_32, local_54);
                        if (*(uint32_u *)local_54 != a2) {
                            v14 = (void *)local_80;
                        } else {
                            v43 = (struct s_1432ecb40_52 *)local_90;
                            local_78 = (uint64_t)v26;
                            v44 = (void *)v43->f0x8_64;
                            v45 = v43->f0x4_32;
                            if (v45 != 0) {
                                v46 = 0;
                                do {
                                    if (*(uint64_u *)(v44 + v46) == (uint64_t)v33) {
                                        v26 = (struct s_1432ecb40_49 *)local_78;
                                        v14 = (void *)local_80;
                                        goto continue_b40;
                                    }
                                    v46 = v46 + 8;
                                } while ((uint64_t)v45 << 3 != v46);
                            }
                            *(uint64_u *)&local_54[12] = v45;
                            v47 = sub_14036b6c0(v42);
                            v48 = (void *)local_98;
                            if ((*(uint8_t *)v47 & *(uint8_t *)v48) != 0 || (*(uint8_t *)(v47 + 1) & *(uint8_t *)(v48 + 1)) != 0 || (*(uint8_t *)(v47 + 2) & *(uint8_t *)(v48 + 2)) != 0 || (*(uint8_t *)(v47 + 3) & *(uint8_t *)(v48 + 3)) != 0 || (*(uint8_t *)(v47 + 4) & *(uint8_t *)(v48 + 4)) != 0 || (*(uint8_t *)(v47 + 5) & *(uint8_t *)(v48 + 5)) != 0) {
                                v49 = (struct s_1432ecb40_53 *)local_90;
                                v50 = *(uint64_u *)&local_54[12];
                                if ((uint32_t)v50 != v49->f0x0_32) {
                                    v23 = (struct s_1432ecb40_49 *)local_78;
                                    v51 = v44;
                                } else {
                                    v52 = ((uint32_t)v50 < 2 ? 1 : (uint32_t)v50 >> 1) + (uint32_t)v50;
                                    if (v52 < 51) {
                                        v51 = *(ptr_u *)&local_54[4];
                                    } else {
                                        v51 = (void *)sub_144d9c140(8, (uint64_t)v52 << 3);
                                        v53 = (struct s_1432ecb40_54 *)local_90;
                                        v50 = v53->f0x4_32;
                                        v44 = (void *)v53->f0x8_64;
                                    }
                                    if ((uint32_t)v50 != 0) {
                                        memcpy(v51, v44, (uint64_t)(uint32_t)v50 << 3);
                                        v44 = *(ptr_u *)(local_90 + 8);
                                    }
                                    if (((v44 == NULL) | (*(uint64_u *)&local_54[4] == (uint64_t)v44)) == 0) {
                                        sub_144d9c130(v44);
                                    }
                                    v49 = (struct s_1432ecb40_53 *)local_90;
                                    v49->f0x8_64 = (uint64_t)v51;
                                    v49->f0x0_32 = v52;
                                    v50 = v49->f0x4_32;
                                    v23 = *(ptr_u *)&g_14ab83eb8;
                                }
                                v49->f0x4_32 = (uint32_t)v50 + 1;
                                *(ptr_u *)(v51 + (v50 << 3)) = v33;
                                v26 = v23;
                                v14 = (void *)local_80;
                            } else {
                                v26 = (struct s_1432ecb40_49 *)local_78;
                                v14 = (void *)local_80;
                            }
                        }
                    }
                continue_b40:
                    v25 = v25 + 4;
                } while ((uint64_t)v25 != (uint64_t)v24 + ((uint64_t)v22 << 2));
            continue_b27:
                v13 = v13 + 8;
            } while (v13 != v14);
        continue_b75:
            v3 = local_88 + 8;
        } while (v3 != *(uint64_u *)&local_6c[12]);
    }
    v54 = *(uint32_u *)(*(uint64_u *)&local_6c[4] + 92);
    if (v54 != 0) {
        v55 = *(ptr_u *)(*(uint64_u *)&local_6c[4] + 96);
        v56 = v55 + ((uint64_t)v54 << 3);
        *(uint64_u *)&local_6c[12] = local_90 + 16;
        local_88 = (uint64_t)v56;
        do {
            v57 = *(uint64_u *)(*(uint64_u *)v55 + 16);
            v58 = (struct s_1432ecb40_59 *)sub_14073b020(v57);
            v59 = v58->f0x4_32;
            if (v59 == 0) goto continue_b90;
            v60 = (void *)v58->f0x8_64;
            v61 = 0;
            for (;;) {
                if (*(uint32_u *)(v60 + v61) == a2) break;
                v61 = v61 + 4;
                if ((uint64_t)v59 << 2 == v61) goto continue_b90;
            }
            v62 = sub_14036b6c0(v57);
            if ((*(uint8_t *)v62 & *(uint8_t *)local_98) == 0 && (*(uint8_t *)(v62 + 1) & *(uint8_t *)(local_98 + 1)) == 0 && (*(uint8_t *)(v62 + 2) & *(uint8_t *)(local_98 + 2)) == 0 && (*(uint8_t *)(v62 + 3) & *(uint8_t *)(local_98 + 3)) == 0 && (*(uint8_t *)(v62 + 4) & *(uint8_t *)(local_98 + 4)) == 0 && (*(uint8_t *)(v62 + 5) & *(uint8_t *)(local_98 + 5)) == 0) goto continue_b90;
            v63 = (struct s_1432ecb40_65 *)sub_1403744e0(v57);
            v64 = v63->f0x4_32;
            v65 = *(ptr_u *)&g_14ab83eb8;
            if (((v65 == NULL) | (v64 == 0)) != 0) goto continue_b90;
            v66 = (void *)v63->f0x8_64;
            v67 = v66;
            v68 = v65;
            do {
                if (v65 != NULL) {
                    v69 = *(uint32_u *)v67;
                    if (v69 == 0) goto continue_b103;
                    if (v65->f0x20_8 != 1 || v65->f0x21_8 == 1) {
                        v70 = v65->f0x14_32;
                        if (v70 == 0) goto continue_b103;
                        v71 = (void *)v65->f0x18_64;
                        v72 = *(ptr_u *)&g_14ab83ec0;
                        v73 = 0;
                        for (;;) {
                            v74 = *(uint32_u *)(v71 + v73);
                            v75 = v72 + v74;
                            if (*(uint32_u *)((v74 != 0 ? (uint64_t)v75 : (uint64_t)v74) + 32) == v69) break;
                            v73 = v73 + 4;
                            if ((uint64_t)v70 << 2 == v73) goto continue_b103;
                        }
                    } else {
                        v76 = v65->f0x14_32 - 1;
                        if (v76 < 0) goto continue_b103;
                        v77 = (void *)v65->f0x18_64;
                        v78 = *(ptr_u *)&g_14ab83ec0;
                        v79 = 0;
                        v80 = (uint32_t)v76;
                        for (;;) {
                            v81 = (uint32_t)(v79 + v80) >> 1;
                            v82 = *(uint32_u *)(v77 + ((uint64_t)v81 << 2));
                            v75 = v78 + v82;
                            v83 = *(uint32_u *)((v82 != 0 ? (uint64_t)v75 : (uint64_t)v82) + 32);
                            if (v83 == v69) break;
                            if (v83 > v69) {
                                v80 = v81 - 1;
                            } else {
                                v79 = v81 + 1;
                            }
                            if ((int32_t)v79 > (int32_t)v80) goto continue_b103;
                        }
                    }
                    if (v75 == NULL || v75->f0x19_8 != 1) goto continue_b103;
                    v84 = (struct s_1432ecb40_68 *)v75->f0x10_64;
                    sub_140019da0(v84->f0xc_32, &local_58);
                    if (local_58 != a2) {
                        v56 = (void *)local_88;
                    } else {
                        v85 = (struct s_1432ecb40_69 *)local_90;
                        local_80 = (uint64_t)v68;
                        v86 = (void *)v85->f0x8_64;
                        v87 = v85->f0x4_32;
                        if (v87 != 0) {
                            v88 = 0;
                            do {
                                if (*(uint64_u *)(v86 + v88) == (uint64_t)v75) {
                                    v68 = (struct s_1432ecb40_66 *)local_80;
                                    v56 = (void *)local_88;
                                    goto continue_b103;
                                }
                                v88 = v88 + 8;
                            } while ((uint64_t)v87 << 3 != v88);
                        }
                        local_78 = v87;
                        v89 = sub_14036b6c0(v84);
                        v90 = (void *)local_98;
                        if ((*(uint8_t *)v89 & *(uint8_t *)v90) != 0 || (*(uint8_t *)(v89 + 1) & *(uint8_t *)(v90 + 1)) != 0 || (*(uint8_t *)(v89 + 2) & *(uint8_t *)(v90 + 2)) != 0 || (*(uint8_t *)(v89 + 3) & *(uint8_t *)(v90 + 3)) != 0 || (*(uint8_t *)(v89 + 4) & *(uint8_t *)(v90 + 4)) != 0 || (*(uint8_t *)(v89 + 5) & *(uint8_t *)(v90 + 5)) != 0) {
                            v91 = (struct s_1432ecb40_70 *)local_90;
                            v92 = local_78;
                            if ((uint32_t)v92 != v91->f0x0_32) {
                                v65 = (struct s_1432ecb40_66 *)local_80;
                                v93 = v86;
                            } else {
                                v94 = ((uint32_t)v92 < 2 ? 1 : (uint32_t)v92 >> 1) + (uint32_t)v92;
                                if (v94 < 51) {
                                    v93 = *(ptr_u *)&local_6c[12];
                                } else {
                                    v93 = (void *)sub_144d9c140(8, (uint64_t)v94 << 3);
                                    v95 = (struct s_1432ecb40_71 *)local_90;
                                    v92 = v95->f0x4_32;
                                    v86 = (void *)v95->f0x8_64;
                                }
                                if ((uint32_t)v92 != 0) {
                                    memcpy(v93, v86, (uint64_t)(uint32_t)v92 << 3);
                                    v86 = *(ptr_u *)(local_90 + 8);
                                }
                                if (((v86 == NULL) | (*(uint64_u *)&local_6c[12] == (uint64_t)v86)) == 0) {
                                    sub_144d9c130(v86);
                                }
                                v91 = (struct s_1432ecb40_70 *)local_90;
                                v91->f0x8_64 = (uint64_t)v93;
                                v91->f0x0_32 = v94;
                                v92 = v91->f0x4_32;
                                v65 = *(ptr_u *)&g_14ab83eb8;
                            }
                            v91->f0x4_32 = (uint32_t)v92 + 1;
                            *(ptr_u *)(v93 + (v92 << 3)) = v75;
                            v68 = v65;
                            v56 = (void *)local_88;
                        } else {
                            v68 = (struct s_1432ecb40_66 *)local_80;
                            v56 = (void *)local_88;
                        }
                    }
                }
            continue_b103:
                v67 = v67 + 4;
            } while ((uint64_t)v67 != (uint64_t)v66 + ((uint64_t)v64 << 2));
        continue_b90:
            v55 = v55 + 8;
        } while (v55 != v56);
    }
    v96 = *(ptr_u *)&local_6c[4];
    v97 = v96->f0x6c_32;
    if (v97 == 0) {
        return;
    }
    v98 = (void *)v96->f0x70_64;
    local_88 = local_90 + 16;
    v99 = v98;
    do {
        v100 = *(ptr_u *)v99;
        v101 = (struct s_1432ecb40_75 *)v100->f0x10_64;
        sub_140019da0(v101->f0xc_32, local_6c);
        if (*(uint32_u *)local_6c != a2) goto continue_b161;
        v102 = (struct s_1432ecb40_76 *)local_90;
        v103 = (void *)v102->f0x8_64;
        v104 = v102->f0x4_32;
        if (v104 != 0) {
            v105 = 0;
            do {
                if (*(uint64_u *)(v103 + v105) == (uint64_t)v100) goto continue_b161;
                v105 = v105 + 8;
            } while ((uint64_t)v104 << 3 != v105);
        }
        v106 = sub_14036b6c0(v101);
        if ((*(uint8_t *)v106 & *(uint8_t *)local_98) == 0 && (*(uint8_t *)(v106 + 1) & *(uint8_t *)(local_98 + 1)) == 0 && (*(uint8_t *)(v106 + 2) & *(uint8_t *)(local_98 + 2)) == 0 && (*(uint8_t *)(v106 + 3) & *(uint8_t *)(local_98 + 3)) == 0 && (*(uint8_t *)(v106 + 4) & *(uint8_t *)(local_98 + 4)) == 0 && (*(uint8_t *)(v106 + 5) & *(uint8_t *)(local_98 + 5)) == 0) goto continue_b161;
        v107 = (struct s_1432ecb40_82 *)local_90;
        if (v104 != v107->f0x0_32) {
            v108 = v104;
            v109 = v103;
        } else {
            v110 = (v104 < 2 ? 1 : v104 >> 1) + v104;
            if (v110 < 51) {
                v111 = v104;
                v109 = (void *)local_88;
            } else {
                v109 = (void *)sub_144d9c140(8, (uint64_t)v110 << 3);
                v112 = (struct s_1432ecb40_83 *)local_90;
                v111 = v112->f0x4_32;
                v103 = (void *)v112->f0x8_64;
            }
            if (v111 != 0) {
                memcpy(v109, v103, (uint64_t)v111 << 3);
                v103 = *(ptr_u *)(local_90 + 8);
            }
            if (((v103 == NULL) | (local_88 == (uint64_t)v103)) == 0) {
                sub_144d9c130(v103);
            }
            v107 = (struct s_1432ecb40_82 *)local_90;
            v107->f0x8_64 = (uint64_t)v109;
            v107->f0x0_32 = v110;
            v108 = v107->f0x4_32;
        }
        v107->f0x4_32 = (uint32_t)v108 + 1;
        *(ptr_u *)(v109 + (v108 << 3)) = v100;
    continue_b161:
        v99 = v99 + 8;
    } while ((uint64_t)v99 != (uint64_t)v98 + ((uint64_t)v97 << 3));
    return;
}
