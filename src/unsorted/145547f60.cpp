#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145547f60.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/140198500.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/140468c20.h"
#include "unsorted/14166a740.h"
#include "unsorted/141698880.h"
#include "unsorted/141c02c50.h"
#include "unsorted/1432d2fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145791040.h"

int8_t class_1463e30f0::vf4()
{
    struct s_145547f60_33 *v1;
    struct s_145547f60_34 *v2;
    struct s_145547f60_32 *v3, *v20, *v23, *v26, *v44, *v47, *v50, *v53, *v71, *v74, *v77, *v80, *v98,
        *v101;
    uint32_t v4, v8, v15, v16, v18, v19, v21, v27, v28, v32, v39, v40, v41, v42, v45, v46, v48, v54, v55,
        v59, v66, v67, v68, v69, v72, v73, v75, v81, v82, v86, v93, v94, v95, v96, v100, v105, v106, v107,
        v111, v112, v113, v114, v118;
    void *v5, *v6, *v11, *v12, *v24, *v25, *v29, *v30, *v35, *v36, *v51, *v52, *v56, *v57, *v62, *v63,
        *v78, *v79, *v83, *v84, *v89, *v90, *v99, *v102, *v103, *v104, *v108, *v115, *v116, *v119;
    uint64_t v7, v13, v14, v17, v22, v31, v37, v38, v43, v49, v58, v64, v65, v70, v76, v85, v91, v92,
        v97, v109, v110, v117;
    struct s_145547f60_35 *v9;
    int32_t v10, v34, v61, v88;
    struct s_145547f60_36 *v33;
    struct s_145547f60_37 *v60;
    struct s_145547f60_38 *v87;
    uint64_t local_48;

    v1 = (struct s_145547f60_33 *)this->f0x10_64;
    sub_140198500(v1->f0x18_64, &local_48);
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (v2 != NULL) {
        v3 = (struct s_145547f60_32 *)local_48;
        if (v3 != NULL) {
            if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
                v4 = v2->f0x14_32;
                if (v4 == 0) goto L_b20;
                v5 = (void *)v2->f0x18_64;
                v6 = *(ptr_u *)&g_14ab83ec0;
                v7 = 0;
                for (;;) {
                    v8 = *(uint32_u *)(((char *)(v5)) + v7);
                    v9 = ((struct s_141698880_36 *)(((char *)(v6)) + v8));
                    if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == (uint64_t)v3) break;
                    v7 = v7 + 4;
                    if ((uint64_t)v4 << 2 == v7) goto L_b20;
                }
            } else {
                v10 = v2->f0x14_32 - 1;
                if (v10 < 0) goto L_b20;
                v11 = (void *)v2->f0x18_64;
                v12 = *(ptr_u *)&g_14ab83ec0;
                v13 = 0;
                v14 = (uint32_t)v10;
                for (;;) {
                    v15 = (uint32_t)(v13 + v14) >> 1;
                    v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                    v9 = ((struct s_141698880_36 *)(((char *)(v12)) + v16));
                    v17 = *(uint64_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                    if (v17 == (uint64_t)v3) break;
                    if (v17 > (uint64_t)v3) {
                        v14 = v15 - 1;
                    } else {
                        v13 = v15 + 1;
                    }
                    if ((int32_t)v13 > (int32_t)v14) goto L_b20;
                }
            }
            if (v9 != NULL && v9->f0x19_8 == 1) {
                sub_141c02c50(((struct s_140598160_0 *)(v9)), this);
                v1 = (struct s_145547f60_33 *)this->f0x10_64;
            }
        }
    }
L_b20:
    v18 = v1->f0x3c_32;
    if (this->f0x58_32 >= v18) {
        v19 = v18;
    } else {
        v20 = (struct s_145547f60_32 *)sub_144d9c140(8, (uint64_t)v18 << 3);
        v21 = this->f0x5c_32;
        if (v21 != 0) {
            memcpy(v20, ((void *)(this->f0x60_64)), (uint64_t)v21 << 3);
        }
        v22 = this->f0x60_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        this->f0x60_64 = (uint64_t)v20;
        this->f0x58_32 = v18;
        v1 = (struct s_145547f60_33 *)this->f0x10_64;
        v19 = v1->f0x3c_32;
    }
    if (v19 != 0) {
        v23 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f40));
        if (v23 != NULL) {
            v24 = (void *)v1->f0x40_64;
            v25 = v24;
            v26 = v23;
            do {
                if (v23 != NULL) {
                    v27 = *(uint32_u *)v25;
                    if (v27 == 0) goto continue_b48;
                    if (v23->f0x20_8 != 1 || v23->f0x21_8 == 1) {
                        v28 = v23->f0x14_32;
                        if (v28 == 0) goto continue_b48;
                        v29 = (void *)v23->f0x18_64;
                        v30 = *(ptr_u *)&g_14ab83ec0;
                        v31 = 0;
                        for (;;) {
                            v32 = *(uint32_u *)(((char *)(v29)) + v31);
                            v33 = ((struct s_140049890_34 *)(((char *)(v30)) + v32));
                            if (*(uint32_u *)((v32 != 0 ? (uint64_t)v33 : (uint64_t)v32) + 32) == v27) break;
                            v31 = v31 + 4;
                            if ((uint64_t)v28 << 2 == v31) goto continue_b48;
                        }
                    } else {
                        v34 = v23->f0x14_32 - 1;
                        if (v34 < 0) goto continue_b48;
                        v35 = (void *)v23->f0x18_64;
                        v36 = *(ptr_u *)&g_14ab83ec0;
                        v37 = 0;
                        v38 = (uint32_t)v34;
                        for (;;) {
                            v39 = (uint32_t)(v37 + v38) >> 1;
                            v40 = *(uint32_u *)(((char *)(v35)) + ((uint64_t)v39 << 2));
                            v33 = ((struct s_140049890_34 *)(((char *)(v36)) + v40));
                            v41 = *(uint32_u *)((v40 != 0 ? (uint64_t)v33 : (uint64_t)v40) + 32);
                            if (v41 == v27) break;
                            if (v41 > v27) {
                                v38 = v39 - 1;
                            } else {
                                v37 = v39 + 1;
                            }
                            if ((int32_t)v37 > (int32_t)v38) goto continue_b48;
                        }
                    }
                    if (v33 == NULL || v33->f0x19_8 != 1) goto continue_b48;
                    v42 = this->f0x5c_32;
                    if (v42 == this->f0x58_32) {
                        sub_14166a740(((struct s_140058f30_0 *)(((char *)((void *)this)) + 88)), (v42 < 2 ? 1 : v42 >> 1) + v42);
                        v43 = this->f0x5c_32;
                        v26 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f40));
                    } else {
                        v43 = v42;
                    }
                    v44 = (struct s_145547f60_32 *)this->f0x60_64;
                    this->f0x5c_32 = v43 + 1;
                    *(ptr_u *)(((char *)((void *)v44)) + ((uint64_t)(uint32_t)v43 << 3)) = v33;
                    v23 = v26;
                }
            continue_b48:
                v25 = ((char *)(v25)) + 4;
            } while ((uint64_t)v25 != (uint64_t)v24 + ((uint64_t)v19 << 2));
            v1 = (struct s_145547f60_33 *)this->f0x10_64;
        }
    }
    v45 = v1->f0x4c_32;
    if (this->f0x48_32 >= v45) {
        v46 = v45;
    } else {
        v47 = (struct s_145547f60_32 *)sub_144d9c140(8, (uint64_t)v45 << 3);
        v48 = this->f0x4c_32;
        if (v48 != 0) {
            memcpy(v47, ((void *)(this->f0x50_64)), (uint64_t)v48 << 3);
        }
        v49 = this->f0x50_64;
        if (v49 != 0) {
            sub_144d9c130(v49);
        }
        this->f0x50_64 = (uint64_t)v47;
        this->f0x48_32 = v45;
        v1 = (struct s_145547f60_33 *)this->f0x10_64;
        v46 = v1->f0x4c_32;
    }
    if (v46 != 0) {
        v50 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568238));
        if (v50 != NULL) {
            v51 = (void *)v1->f0x50_64;
            v52 = v51;
            v53 = v50;
            do {
                if (v50 != NULL) {
                    v54 = *(uint32_u *)v52;
                    if (v54 == 0) goto continue_b78;
                    if (v50->f0x20_8 != 1 || v50->f0x21_8 == 1) {
                        v55 = v50->f0x14_32;
                        if (v55 == 0) goto continue_b78;
                        v56 = (void *)v50->f0x18_64;
                        v57 = *(ptr_u *)&g_14ab83ec0;
                        v58 = 0;
                        for (;;) {
                            v59 = *(uint32_u *)(((char *)(v56)) + v58);
                            v60 = ((struct s_140049890_34 *)(((char *)(v57)) + v59));
                            if (*(uint32_u *)((v59 != 0 ? (uint64_t)v60 : (uint64_t)v59) + 32) == v54) break;
                            v58 = v58 + 4;
                            if ((uint64_t)v55 << 2 == v58) goto continue_b78;
                        }
                    } else {
                        v61 = v50->f0x14_32 - 1;
                        if (v61 < 0) goto continue_b78;
                        v62 = (void *)v50->f0x18_64;
                        v63 = *(ptr_u *)&g_14ab83ec0;
                        v64 = 0;
                        v65 = (uint32_t)v61;
                        for (;;) {
                            v66 = (uint32_t)(v64 + v65) >> 1;
                            v67 = *(uint32_u *)(((char *)(v62)) + ((uint64_t)v66 << 2));
                            v60 = ((struct s_140049890_34 *)(((char *)(v63)) + v67));
                            v68 = *(uint32_u *)((v67 != 0 ? (uint64_t)v60 : (uint64_t)v67) + 32);
                            if (v68 == v54) break;
                            if (v68 > v54) {
                                v65 = v66 - 1;
                            } else {
                                v64 = v66 + 1;
                            }
                            if ((int32_t)v64 > (int32_t)v65) goto continue_b78;
                        }
                    }
                    if (v60 == NULL || v60->f0x19_8 != 1) goto continue_b78;
                    v69 = this->f0x4c_32;
                    if (v69 == this->f0x48_32) {
                        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 72)), (v69 < 2 ? 1 : v69 >> 1) + v69);
                        v70 = this->f0x4c_32;
                        v53 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568238));
                    } else {
                        v70 = v69;
                    }
                    v71 = (struct s_145547f60_32 *)this->f0x50_64;
                    this->f0x4c_32 = v70 + 1;
                    *(ptr_u *)(((char *)((void *)v71)) + ((uint64_t)(uint32_t)v70 << 3)) = v60;
                    v50 = v53;
                }
            continue_b78:
                v52 = ((char *)(v52)) + 4;
            } while ((uint64_t)v52 != (uint64_t)v51 + ((uint64_t)v46 << 2));
            v1 = (struct s_145547f60_33 *)this->f0x10_64;
        }
    }
    v72 = v1->f0x2c_32;
    if (this->f0x68_32 >= v72) {
        v73 = v72;
    } else {
        v74 = (struct s_145547f60_32 *)sub_144d9c140(8, (uint64_t)v72 << 3);
        v75 = this->f0x6c_32;
        if (v75 != 0) {
            memcpy(v74, ((void *)(this->f0x70_64)), (uint64_t)v75 << 3);
        }
        v76 = this->f0x70_64;
        if (v76 != 0) {
            sub_144d9c130(v76);
        }
        this->f0x70_64 = (uint64_t)v74;
        this->f0x68_32 = v72;
        v1 = (struct s_145547f60_33 *)this->f0x10_64;
        v73 = v1->f0x2c_32;
    }
    if (v73 != 0) {
        v77 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
        if (v77 != NULL) {
            v78 = (void *)v1->f0x30_64;
            v79 = v78;
            v80 = v77;
            do {
                if (v77 != NULL) {
                    v81 = *(uint32_u *)v79;
                    if (v81 == 0) goto continue_b108;
                    if (v77->f0x20_8 != 1 || v77->f0x21_8 == 1) {
                        v82 = v77->f0x14_32;
                        if (v82 == 0) goto continue_b108;
                        v83 = (void *)v77->f0x18_64;
                        v84 = *(ptr_u *)&g_14ab83ec0;
                        v85 = 0;
                        for (;;) {
                            v86 = *(uint32_u *)(((char *)(v83)) + v85);
                            v87 = ((struct s_140049890_34 *)(((char *)(v84)) + v86));
                            if (*(uint32_u *)((v86 != 0 ? (uint64_t)v87 : (uint64_t)v86) + 32) == v81) break;
                            v85 = v85 + 4;
                            if ((uint64_t)v82 << 2 == v85) goto continue_b108;
                        }
                    } else {
                        v88 = v77->f0x14_32 - 1;
                        if (v88 < 0) goto continue_b108;
                        v89 = (void *)v77->f0x18_64;
                        v90 = *(ptr_u *)&g_14ab83ec0;
                        v91 = 0;
                        v92 = (uint32_t)v88;
                        for (;;) {
                            v93 = (uint32_t)(v91 + v92) >> 1;
                            v94 = *(uint32_u *)(((char *)(v89)) + ((uint64_t)v93 << 2));
                            v87 = ((struct s_140049890_34 *)(((char *)(v90)) + v94));
                            v95 = *(uint32_u *)((v94 != 0 ? (uint64_t)v87 : (uint64_t)v94) + 32);
                            if (v95 == v81) break;
                            if (v95 > v81) {
                                v92 = v93 - 1;
                            } else {
                                v91 = v93 + 1;
                            }
                            if ((int32_t)v91 > (int32_t)v92) goto continue_b108;
                        }
                    }
                    if (v87 == NULL || v87->f0x19_8 != 1) goto continue_b108;
                    v96 = this->f0x6c_32;
                    if (v96 == this->f0x68_32) {
                        sub_14166a740(((struct s_140058f30_0 *)(((char *)((void *)this)) + 104)), (v96 < 2 ? 1 : v96 >> 1) + v96);
                        v97 = this->f0x6c_32;
                        v80 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                    } else {
                        v97 = v96;
                    }
                    v98 = (struct s_145547f60_32 *)this->f0x70_64;
                    this->f0x6c_32 = v97 + 1;
                    *(ptr_u *)(((char *)((void *)v98)) + ((uint64_t)(uint32_t)v97 << 3)) = v87;
                    v77 = v80;
                }
            continue_b108:
                v79 = ((char *)(v79)) + 4;
            } while ((uint64_t)v79 != (uint64_t)v78 + ((uint64_t)v73 << 2));
            v1 = (struct s_145547f60_33 *)this->f0x10_64;
        }
    }
    this->f0xf8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    v99 = ((char *)((void *)this)) + 120;
    *(v256_u *)v99 = v256(0, 0, 0, 0);
    v100 = v1->f0x94_32;
    if (v100 == 0) {
        return 1;
    }
    v101 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35b8));
    if (v101 == NULL) {
        return 1;
    }
    v102 = (void *)v1->f0x98_64;
    v103 = *(ptr_u *)&g_14ab83ec0;
    v104 = v102;
    do {
        v105 = *(uint32_u *)v104;
        if (v105 == 0) goto continue_145548575;
        if (v101->f0x20_8 == 0) {
            v106 = v101->f0x14_32;
        } else {
            v107 = v101->f0x14_32;
            if (v101->f0x21_8 == 1) {
                v106 = v107;
            } else {
                v108 = (void *)v101->f0x18_64;
                v109 = 0;
                v110 = v107 - 1;
                for (;;) {
                    v111 = (uint32_t)(v109 + v110) >> 1;
                    v112 = *(uint32_u *)(((char *)(v108)) + ((uint64_t)v111 << 2));
                    v113 = *(uint32_u *)((v112 == 0 ? (uint64_t)v112 : (uint64_t)v103 + v112) + 32);
                    if (v113 == v105) {
                        v114 = v111;
                        v115 = ((char *)(v99)) + ((uint64_t)(v114 >> 5) << 2);
                        *(uint32_u *)v115 = *(uint32_u *)v115 | ((uint32_t)1 << ((uint8_t)v114 & 0x1f));
                        goto continue_145548575;
                    }
                    if (v113 > v105) {
                        v110 = v111 - 1;
                    } else {
                        v109 = v111 + 1;
                    }
                    if ((uint32_t)v109 > (uint32_t)v110) goto continue_145548575;
                }
            }
        }
        if (v106 == 0) goto continue_145548575;
        v116 = (void *)v101->f0x18_64;
        v117 = 0;
        do {
            v118 = *(uint32_u *)(((char *)(v116)) + (v117 << 2));
            if (*(uint32_u *)((v118 == 0 ? (uint64_t)v118 : (uint64_t)v103 + v118) + 32) != v105) goto continue_145548556;
            if (v117 == 0xffffffff) break;
            v119 = ((char *)(v99)) + ((uint64_t)((uint32_t)v117 >> 5) << 2);
            *(uint32_u *)v119 = *(uint32_u *)v119 | ((uint32_t)1 << ((uint8_t)v117 & 0x1f));
            break;
        continue_145548556:
            v117 = v117 + 1;
        } while (v106 != v117);
    continue_145548575:
        v104 = ((char *)(v104)) + 4;
    } while ((uint64_t)v104 != (uint64_t)v102 + ((uint64_t)v100 << 2));
    return 1;
}
